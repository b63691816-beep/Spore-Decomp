/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00ae0700 @ 0x00ae0700 (SporeApp(V2).c:1099513) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ae0700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  void *this;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this = (void *)FUN_00b3d300();
  this_00 = (void *)FUN_00b3d310();
  if ((this != (void *)0x0) && (this_00 != (void *)0x0)) {
    FUN_00594410((void *)(param_1 + 0x10),&local_10);
    local_8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
    iVar8 = local_c;
    iVar6 = local_10;
    if (local_10 != local_8) {
      do {
        if (((*(int **)(iVar6 + 0x30) != (int *)0x0) &&
            (piVar2 = (int *)(**(code **)(**(int **)(iVar6 + 0x30) + 0xb8))((void *)(*(int *)(iVar6 + 0x30)), 0xce9f6639),
            piVar2 != (int *)0x0)) && (piVar2[0x2d5] != 0)) {
          if (*(char *)((int)piVar2 + 0xb5e) == '\0') {
            FUN_00c14750(piVar2,'\x01');
          }
          if (((uint)piVar2[0x2d6] >> 9 & 1) == 0) {
            piVar3 = (int *)(**(code **)(*(int *)piVar2[0x2d5] + 0x70))();
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), piVar2[0x2d5],4,1);
          }
          FUN_00b453a0(this_00,piVar2 + 0x30);
          iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
          if ((iVar4 == 0x18eb4b7) && (bVar1 = FUN_00c232c0((int)piVar2), bVar1)) {
            FUN_00c26c80(piVar2);
          }
        }
        iVar6 = *(int *)(iVar6 + 0x34);
        while (iVar6 == 0) {
          piVar2 = (int *)(iVar8 + 4);
          iVar8 = iVar8 + 4;
          iVar6 = *piVar2;
        }
      } while (iVar6 != local_8);
    }
  }
  piVar3 = *(int **)(param_1 + 0x34);
  for (piVar2 = *(int **)(param_1 + 0x30); piVar2 != piVar3; piVar2 = piVar2 + 1) {
    if (((int *)*piVar2 == (int *)0x0) ||
       (piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0xce9f6639), piVar5 == (int *)0x0)) {
      FUN_00b225d0(this,(int *)*piVar2);
    }
    else if (*(char *)((int)piVar5 + 0x135) != '\0') {
      iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      if ((iVar6 == 0x18eb4b7) && (iVar6 = FUN_00c22f50((int)piVar5), iVar6 != 0)) {
        piVar7 = (int *)FUN_00c22f50((int)piVar5);
        (**(code **)(*piVar7 + 0x9c))((void *)(piVar7), piVar5,1);
      }
      else {
        (**(code **)(*piVar5 + 200))((void *)(piVar5), 0);
      }
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b493e0 @ 0x00b493e0 (SporeApp(V2).c:1163851) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b493e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b495e4();
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  float unaff_ESI;
  int *piVar9;
  float10 fVar10;
  float *unaff_retaddr;
  float fVar11;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xb8))((void *)(*(int *)(param_1 + 0x80)), 0xce9f6639);
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[0x3e4] == '\0') {
        return;
      }
      iVar3 = FUN_00c0c2f0((int)piVar2);
      if (iVar3 < 2) {
        return;
      }
    }
  }
  pfVar4 = (float *)FUN_00d20610(*(int *)(param_1 + 0x80));
  if (((*pfVar4 != DAT_0167eb8c) || (pfVar4[1] != DAT_0167eb90)) || (pfVar4[2] != DAT_0167eb94)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x74))((void *)(*(int *)(param_1 + 0x80)));
    (**(code **)(**(int **)(param_1 + 0x80) + 0x5c))((void *)(*(int *)(param_1 + 0x80)), auStack_c);
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), iVar3 != 0x18eb45e)) {
      puVar8 = (undefined4 *)FUN_00c420d0(*(int *)(param_1 + 0x80));
      piVar9 = (int *)puVar8[1];
      for (piVar2 = (int *)*puVar8; piVar2 != piVar9; piVar2 = piVar2 + 1) {
        piVar1 = (int *)*piVar2;
        if ((((char)piVar1[0x1c] != '\0') && (*(char *)((int)piVar1 + 0x75) != '\0')) &&
           ((*(byte *)(piVar1 + 0x14) & 0x10) == 0)) {
          fVar10 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
        }
      }
    }
    else {
      iVar3 = FUN_00b3d310();
      if (*(int *)(iVar3 + 0x20) == 0) {
        if ((((((uint)piVar2[0x2d6] >> 8 & 1) == 0) &&
             (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c01)) &&
            (puVar7 = FUN_00bc96a0((void *)(piVar2[0x2d3] + 8),0x4000000,0), puVar7 != (uint *)0x0))
           && (piVar9 = FUN_00d99980((int)puVar7), piVar9 != (int *)0x0)) {
          fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
          fVar11 = (float)(fVar10 * (float10)5.0);
          pfVar4 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
          FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,fVar11);
        }
      }
      else {
        FUN_00b41a40(&piStack_1c,piVar2 + 0x449);
        if (piStack_1c != piStack_18) {
          do {
            if (*(int *)(*piStack_1c + 8) == 0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)(*(int *)(*piStack_1c + 8) + 0xc0);
            }
            if ((char)piVar9[0x1c] != '\0') {
              fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
              pfVar4 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
              FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
            }
            do {
              piStack_1c = piStack_1c + 1;
              if (piStack_1c == piStack_18) goto LAB_00b495e4;
              uVar5 = FUN_00c02600(*piStack_1c);
            } while ((char)uVar5 == '\0');
          } while (piStack_1c != piStack_18);
        }
      }
LAB_00b495e4: ;
      piStack_28 = (int *)piVar2[0x503];
      piStack_24 = (int *)piVar2[0x504];
      if (piStack_28 != piStack_24) {
        uVar5 = FUN_00c03520(*piStack_28);
        if ((char)uVar5 == '\0') {
          FUN_00b3d870((int *)&piStack_28);
        }
        if (piStack_28 != piStack_24) {
          do {
            if (*(int **)(*piStack_28 + 8) == (int *)0x0) {
              piVar2 = (int *)0x0;
            }
            else {
              piVar2 = (int *)(**(code **)(**(int **)(*piStack_28 + 8) + 0xc))((void *)(*(int *)(*piStack_28 + 8)), 0x1186577);
            }
            if ((char)piVar2[0x1c] != '\0') {
              fVar10 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
              pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
              FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
            }
            do {
              piStack_28 = piStack_28 + 1;
              if (piStack_28 == piStack_24) {
                return;
              }
              uVar5 = FUN_00c03520(*piStack_28);
            } while ((char)uVar5 == '\0');
          } while (piStack_28 != piStack_24);
          return;
        }
      }
    }
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef piStack_1c
#undef piStack_18
#undef auStack_c
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b49730 @ 0x00b49730
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar3[0x22] = (float)(puVar1 + 0xb); */
void FUN_00b49730_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00b49730_ghidra");
}
#if 0
  undefined4 *puVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  undefined *puVar5;
  float **ppfVar6;
  float10 fVar7;
  float *pfVar8;
  float *pfStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pfVar3 = param_1;
  if ((int *)param_1[0x20] == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x20] + 0xb8))(0xd0036e08);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x2b0) == 3) {
        return;
      }
      if (*(char *)(iVar4 + 0xf90) == '\0') {
        return;
      }
    }
  }
  this = (void *)FUN_00b3d350();
  fVar7 = FUN_00b7e430((int)this,pfVar3,'\0');
  pfStack_48 = (float *)(float)fVar7;
  if ((float10)-1.0 < fVar7) {
    FUN_00b7ee70(this,&fStack_38,pfVar3);
    param_1 = (float *)0x3f000000;
    pfVar8 = (float *)0x3f000000;
    if (((*(uint *)(iVar4 + 0xb58) >> 9 & 1) != 0) &&
       (puVar5 = (undefined *)FUN_00b5b800(), pfVar8 = param_1, puVar5 == &DAT_01654c05)) {
      pfVar8 = (float *)0x40a00000;
    }
    param_1 = (float *)((-1.0 - (float)pfStack_48) * -1.0);
    pfStack_48 = (float *)0x3f800000;
    ppfVar6 = &param_1;
    if (1.0 <= (float)param_1) {
      ppfVar6 = &pfStack_48;
    }
    puVar1 = (undefined4 *)pfVar3[0x22];
    fStack_3c = (float)*ppfVar6 * (float)pfVar8;
    fStack_44 = fStack_38 * fStack_3c;
    fStack_40 = fStack_34 * fStack_3c;
    fStack_3c = fStack_30 * fStack_3c;
    if (puVar1 < (undefined4 *)pfVar3[0x23]) {
      pfVar3[0x22] = (float)(puVar1 + 0xb);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 1;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(pfVar3 + 0x21,puVar1,&uStack_2c);
    }
    fVar2 = pfVar3[0x22];
    *(undefined4 *)((int)fVar2 + -0x2c) = 2;
    *(float *)((int)fVar2 + -0x24) = fStack_44;
    *(float *)((int)fVar2 + -0x20) = fStack_40;
    *(float *)((int)fVar2 + -0x1c) = fStack_3c;
  }
  return;
#endif

// FUN_00be5740 @ 0x00be5740 (SporeApp(V2).c:1270198) [ci_lift, frame, vcall_this, vcall_this_var]
void FUN_00be5740_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  void *this;
  int iVar9;
  float10 fVar10;
  ulonglong uVar11;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this = *(void **)(param_1 + 0x2c8);
  if (*(float *)((int)this + 0x4ac) <= 1000.0 && *(float *)((int)this + 0x4ac) != 1000.0) {
    return;
  }
  local_4 = this;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 0) {
    local_10 = 200000;
  }
  else if (iVar3 == 1) {
    local_10 = 100000;
  }
  else if (iVar3 == 2) {
    local_10 = 50000;
  }
  if (*(char *)((int)this + 0x8a) != '\0') {
    local_10 = local_10 * 2;
  }
  uVar4 = FUN_00c004c0(param_1,0);
  if (((char)uVar4 != '\0') || (uVar4 = FUN_00c004c0(param_1,1), (char)uVar4 != '\0')) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    iVar3 = FUN_00c75420(iVar3);
    if ((0 < iVar3) &&
       ((((uVar11 = FUN_00bc3190((int)(param_1 + 0x374)), (ulonglong)(longlong)local_10 < uVar11 &&
          (iVar3 = *(int *)(param_1 + 0x1ac), iVar9 = *(int *)(param_1 + 0x1aa),
          iVar5 = FUN_00bd8b10((int)param_1), iVar3 - iVar9 >> 2 < iVar5)) &&
         (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 <
          (int)((*(char *)((int)this + 0x8a) == '\0') + 1))) &&
        (local_8 = DAT_0169c1b0, DAT_0169c1b0 <= *(float *)((int)this + 0x4ac))))) {
      FUN_00be3850(param_1);
      *(float *)((int)this + 0x4ac) = *(float *)((int)this + 0x4ac) - (float)(int)local_8;
    }
  }
  uVar4 = FUN_00c004c0(param_1,0);
  if ((char)uVar4 != '\0') {
    return;
  }
  uVar4 = FUN_00c004c0(param_1,1);
  if ((char)uVar4 != '\0') {
    return;
  }
  if (((char)param_1[0x3b0] == '\0') &&
     (iVar3 = FUN_00bf2100(this,*(int *)(param_1 + 0x2a0)), 0 < iVar3)) {
    uVar1 = *(uint *)(param_1 + 0x2a0);
    uVar6 = FUN_00bdb930(param_1,uVar1,0);
    if ((char)uVar6 != '\0') {
      iVar3 = GetVehicleResourceTag(uVar1,0);
      piVar7 = (int *)FUN_00bf9770(this,iVar3);
      FUN_00b5b800();
      FUN_00bddda0(param_1,uVar1,0,*piVar7,piVar7[1],piVar7[2]);
      *(undefined1 *)(param_1 + 0x3b0) = 1;
      return;
    }
  }
  local_c = 1;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 0) {
    local_c = 5;
  }
  else if (iVar3 == 1) {
    local_c = 4;
  }
  else if (iVar3 == 2) {
    local_c = 3;
  }
  iVar3 = FUN_00a68fb0(&DAT_01601760,local_c * 8);
  if ((iVar3 == 0) || (iVar3 = FUN_00bd8b80((int)param_1), iVar3 == 0)) {
    iVar3 = -1;
    fVar8 = 0.0;
    iVar9 = 0;
    do {
      if (iVar9 == 1) {
        iVar5 = 0x1a56aba;
      }
      else if (iVar9 == 2) {
        iVar5 = 0x18ea2cc;
      }
      else {
        iVar5 = 0x18eb106;
      }
      iVar5 = FUN_00bdb590(param_1,iVar5,(int *)&local_8);
      if ((iVar5 != 0) && ((int)fVar8 < (int)local_8)) {
        fVar8 = local_8;
        iVar3 = iVar9;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    this = local_4;
    if (iVar3 != -1) {
      if (iVar3 == 1) {
        iVar9 = (**(code **)(*(int *)param_1 + 0x4c))((void *)(param_1));
        fVar10 = (float10)FUN_00bcdea0(iVar9);
      }
      else {
        pcVar2 = *(code **)(*(int *)param_1 + 0x4c);
        if (iVar3 == 2) {
          iVar9 = (*pcVar2)((void *)(param_1));
          fVar10 = (float10)FUN_00bcde40(iVar9);
        }
        else {
          iVar9 = (*pcVar2)((void *)(param_1));
          fVar10 = (float10)FUN_00bcde70(iVar9);
        }
      }
      local_8 = (float)fVar10;
      this = local_4;
      if (local_8 <= *(float *)((int)local_4 + 0x4ac)) {
        if (iVar3 == 1) {
          iVar9 = 0x1a55e4d;
        }
        else if (iVar3 == 2) {
          iVar9 = 0xecade42;
        }
        else {
          iVar9 = 0xff10521;
        }
        if (iVar3 == 1) {
          uVar4 = 0x1a56aba;
        }
        else if (iVar3 == 2) {
          uVar4 = 0x18ea2cc;
        }
        else {
          uVar4 = 0x18eb106;
        }
        FUN_00be53b0(param_1,uVar4,iVar9);
        *(float *)((int)local_4 + 0x4ac) = *(float *)((int)local_4 + 0x4ac) - (float)(int)local_8;
        return;
      }
    }
  }
  iVar3 = FUN_00a68fb0(&DAT_01601760,local_c * 10);
  if (iVar3 != 0) {
    return;
  }
  uVar11 = FUN_00bc3190((int)(param_1 + 0x374));
  if (uVar11 <= (ulonglong)(longlong)local_10) {
    return;
  }
  iVar3 = FUN_00bd8b10((int)param_1);
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  if (iVar9 != 0) {
    if (iVar9 == 1) {
      iVar3 = (iVar3 * 3) / 5;
      goto LAB_00be5b34;
    }
    if (iVar9 != 2) goto LAB_00be5b34;
    iVar3 = iVar3 * 2;
  }
  iVar3 = (iVar3 * 2) / 5;
LAB_00be5b34: ;
  if (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 < iVar3) {
    if (*(char *)((int)this + 0x8a) == '\0') {
      iVar3 = FUN_00bd9bb0((int)param_1);
      iVar3 = (iVar3 + 1) / 2;
    }
    else {
      iVar3 = 1;
    }
    if ((*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 < iVar3) &&
       (local_4 = (void *)ghidra_f2p(DAT_0169c1b0), DAT_0169c1b0 <= *(float *)((int)this + 0x4ac))) {
      FUN_00be3850(param_1);
      *(float *)((int)this + 0x4ac) = *(float *)((int)this + 0x4ac) - (float)(int)ghidra_p2f((void *)(local_4));
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bfc900 @ 0x00bfc900 (SporeApp(V2).c:1286562) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00bfc900_ghidra(void)
{
  extern uint LAB_00bfca4d();
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *unaff_ESI;
  uint unaff_retaddr;
  
  uVar1 = FUN_00b5b800();
  uVar2 = 0;
  switch(uVar1) {
  case 0x1654c01: ;
  case 0x1654c10: ;
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xce9f6639);
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
        if (((*(uint *)(uVar3 + 0xb58) >> 9 & 1) != 0) || ((*(uint *)(uVar3 + 0xb58) >> 8 & 1) != 0)
           ) goto LAB_00bfc999;
        puVar4 = FUN_00bc96a0((void *)(*(int *)(uVar3 + 0xb4c) + 8),0x400,0);
        uVar2 = 0;
        if (puVar4 != (uint *)0x0) {
          piVar5 = FUN_00d999d0((int)puVar4);
          uVar2 = 0;
          if (piVar5 != (int *)0x0) {
            if ((((uint)piVar5[0x2d6] >> 8 & 1) == 0) && (((uint)piVar5[0x2d6] >> 9 & 1) == 0)) {
              return 0;
            }
            return 1;
          }
        }
      }
    }
    break;
  case 0x1654c02: ;
    uVar2 = FUN_00b18850(unaff_ESI);
    if (((char)uVar2 != '\0') || (uVar2 = FUN_00b187b0(unaff_ESI), (char)uVar2 != '\0'))
    goto LAB_00bfc999;
    break;
  case 0x1654c04: ;
    uVar2 = FUN_00b18810(unaff_ESI);
    if ((((char)uVar2 == '\0') && (uVar2 = FUN_00b187d0(unaff_ESI), (char)uVar2 == '\0')) &&
       ((uVar2 = FUN_00b18830(unaff_ESI), (char)uVar2 == '\0' &&
        (uVar2 = FUN_00b18760(unaff_ESI), (char)uVar2 == '\0')))) {
      return uVar2;
    }
LAB_00bfc999: ;
    return CONCAT31((int3)(uVar2 >> 8),1);
  case 0x1654c05: ;
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), &PTR_LAB_013f94d4);
      uVar2 = 0;
      if ((uVar3 != 0) &&
         (((uVar1 = FUN_00b187d0(unaff_ESI), (char)uVar1 != '\0' ||
           (uVar1 = FUN_00b18870(unaff_ESI), (char)uVar1 != '\0')) ||
          (uVar2 = FUN_00b18760(unaff_ESI), (char)uVar2 != '\0')))) {
        uVar2 = FUN_01021090();
        if (unaff_retaddr != uVar2) {
          iVar6 = FUN_00ffbe50();
          uVar2 = FUN_00bddd10(iVar6);
          if (uVar3 != uVar2) goto LAB_00bfca4d;
        }
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
LAB_00bfca4d: ;
    return uVar2 & 0xffffff00;
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c06f70 @ 0x00c06f70 (SporeApp(V2).c:1293108) [ci_lift, vcall_this]
#undef DAT_0168d8c4
#define DAT_0168d8c4 (*(undefined4 *)GIMG(0x168d8c4))
void FUN_00c06f70_ghidra(int *param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
    puVar1 = (undefined *)FUN_00b5b800();
    if ((puVar1 == &DAT_01654c10) && (piVar2 = FUN_00b18530((int)param_1), piVar2 != (int *)0x0)) {
      iVar3 = FUN_00f3c0e0();
      this = (void *)(iVar3 * 0x4e0 + piVar2[0x1c]);
    }
    else {
      this = (void *)0x0;
    }
    iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    piVar2 = param_1 + 0x592;
    piVar4 = (int *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    FUN_00d9a290(iVar3,(int *)param_1[6],piVar4,piVar2);
    piVar2 = param_1 + 0x16a;
    FUN_00bfc470(piVar2,*(undefined1 *)((int)this + 1));
    if (*(char *)((int)this + 2) == '\0') {
      iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
      if (((0 < iVar3) && (piVar4 = FUN_00b18530((int)param_1), piVar4 != (int *)0x0)) &&
         (*(char *)(iVar3 * 0x4e0 + -0x4de + piVar4[0x1c]) == '\x01')) {
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
        *(undefined1 *)((int)param_1 + 0xb5e) = 0;
      }
    }
    else {
      iVar3 = FUN_008e7f80((int)piVar2);
      if (iVar3 != 2) {
        (**(code **)(*piVar2 + 0x18))((void *)(piVar2), (float)param_1[0x178] + 1.0,0xffffffff,2,&DAT_0168d8c4,0);
        FUN_00bfc460(piVar2,2);
        uVar5 = FUN_00c0c0e0((int)param_1);
        FUN_00c12310(param_1,(int *)(0x5807346 - (uint)((uVar5 & 0xff) != 0)));
        *(undefined1 *)((int)param_1 + 0xb5e) = 1;
      }
    }
    if (*(char *)((int)this + 0x4c8) == '\0') {
      iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
      if (iVar3 < 1) {
        FUN_00c7dc20((int)(param_1 + 0x19c));
        iVar3 = param_1[0x2d3];
        uVar5 = FUN_00c0c0e0((int)param_1);
        *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | -(uint)((uVar5 & 0xff) != 0) & 0x80;
      }
      else {
        piVar2 = FUN_00b18530((int)param_1);
        uVar6 = FUN_00f25080(this,iVar3 * 0x4e0 + -0x4e0 + piVar2[0x1c]);
        if ((char)uVar6 != '\0') {
          FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x8000000,0,0x7f7fffff,(int *)0x0);
        }
      }
    }
    else {
      FUN_00c06b10(param_1 + 0x19d,(int *)((int)this + 0x4cc));
      puVar7 = FUN_00ec1ff0(param_1,param_1 + 0x19d);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_00c0d3a0((int)param_1);
        FUN_00bcb660((void *)param_1[0x2d3],(int)puVar7);
        if (param_1[0x2c3] != 0) {
          FUN_00f47380(param_1[0x2c3]);
        }
        param_1[0x2c3] = (int)puVar7;
      }
    }
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) & 0xfdfffff;
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) & 0xfffdffff;
    if (*(char *)((int)this + 0x4c8) == '\0') {
      switch(*(undefined4 *)((int)this + 0x4ac)) {
      case 1: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x10000000;
        break;
      case 2: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x40000000;
        break;
      case 3: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x80000000;
        break;
      case 4: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x200000;
        break;
      case 5: ;
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20000000;
      }
      if (*(int *)((int)this + 0x4b8) == 1) {
        *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20000;
      }
    }
    iVar3 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    if (4 < iVar3) {
      *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x200;
    }
    (**(code **)(param_1[0x30] + 0xf4))((void *)(param_1 + 0x30));
    param_1[0xcb] = *(int *)((int)this + 0x484);
  }
  return;
}
#undef DAT_0168d8c4
#define DAT_0168d8c4 (*(float *)GIMG(0x168d8c4))

// FUN_00c25530 @ 0x00c25530 (SporeApp(V2).c:1311601) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_01581334
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
bool FUN_00c25530_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00c2567d();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  void *this_00;
  float fVar8;
  int *piVar9;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  iVar4 = FUN_00c0f4f0((int)this);
  if (*(float *)(*(int *)((int)this + 0xb20) + 0x590) == 0.0) {
    iVar4 = 1;
  }
  piVar9 = (int *)((int)this + 0x34);
  iVar5 = FUN_00cee330((int)piVar9);
  if (iVar5 == 0) {
LAB_00c2567d: ;
    uVar6 = FUN_00c0e0c0((int)this);
    if (((char)uVar6 == '\0') && (uVar6 = FUN_00c0e0c0((int)this), (char)uVar6 == '\0')) {
      iVar5 = FUN_00cee330((int)piVar9);
      if (iVar5 == 0) {
        if (iVar4 == 2) {
          if (*(int *)((int)this + 0xffc) != 0) {
            uVar7 = FUN_00c12190(this,(int *)0x66e50fc);
            local_40 = *(float *)((int)this + 0xfc4);
            local_3c = *(undefined4 *)((int)this + 0xfc8);
            FUN_00c10330((int)this,uVar7,(int)&local_40,2,(int)&local_40,2);
            return false;
          }
        }
        else if (iVar4 == 1) {
          FUN_00c12190(this,(int *)0x2c39200);
          return false;
        }
        FUN_00c12190(this,(int *)0x2c39200);
        return false;
      }
      if ((iVar4 < 3) && (*(int *)((int)this + 0xffc) != 0)) {
        FUN_00c12190(this,(int *)0x2c39200);
        return false;
      }
    }
    else {
      local_44 = 0xffffffff;
      if ((*(int *)((int)this + 0xffc) != 0) &&
         ((iVar4 == 2 || (*(char *)((int)this + 0x1002) == '\0')))) {
        iVar5 = FUN_00cee330((int)piVar9);
        if (iVar5 == 0) {
          iVar5 = 0xe95450e;
        }
        else {
          iVar5 = 0x7d7502fc;
        }
        uVar6 = FUN_00c14ef0(this,iVar5,&local_44,-1,0);
        if ((char)uVar6 != '\0') {
          piVar2 = *(int **)((int)this + 0xfc4);
          FUN_00c24040(this,(int)piVar2);
          piVar1 = piVar2 + 0x9cd4c0;
          FUN_00c15150(this,(uint)piVar1,'\x01');
          if (piVar2 == *(int **)((int)this + 0xfc4)) {
            *(undefined4 *)((int)this + 0xffc) = 0;
          }
          iVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
          local_40 = (*(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 8)) * _DAT_01581334;
          FUN_00c17d60(this,'\0',piVar2,0,(uint)piVar1,'\x01');
          iVar5 = FUN_00c0dfb0(this,(uint)piVar1);
          if ((iVar5 != 0) && (*(int *)((int)this + 0x1014) != 0)) {
            FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + *(int *)(iVar5 + 8) * 700),iVar5);
            FUN_00c23f80(this,0,0,*(int *)(iVar5 + 8),0);
            if (*(int *)(iVar5 + 0x8c) != 0) {
              FUN_00434040(auStack_38);
              (**(code **)(**(int **)(iVar5 + 0x8c) + 0x20))((void *)(*(int *)(iVar5 + 0x8c)), auStack_38);
              local_3c = CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
              uStack_2c = local_44;
              (**(code **)(**(int **)(iVar5 + 0x8c) + 0x18))((void *)(*(int *)(iVar5 + 0x8c)), &local_3c);
            }
          }
        }
      }
      iVar5 = FUN_00cee330((int)piVar9);
      if ((iVar5 == 0) &&
         (uVar6 = FUN_00c14ef0(this,0x7d7502fc,&local_44,-1,0), (char)uVar6 != '\0')) {
        if (iVar4 == 1) {
          piVar2 = *(int **)((int)this + 0xfc4);
          FUN_00c24040(this,(int)piVar2);
          piVar1 = piVar2 + 0x9cd4c0;
          FUN_00c15150(this,(uint)piVar1,'\x01');
          if (piVar2 == *(int **)((int)this + 0xfc4)) {
            *(undefined4 *)((int)this + 0xffc) = 0;
          }
          iVar4 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
          local_40 = (*(float *)(iVar4 + 0x14) - *(float *)(iVar4 + 8)) * _DAT_01581334;
          FUN_00c17d60(this,'\0',piVar2,0,(uint)piVar1,'\x01');
          iVar4 = FUN_00c0dfb0(this,(uint)piVar1);
          if ((iVar4 != 0) && (*(int *)((int)this + 0x1014) != 0)) {
            FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + *(int *)(iVar4 + 8) * 700),iVar4);
            FUN_00c23f80(this,0,0,*(int *)(iVar4 + 8),0);
            if (*(int *)(iVar4 + 0x8c) != 0) {
              FUN_00434040(auStack_38);
              (**(code **)(**(int **)(iVar4 + 0x8c) + 0x20))((void *)(*(int *)(iVar4 + 0x8c)), auStack_38);
              local_3c = CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
              uStack_2c = local_44;
              (**(code **)(**(int **)(iVar4 + 0x8c) + 0x18))((void *)(*(int *)(iVar4 + 0x8c)), &local_3c);
            }
          }
        }
        fVar8 = 0.0;
        iVar4 = param_1;
        this_00 = (void *)FUN_00b3d2b0();
        FUN_00ac7ab0(this_00,fVar8,piVar9,iVar4);
      }
    }
    return false;
  }
  if (iVar4 < 3) {
    if (*(int *)((int)this + 0xffc) != 0) goto LAB_00c2567d;
    if (iVar4 < 2) {
      if (*(char *)((int)this + 0x1002) != '\x01') {
        bVar3 = thunk_FUN_00c0e170(this,0x4ffb325);
        return bVar3;
      }
      uVar6 = FUN_00c0e0c0((int)this);
      if ((char)uVar6 != '\0') {
        param_1 = -1;
        uVar6 = FUN_00c14ef0(this,-0x405af4a6,&param_1,0x4ffb325,0);
        if ((char)uVar6 == '\0') {
          return false;
        }
        FUN_00c234a0(this,DAT_0168dcc8,DAT_0168dccc,DAT_0168dcd0);
        return false;
      }
      FUN_00c12190(this,(int *)0x4ffb325);
      return false;
    }
  }
  bVar3 = thunk_FUN_00c0e170(this,0x2c39200);
  if ((bVar3) && (bVar3 = thunk_FUN_00c0e170(this,0x66e50fc), bVar3)) {
    return true;
  }
  return false;
}
#undef local_44
#undef local_40
#undef local_3c
#undef auStack_38
#undef uStack_2c
#undef _DAT_01581334

// FUN_00ccefb0 @ 0x00ccefb0 (SporeApp(V2).c:1415451) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
uint FUN_00ccefb0_ghidra(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int *piVar10;
  void *pvVar11;
  float *pfVar12;
  undefined2 extraout_var;
  undefined4 uVar13;
  void *this;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined4 uVar17;
  float10 fVar18;
  undefined4 uVar19;
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [8], 0x64)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define aiStack_40 GHIDRA_FARR(int, [16], 0x40)
  
  piVar6 = (int *)FUN_00cd40b0();
  iVar7 = (**(code **)(*piVar6 + 0x70))((void *)(piVar6));
  if (iVar7 == 0) {
    return 0;
  }
  iVar8 = FUN_00b3d4d0();
  if ((*(int *)(iVar8 + 0x2c) == 1) || (*(int *)(iVar8 + 0x2c) == 2)) {
    return 2;
  }
  iVar8 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar8);
  if ((bVar2) &&
     ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
    piVar6 = (int *)WindowManager();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), 1);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    if ((iVar7 != 0x36ad4a4) && (iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6)), iVar7 != 0x625cd52)) {
      return 0;
    }
    return 0x26;
  }
  bVar2 = FUN_00d09660(*(int *)(iVar7 + 0x5c));
  if (bVar2) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    puVar9 = (undefined *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    if (puVar9 != &DAT_018c8f0c) {
      return 0;
    }
    piVar6 = FUN_00ac80d0(piVar6,0x18c8f0c);
    cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
    if (cVar3 == '\0') {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    if (iVar7 == 10) {
      return 0;
    }
    return 0x2f;
  }
  piVar6 = (int *)FUN_00b30d70();
  if ((piVar6 != (int *)0x0) && (cVar3 = (**(code **)(*piVar6 + 0xa8))((void *)(piVar6)), cVar3 != '\0')) {
    return 0;
  }
  piVar10 = (int *)FUN_00cd40b0();
  iVar8 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
  if (*(int *)(iVar8 + 0xa8) != 0 || *(int *)(iVar8 + 0xac) != 0) {
    return 8;
  }
  if (*(int *)(iVar7 + 0xa0) == 1) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if ((piVar6 != (int *)0x0) && (bVar2 = FUN_00dd18b0(piVar6), bVar2)) {
      return 4;
    }
    return 3;
  }
  if (*(int *)(iVar7 + 0xa0) == 2) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if ((piVar6 != (int *)0x0) && (bVar2 = FUN_00e09ad0(piVar6), bVar2)) {
      return 6;
    }
    return 5;
  }
  iVar7 = (**(code **)(*piVar6 + 0x70))((void *)(piVar6));
  if (iVar7 == 0) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    if (iVar7 == 0x18ebadc) {
      return 0x30;
    }
    if (iVar7 != 0x1e4daae) {
      return 0;
    }
    piVar6 = FUN_00ac80d0(piVar6,0x1e4daae);
    cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
    if (cVar3 == '\0') {
      return 0;
    }
    return 0x26;
  }
  iVar7 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar7);
  pvVar11 = (void *)FUN_00b3d350();
  pfVar12 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  uVar5 = FUN_00b88590(pvVar11,pfVar12);
  iVar7 = CONCAT22(extraout_var,uVar5);
  if (param_2 == (float *)0x0) {
    piVar10 = (int *)FUN_00b3d240();
    param_2 = (float *)(**(code **)(*piVar10 + 0x38))
                                 ((void *)(piVar10), auStack_64,0,DAT_0169b1c8,DAT_0169b1cc,DAT_0169b1d0);
  }
  fStack_70 = *param_2;
  fStack_6c = param_2[1];
  fStack_68 = param_2[2];
  bVar2 = true;
  uVar13 = FUN_0041dd30(&fStack_70,(float *)&DAT_0169b1c8);
  if ((char)uVar13 != '\0') {
    this = (void *)FUN_00b3d350();
    uVar5 = FUN_00b88590(this,&fStack_70);
    bVar2 = CONCAT22(extraout_var_00,uVar5) == iVar7;
  }
  piVar10 = (int *)FUN_00c9f060(param_1);
  if (piVar10 == (int *)0x0) {
    iVar8 = FUN_00c22df0(param_1);
    if (iVar8 != 0) {
      uVar5 = FUN_00b88590(pvVar11,(float *)(iVar8 + 0x10));
      if (CONCAT22(extraout_var_01,uVar5) != iVar7) {
        return 7;
      }
      bVar4 = FUN_00c8e850((int)piVar6);
      if (bVar4) {
        return 0x25;
      }
    }
    goto LAB_00ccf34c;
  }
  FUN_01021260();
  puVar9 = (undefined *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
  if ((int)puVar9 < 0x18ebadd) {
    if (puVar9 == (undefined *)0x18ebadc) {
      return 0x30;
    }
    if (0x18c8f0c < (int)puVar9) {
      if (puVar9 == (undefined *)0x18eb45e) {
        piVar10 = FUN_00ac80d0(piVar10,0x18eb45e);
        pfVar12 = (float *)(**(code **)(piVar10[0x30] + 0x2c))((void *)(piVar10 + 0x30));
        uVar5 = FUN_00b88590(pvVar11,pfVar12);
        if (iVar7 != CONCAT22(extraout_var_02,uVar5)) {
          return 7;
        }
        if (*(char *)((int)piVar10 + 0xb5e) == '\0') {
          iVar7 = FUN_00cd40b0();
          if (*(int *)(iVar7 + 0x390) == 0) {
            uVar13 = FUN_00c0c0e0((int)piVar10);
            if ((char)uVar13 != '\0') {
              return 0;
            }
            iVar7 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
            iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
            if (iVar7 == iVar8) {
              return 0;
            }
            return 0x29;
          }
          if (*(int *)(iVar7 + 0x390) == 1) {
            return 0xb;
          }
        }
        bVar4 = FUN_00c8e870((int)piVar6);
        if (bVar4) {
          return 0x1c;
        }
      }
      else if (puVar9 == (undefined *)0x18eb4b7) {
        piVar10 = FUN_00ac80d0(piVar10,0x18eb4b7);
        if (*(char *)((int)piVar10 + 0xb5e) == '\x01') {
          return 0;
        }
        cVar3 = (**(code **)(piVar10[0x30] + 0x58))((void *)(piVar10 + 0x30));
        if (cVar3 != '\0') {
          fVar1 = (float)piVar10[0x178];
          fVar18 = (float10)(**(code **)(piVar10[0x16a] + 0x58))((void *)(piVar10 + 0x16a));
          if ((float10)fVar1 < fVar18) {
            piStack_58 = aiStack_40;
            piStack_54 = piStack_58;
            piVar6 = (int *)FUN_00b30d70();
            (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &piStack_58);
            piVar14 = piStack_58;
            for (piVar6 = piStack_5c; piVar6 != piVar14; piVar6 = piVar6 + 1) {
              piVar16 = (int *)FUN_00c9f000(piVar6);
              if (((piVar16 != (int *)0x0) && (piVar16 != piVar10)) &&
                 (iVar7 = FUN_00c22dc0((int)piVar16), iVar7 == 9)) {
                FUN_00ad92d0((int *)&piStack_5c);
                return 0x28;
              }
            }
            FUN_00ad92d0((int *)&piStack_5c);
          }
          return 0x2e;
        }
        iVar7 = FUN_00cd40b0();
        if (*(int *)(iVar7 + 0x390) != 0) {
          if (*(int *)(iVar7 + 0x390) != 1) {
            return 0;
          }
          piVar6 = (int *)FUN_00c22f50((int)piVar10);
          bVar2 = FUN_00c8eb90(piVar6);
          return (-(uint)bVar2 & 0xffffffe0) + 0x2a;
        }
        iVar7 = FUN_00c22f50((int)piVar10);
        if (*(char *)(iVar7 + 0x556) != '\0') {
          return 0;
        }
        piVar14 = (int *)FUN_00c22f50((int)piVar10);
        uVar17 = 1;
        uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        uVar19 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
        pvVar11 = (void *)FUN_00b3d2c0();
        iVar7 = FUN_00d00a70(pvVar11,uVar19,uVar13,uVar17);
        if (1 < iVar7) {
          if (*(int *)(piVar10[0x2d3] + 0x1d8) == 0x546e8804) {
            return 0x2d;
          }
          iVar7 = FUN_00c00650((int)piVar6);
          if ((iVar7 != 0) &&
             ((cVar3 = (**(code **)(*(int *)(iVar7 + 0xc0) + 0x50))((void *)(iVar7 + 0xc0)), cVar3 == '\0' ||
              (*(char *)(iVar7 + 0xb5e) != '\0')))) {
            return 0x2b;
          }
          return 0x27;
        }
        uVar15 = FUN_00da81f0((int)piVar10);
        return (-(uint)((uVar15 & 0xff) != 0) & 3) + 0xd;
      }
      goto LAB_00ccf34c;
    }
    if (puVar9 == &DAT_018c8f0c) {
      piVar6 = FUN_00ac80d0(piVar10,0x18c8f0c);
      piVar10 = (int *)FUN_00c9d9e0((int)piVar6);
      (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
      cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
      if (cVar3 == '\0') {
        iVar7 = FUN_00cd40b0();
        if (*(int *)(iVar7 + 0x390) != 1) {
          return 0;
        }
        iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
        if (iVar7 == 10) {
          return 0;
        }
        iVar7 = FUN_008e7f80((int)(piVar6 + 0x48));
        if (iVar7 == 2) {
          return 0;
        }
        piVar6 = (int *)FUN_00c9d9e0((int)piVar6);
        bVar2 = FUN_00c8eb90(piVar6);
        return (-(uint)bVar2 & 0xffffffe2) + 0x2a;
      }
      fVar18 = FUN_00bfc490(piVar6 + 0x48);
      if ((float10)1 <= fVar18) {
        uVar13 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
        switch(uVar13) {
        case 1: ;
          return 0x13;
        case 2: ;
          return 0x14;
        case 3: ;
          return 0x15;
        case 4: ;
          return 0x16;
        case 5: ;
          return 0x17;
        case 6: ;
          return 0x18;
        case 7: ;
          return 0x12;
        case 8: ;
          return 0x11;
        case 9: ;
          return 0x19;
        case 10: ;
          return 0x1a;
        default: ;
          return 0;
        }
      }
      fVar18 = FUN_00bfc490(piVar6 + 0x48);
      if ((float10)0 < fVar18) {
        return 9;
      }
      return 0;
    }
    if (puVar9 != &DAT_018c431c) {
      if (puVar9 == &DAT_018c88e4) {
        piVar6 = FUN_00ac80d0(piVar10,0x18c88e4);
        if (piVar6[0x8a] == 0x356eb8a) {
          uVar13 = FUN_0041dd30(&fStack_70,(float *)&DAT_0169b1c8);
          if ((char)uVar13 != '\0') {
            pfVar12 = &fStack_70;
            pvVar11 = (void *)FUN_00b3d350();
            uVar13 = FUN_00b7e3e0(pvVar11,pfVar12);
            if ((char)uVar13 == '\0') {
              return 1;
            }
            cVar3 = FUN_00b1fbf0();
            return (-(uint)(cVar3 != '\0') & 0x1b) + 7;
          }
        }
        else if (piVar6[0x8a] == 0x5b9a06e) {
          fVar18 = FUN_004e1c70(DAT_0158128c,0xd2078a9b,10.0);
          piVar6 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
          iVar7 = FUN_00ac8730(piVar6);
          if ((iVar7 != 0) && ((float)fVar18 < *(float *)(iVar7 + 0x2c0))) {
            return 0x23;
          }
        }
      }
      goto LAB_00ccf34c;
    }
    piVar10 = FUN_00ac80d0(piVar10,0x18c431c);
    iVar7 = piVar10[0x4a];
    iVar8 = FUN_00b3d2b0();
    iVar8 = FUN_00ac79d0(iVar8);
    if (iVar7 == iVar8) {
      return 0x1b;
    }
    piVar10 = (int *)FUN_00ac7880((int *)piVar10[0x4a]);
    if (piVar10 == (int *)0x0) goto LAB_00ccf34c;
    iVar7 = FUN_00b3d300();
    piVar14 = (int *)FUN_00bfc5f0(iVar7);
    if (piVar10 == piVar14) {
      bVar2 = FUN_00c8e870((int)piVar10);
      if (!bVar2) {
        return 0x1e;
      }
      bVar2 = FUN_00c8e850((int)piVar10);
      return bVar2 + 0x1f;
    }
    if (*(char *)((int)piVar10 + 0x556) != '\0') {
      return 0x1b;
    }
    iVar7 = FUN_00cd40b0();
    if (*(int *)(iVar7 + 0x390) == 0) {
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar7 = *piVar10;
      goto LAB_00ccfbc4;
    }
    if (*(int *)(iVar7 + 0x390) != 1) goto LAB_00ccf34c;
    uVar19 = 1;
    uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    iVar7 = *piVar10;
  }
  else {
    if ((int)puVar9 < 0x2c9cc92) {
      if (puVar9 == (undefined *)0x2c9cc91) {
        piVar10 = FUN_00ac80d0(piVar10,0x2c9cc91);
        bVar4 = FUN_00c8e850((int)piVar6);
        if (bVar4) {
          pfVar12 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          uVar5 = FUN_00b88590(pvVar11,pfVar12);
          if (CONCAT22(extraout_var_03,uVar5) == iVar7) {
            return 0x24;
          }
        }
        goto LAB_00ccf34c;
      }
      if (puVar9 != (undefined *)0x1e4daae) {
        if ((puVar9 == (undefined *)0x2a034cd) &&
           (iVar7 = FUN_00cd40b0(), *(int *)(iVar7 + 0x390) == 1)) {
          return 0x1d;
        }
        goto LAB_00ccf34c;
      }
      piVar10 = FUN_00ac80d0(piVar10,0x1e4daae);
      piVar14 = (int *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
      (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
      cVar3 = (**(code **)(piVar10[0xd] + 0x58))((void *)(piVar10 + 0xd));
      if (cVar3 != '\0') {
        fVar18 = FUN_00bfc490(piVar10 + 0x48);
        if ((float10)1 <= fVar18) {
          return 0x26;
        }
        fVar18 = FUN_00bfc490(piVar10 + 0x48);
        if ((float10)0 < fVar18) {
          return 9;
        }
        return 0x26;
      }
      if (*(char *)((int)piVar14 + 0x556) != '\0') {
        return 0;
      }
      iVar7 = FUN_008e7f80((int)(piVar10 + 0x48));
      if (iVar7 == 2) {
        return 0;
      }
      iVar7 = FUN_00cd40b0();
      if (*(int *)(iVar7 + 0x390) != 0) {
        if (*(int *)(iVar7 + 0x390) == 1) {
          piVar6 = (int *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
          bVar2 = FUN_00c8eb90(piVar6);
          return (-(uint)bVar2 & 0xffffffe2) + 0x2a;
        }
        goto LAB_00ccf34c;
      }
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      uVar19 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
      goto LAB_00ccfbca;
    }
    if (puVar9 != (undefined *)0x629bafe) goto LAB_00ccf34c;
    piVar14 = FUN_00ac80d0(piVar10,0x629bafe);
    piVar10 = (int *)piVar14[0x43];
    (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
    cVar3 = (**(code **)(piVar14[0xd] + 0x58))((void *)(piVar14 + 0xd));
    if (cVar3 != '\0') {
      bVar2 = FUN_00c8e870((int)piVar6);
      if (!bVar2) {
        return 0x1e;
      }
      bVar2 = FUN_00c8e850((int)piVar6);
      return bVar2 + 0x1f;
    }
    fVar18 = FUN_00cee380((int)(piVar10 + 0x83));
    if (fVar18 <= (float10)0) {
      return 0;
    }
    iVar7 = FUN_00cd40b0();
    if (*(int *)(iVar7 + 0x390) == 0) {
      if (*(char *)((int)piVar10 + 0x556) != '\0') {
        return 0;
      }
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar7 = *piVar10;
LAB_00ccfbc4: ;
      uVar19 = (**(code **)(iVar7 + 0x4c))();
LAB_00ccfbca: ;
      pvVar11 = (void *)FUN_00b3d2c0();
      iVar7 = FUN_00d00a70(pvVar11,uVar19,uVar13,uVar17);
      return (1 < iVar7) + 0xe;
    }
    if (*(int *)(iVar7 + 0x390) != 1) goto LAB_00ccf34c;
    uVar19 = 1;
    uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    iVar7 = *piVar10;
  }
  uVar17 = (**(code **)(iVar7 + 0x4c))();
  pvVar11 = (void *)FUN_00b3d2c0();
  iVar7 = FUN_00d00a70(pvVar11,uVar17,uVar13,uVar19);
  if (iVar7 < 4) {
    return 0x21;
  }
LAB_00ccf34c: ;
  return bVar2 - 1 & 7;
}
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef auStack_64
#undef piStack_5c
#undef piStack_58
#undef piStack_54
#undef aiStack_40
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d7e6e0 @ 0x00d7e6e0 (SporeApp(V2).c:1521267) [ci_lift, frame, vcall_this]
undefined4 FUN_00d7e6e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = FUN_00d998f0(*(int **)((int)param_1 + 0x1698));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_4 = pfVar3[2] - pfVar2[2];
    fStack_c = *pfVar3 - *pfVar2;
    fStack_8 = pfVar3[1] - pfVar2[1];
    fStack_10 = 1.0 / SQRT(fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_4 * fStack_4 + 1e-08);
    fStack_18 = fStack_10 * fStack_c;
    fStack_14 = fStack_10 * fStack_8;
    fStack_10 = fStack_10 * fStack_4;
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), &fStack_c);
    if (pfVar2[2] * fStack_10 + pfVar2[1] * fStack_14 + *pfVar2 * fStack_18 < 0.0) {
      FUN_00c12310(param_1,(int *)0x2481db0);
      uVar6 = 0x40000000;
      pfVar2 = &fStack_18;
      uVar5 = 0x3f800000;
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
    }
  }
  uVar4 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if (((char)uVar4 != '\0') && (uVar4 = FUN_00c0e0c0((int)param_1), (char)uVar4 == '\0')) {
    uVar4 = FUN_00c12190(param_1,(int *)0x915f7deb);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d99ff0 @ 0x00d99ff0 (SporeApp(V2).c:1531740) [ci_lift, vcall_this]
bool FUN_00d99ff0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_1 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b), piVar2 == (int *)0x0))
  goto LAB_00d9a103;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  if ((int)puVar3 < 0x2c9cc92) {
    if (puVar3 == (undefined *)0x2c9cc91) {
      return true;
    }
    if ((int)puVar3 < 0x18c88e5) {
      if (puVar3 != &DAT_018c88e4) {
        if (puVar3 == &DAT_018c431c) {
          return true;
        }
        bVar6 = puVar3 == &DAT_018c84a9;
        goto LAB_00d9a101;
      }
      piVar2 = FUN_00ac80d0(piVar2,0x18c88e4);
      if (piVar2[0x8a] == 0x5b9a06e) {
        return false;
      }
      bVar6 = piVar2[0x8a] == 0x5d97f762;
    }
    else {
      if ((puVar3 != (undefined *)0x18eb45e) && (puVar3 != (undefined *)0x18eb4b7))
      goto LAB_00d9a103;
      if (((uint)param_1 & 1) == 0) {
        return true;
      }
      iVar4 = FUN_00ae66f0(param_1);
      if (*(char *)(iVar4 + 0x137) == '\0') {
        return true;
      }
      if (*(char *)(iVar4 + 0xb5e) != '\0') {
        return true;
      }
      iVar5 = FUN_00c41ec0(iVar4 + 0xc0);
      if (*(int *)(iVar5 + 0x5c) == 0) {
        return false;
      }
      cVar1 = (**(code **)(*(int *)(iVar4 + 0xc0) + 0xf8))((void *)(iVar4 + 0xc0));
      bVar6 = cVar1 == '\0';
    }
    if (bVar6) {
      return false;
    }
  }
  else {
    if ((int)puVar3 < 0x3ed8574) {
      if (puVar3 == (undefined *)0x3ed8573) {
        return true;
      }
      if (puVar3 == (undefined *)0x2e72cae) {
        return true;
      }
      if ((puVar3 == (undefined *)0x3a2511e) &&
         (piVar2 = FUN_00ac80d0(piVar2,0x3a2511e), piVar2[0x42] != 0)) {
        return true;
      }
      goto LAB_00d9a103;
    }
    bVar6 = puVar3 == (undefined *)0x52aa6122;
LAB_00d9a101: ;
    if (!bVar6) {
LAB_00d9a103: ;
      return *(char *)((int)param_1 + 0x71) == '\0';
    }
  }
  return true;
}

// FUN_00d9d5b0 @ 0x00d9d5b0 (SporeApp(V2).c:1533896) [ci_lift, frame, vcall_this]
uint FUN_00d9d5b0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x1000,0);
  if (puVar1 != (uint *)0x0) {
    piVar3 = FUN_00d999d0((int)puVar1);
    piVar3 = FUN_00d994c0(piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x16a,1,2);
      iVar4 = *(int *)(param_1[0x2d3] + 0x600);
      uVar2 = 0;
      *(int **)(iVar4 + 0x1ac) = param_1;
      if (*(int *)(iVar4 + 0x18) != 0) {
        pcStack_8 = (char *)(iVar4 + 0x20);
        do {
          if ((*pcStack_8 != '\0') && (piVar3 = *(int **)(pcStack_8 + 4), piVar3 != param_1)) {
            FUN_00bcaf40(piVar3[0x2d3]);
            FUN_00bc98f0((void *)(piVar3[0x2d3] + 8),0x1d3fbffa,0x8124080);
          }
          uVar2 = uVar2 + 1;
          pcStack_8 = pcStack_8 + 0xc;
        } while (uVar2 < *(uint *)(iVar4 + 0x18));
      }
      iVar4 = FUN_00cee330((int)(param_1 + 0xd));
      if (iVar4 == 0) {
        uVar5 = FUN_00c12190(param_1,(int *)0x2c39200);
        param_3[1] = uVar5;
        *param_3 = 1;
        param_3[2] = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (*(int *)(iVar4 + 300) != 5) {
        FUN_00c0fa10(param_1,iVar4 + 0x34,(uint *)0x0);
        uVar5 = FUN_00c12190(param_1,(int *)0x4ffb325);
        param_3[1] = uVar5;
        *param_3 = 0;
        param_3[2] = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar4 = FUN_00c0ee70((int)param_1);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_18 = *pfVar6 - *pfVar7;
      fStack_14 = pfVar6[1] - pfVar7[1];
      fStack_10 = pfVar6[2] - pfVar7[2];
      pcStack_8 = (char *)ghidra_f2p((1.0 / SQRT(fStack_10 * fStack_10 +
                                      fStack_14 * fStack_14 + fStack_18 * fStack_18 + 1e-08)));
      fStack_18 = ghidra_p2f((void *)(pcStack_8)) * fStack_18;
      fStack_14 = ghidra_p2f((void *)(pcStack_8)) * fStack_14;
      fStack_10 = ghidra_p2f((void *)(pcStack_8)) * fStack_10;
      iVar4 = FUN_00c0ee70((int)param_1);
      fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
      pcStack_8 = (char *)ghidra_f2p((float)fVar8);
      fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      fVar8 = fVar8 + (float10)ghidra_p2f((void *)(pcStack_8)) + (float10)1.0;
      uVar5 = FUN_00c1c5c0(param_1,2,pfVar6,&fStack_18,(float)fVar8,(float)fVar8);
      *param_3 = 2;
      param_3[2] = 0;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  uVar2 = FUN_00da6270(param_1,0x15);
  return uVar2 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef pcStack_8

// FUN_00d9e570 @ 0x00d9e570 (SporeApp(V2).c:1534348) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01581338
#define DAT_01581338 (*(float *)GIMG(0x1581338))
uint FUN_00d9e570_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000018;
  int *this;
  int *piVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 *puVar10;
  uint *puVar11;
  float10 fVar12;
  float unaff_retaddr;
  undefined4 *in_stack_00000018;
  float fVar13;
  int *piVar14;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [5], 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_1;
  iVar6 = *(int *)(param_1[0x2d3] + 0x600);
  piVar1 = (int *)FUN_00c0ee70((int)param_1);
  piVar1 = FUN_00d994c0(piVar1);
  puVar10 = in_stack_00000018;
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_00da6270(this,0x15);
    return uVar2;
  }
  switch(*in_stack_00000018) {
  case 0: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&param_1,0,in_stack_00000018[1]);
    if (((char)uVar2 != '\0') &&
       (piVar1 = (int *)FUN_00cee330((int)(this + 0xd)), piVar1 != (int *)0x0)) {
      iVar6 = FUN_00b3d2b0();
      piVar14 = (int *)FUN_00ac79d0(iVar6);
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar1,piVar14);
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      *in_stack_00000018 = 1;
    }
    break;
  case 1: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&local_44,0,in_stack_00000018[1]);
    if ((char)uVar2 != '\0') {
      FUN_00c24f40(this,0,(int *)0xffffffff);
      fVar12 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
      param_1 = (int *)ghidra_f2p((float)fVar12);
      iVar3 = FUN_00c22f50((int)this);
      if (iVar3 == 0) {
LAB_00d9ea04: ;
        uVar2 = FUN_00da6270(this,0x15);
        return uVar2;
      }
      iVar3 = FUN_00c22f50((int)this);
      fVar12 = FUN_00cee380(iVar3 + 0x20c);
      if (fVar12 < (float10)ghidra_p2f((void *)(param_1))) goto LAB_00d9ea04;
      iVar3 = FUN_00c22f50((int)this);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 0x20c;
      }
      piVar14 = (int *)0x0;
      piVar1 = param_1;
      FUN_00b3d2b0();
      fVar12 = FUN_00ac7d10(ghidra_p2f((void *)(piVar1)),iVar3,piVar14);
      param_1 = (int *)ghidra_f2p((float)fVar12);
      piVar1 = this + 0xd;
      iVar3 = 5;
      fVar13 = (float)fVar12;
      pvVar9 = (void *)FUN_00b3d2b0();
      piVar1 = FUN_00ac7ab0(pvVar9,fVar13,piVar1,iVar3);
      fVar13 = -ghidra_p2f((void *)(param_1));
      in_stack_00000018[2] = piVar1;
      pvVar9 = (void *)FUN_00c22f50((int)this);
      FUN_00c94b50(pvVar9,fVar13);
      (**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x40))((void *)(in_stack_00000018[2] + 0x34), 0x3ecccccd);
      FUN_00c88530((void *)(in_stack_00000018[2] + 0x34),DAT_01581338);
      *(undefined4 *)(iVar6 + 0x1b0) = 1;
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      iVar6 = FUN_00c0ee70((int)this);
      pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
      pfVar4 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      fStack_40 = *pfVar8 - *pfVar4;
      fStack_3c = pfVar8[1] - pfVar4[1];
      fStack_38 = pfVar8[2] - pfVar4[2];
      FUN_00449c20(afStack_28,&fStack_40);
      iVar6 = FUN_00c0ee70((int)this);
      param_1 = (int *)(iVar6 + 0xc0);
      fVar12 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
      in_stack_00000018 = (undefined4 *)ghidra_f2p((float)fVar12);
      fVar12 = (float10)(**(code **)(*param_1 + 0x74))((void *)(param_1));
      fVar12 = fVar12 + (float10)ghidra_p2f((void *)(in_stack_00000018)) + (float10)1.0;
      uVar5 = FUN_00c1c5c0(this,2,pfVar8,afStack_28,(float)fVar12,(float)fVar12);
      *puVar10 = 2;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 2: ;
    piVar1 = (int *)FUN_00c42e20(this + 0x30);
    if ((char)piVar1 != '\0') {
      uVar5 = FUN_00c12190(this,(int *)0x5654df5);
      in_stack_00000018[1] = uVar5;
      *in_stack_00000018 = 3;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 3: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&stack0x00000018,0,in_stack_00000018[1]);
    if (((char)uVar2 != '\0') &&
       (piVar1 = (int *)FUN_00cee330((int)(this + 0xd)), piVar1 != (int *)0x0)) {
      iVar6 = FUN_00b3d2b0();
      piVar7 = (int *)FUN_00ac79d0(iVar6);
      piVar14 = piVar1;
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar14,piVar7);
      fVar12 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
      param_1 = (int *)ghidra_f2p((float)(fVar12 + (float10)0.5));
      pfVar8 = (float *)(**(code **)(this[0x30] + 0x5c))((void *)(this + 0x30), auStack_1c);
      local_44 = *pfVar8 * unaff_retaddr;
      fStack_40 = pfVar8[1] * unaff_retaddr;
      fStack_3c = pfVar8[2] * unaff_retaddr;
      pfVar8 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      fStack_38 = *pfVar8 + local_44;
      fStack_34 = pfVar8[1] + fStack_40;
      fStack_30 = pfVar8[2] + fStack_3c;
      pfVar8 = &fStack_38;
      pfVar4 = &fStack_2c;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar9,pfVar4,pfVar8);
      (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &fStack_2c);
      iStack_4 = piVar1[0xd];
      pfVar8 = &fStack_30;
      puVar10 = auStack_18;
      pvVar9 = (void *)FUN_00b3d350();
      puVar10 = FUN_00b7f190(pvVar9,puVar10,pfVar8);
      (**(code **)(iStack_4 + 0x3c))(puVar10);
      in_stack_00000018[2] = piVar1;
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      piVar1 = (int *)FUN_00c0ee70((int)this);
      piVar1 = FUN_00d994c0(piVar1);
      if (piVar1 != (int *)0x0) {
        puVar11 = FUN_00bc97f0((void *)(piVar1[0x2d3] + 8),0x100000,0,0x7f7fffff,
                               (int *)in_stack_00000018[2]);
        uVar2 = FUN_00c22f50((int)piVar1);
        puVar11[3] = uVar2;
        *in_stack_00000018 = 4;
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      goto LAB_00d9ea04;
    }
    break;
  case 4: ;
    piVar1 = (int *)(*(uint *)(piVar1[0x2d3] + 0x1c8) & 0x100000);
    if (piVar1 == (int *)0x0) goto LAB_00d9ea04;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef auStack_1c
#undef auStack_18
#undef iStack_4
#undef DAT_01581338
#define DAT_01581338 (*(undefined4 *)GIMG(0x1581338))

// FUN_00da62d0 @ 0x00da62d0 (SporeApp(V2).c:1538505) [vcall_this]
void FUN_00da62d0(int param_1, int param_2, uint param_3, uint param_4)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_3,param_4);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d999d0((int)puVar1);
    piVar2 = FUN_00d994c0(piVar2);
    iVar3 = GetInterfaceFromStimulus((int)puVar1,0x116d858);
    piVar4 = (int *)GetInterfaceFromStimulus((int)puVar1,0xee02c7);
    iVar5 = GetInterfaceFromStimulus((int)puVar1,0x4f396a66);
    if (((((piVar2 != (int *)0x0) && (iVar6 = FUN_00c22f50((int)piVar2), iVar6 == param_2)) ||
         ((iVar5 != 0 && (iVar5 == param_2)))) ||
        ((piVar4 != (int *)0x0 && (iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4)), iVar5 == param_2)))) ||
       ((iVar3 != 0 && (iVar3 = FUN_00c9d9e0(iVar3), iVar3 == param_2)))) {
      FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_3,param_4);
      puVar7 = (undefined4 *)FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
      if ((puVar7 != (undefined4 *)0x0) &&
         (lVar8 = FUN_00da6090(*puVar7), lVar8 == CONCAT44(param_4,param_3))) {
        FUN_00bcaf40(*(int *)(param_1 + 0xb4c));
        FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x1d3fbffa,0x8124080);
      }
    }
  }
  return;
}

// FUN_00da6920 @ 0x00da6920 (SporeApp(V2).c:1538558)
float10 FUN_00da6920(int param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  uint *puVar1;
  int iVar2;
  
  if ((param_4 & 2) != 0) {
    FUN_00c22f50(param_1);
    puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x24000);
    if (puVar1 != (uint *)0x0) {
      iVar2 = GetInterfaceFromStimulus((int)puVar1,0xce9f6639);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x135) != '\0')) {
        puVar1 = FUN_00bc96a0((void *)(*(int *)(iVar2 + 0xb4c) + 8),0x200000,0);
        if (puVar1 != (uint *)0x0) {
          iVar2 = GetInterfaceFromStimulus((int)puVar1,0xee02c7);
          if (iVar2 != 0) {
            return (float10)1;
          }
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00da7340 @ 0x00da7340 (SporeApp(V2).c:1538650) [ci_lift, frame, vcall_this]
undefined4 FUN_00da7340_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *this;
  int iVar4;
  uint *puVar5;
  float10 fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = (int *)FUN_00c22f50((int)param_1);
  piVar1 = (int *)((int)param_1 + 0xc0);
  fVar6 = (float10)(**(code **)(*piVar2 + 0x60))((void *)(piVar2));
  fVar9 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar8 = (float)fVar6;
  pfVar3 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
  pfVar7 = afStack_c;
  this = (void *)FUN_00b3d350();
  FUN_00b81780(this,pfVar7,pfVar3,fVar8,fVar9);
  FUN_00c12310(param_1,(int *)0x2c38d92);
  fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  FUN_00c1c1d0(param_1,3,afStack_c,(float)fVar6,(float)(fVar6 + fVar6));
  iVar4 = FUN_00c41ec0((int)piVar1);
  puVar5 = (uint *)(iVar4 + 0x70);
  *puVar5 = *puVar5 | 2;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef afStack_c

// FUN_00da7640 @ 0x00da7640 (SporeApp(V2).c:1538726) [ci_lift, regvars]
undefined4 FUN_00da7640_ghidra(void *param_1)
{
  undefined4 uVar1;
  undefined4 *in_stack_00000018;
  
  FUN_00bcaf40(*(int *)((int)param_1 + 0xb4c));
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x1d3fbffa,0x81240a0);
  FUN_00c26450(param_1);
  uVar1 = FUN_00c12310(param_1,(int *)0x575f108);
  *in_stack_00000018 = uVar1;
  FUN_00c279a0(param_1,0);
  uVar1 = FUN_00c24f40(param_1,0,(int *)0xffffffff);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00da7cc0 @ 0x00da7cc0 (SporeApp(V2).c:1538744) [ci_lift, vcall_this]
void FUN_00da7cc0_ghidra(undefined4 *param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  bVar1 = FUN_00c0b770(param_1[5]);
  if (bVar1) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,3);
    piVar5 = (int *)(iVar4 + 0x2c39001);
    iVar4 = FUN_00a68fb0(&DAT_01601760,2);
    iVar4 = iVar4 + 2;
    iVar3 = FUN_00c22a70(param_1[5]);
    if (iVar3 != 0) {
      iVar3 = FUN_00c22dc0(param_1[5]);
      if (iVar3 != 0) {
        iVar3 = FUN_00c9cec0(iVar3);
        if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
          iVar4 = 1;
          piVar5 = *(int **)(iVar3 + 0x28);
        }
      }
    }
  }
  else {
    iVar3 = FUN_00a68fb0(&DAT_01601760,5);
    piVar5 = (int *)(iVar3 + 0x2fc3661);
  }
  *param_1 = 1;
  param_1[2] = piVar5;
  param_1[3] = iVar4;
  FUN_00c12190((void *)param_1[5],piVar5);
  cVar2 = (**(code **)(*(int *)(param_1[5] + 0xc0) + 0x58))((void *)(param_1[5] + 0xc0));
  if (cVar2 != '\0') {
    param_1[4] = 0x41700000;
    return;
  }
  param_1[4] = 0x41200000;
  return;
}

// FUN_00da9600 @ 0x00da9600 (SporeApp(V2).c:1539256) [ci_lift, code_label, vcall_this]
float10 FUN_00da9600_ghidra(int *param_1)
{
  extern uint LAB_00da97b3();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 uVar10;
  void *this;
  float10 fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  
  piVar2 = (int *)FUN_00c22f50((int)param_1);
  if (piVar2 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
    fVar11 = (float10)(**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    iVar4 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    piVar5 = (int *)FUN_00c420d0((int)(param_1 + 0x30));
    piVar2 = (int *)piVar5[1];
    piVar5 = (int *)*piVar5;
    if (piVar5 != piVar2) {
      do {
        if ((int *)*piVar5 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0xce9f6639);
        }
        piVar6 = FUN_00d99470(piVar6);
        if (piVar6 != (int *)0x0) {
          iVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          if (iVar7 != iVar4) {
            uVar8 = FUN_00c0d560(param_1,(int)piVar6,1.0,0.0);
            if ((char)uVar8 == '\0') {
              cVar1 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar6,0x3f800000,0);
              if (cVar1 == '\0') goto LAB_00da97b3;
            }
            iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
            if (iVar7 == 0x18eb45e) {
              pfVar9 = (float *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
              fVar12 = (pfVar9[1] - pfVar3[1]) * (pfVar9[1] - pfVar3[1]) +
                       (*pfVar9 - *pfVar3) * (*pfVar9 - *pfVar3) +
                       (pfVar9[2] - pfVar3[2]) * (pfVar9[2] - pfVar3[2]);
LAB_00da97a8: ;
              if (fVar12 < (float)(fVar11 * fVar11)) {
                uVar14 = 0x40a00000;
                uVar13 = 0x4000;
                uVar8 = 0;
                this = (void *)FUN_00c22f50((int)param_1);
                FUN_00c8f470(this,uVar8,uVar13,uVar14,piVar6);
                break;
              }
            }
            else {
              iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
              if (iVar7 == 0x18eb4b7) {
                uVar10 = FUN_00da6b10(param_1,piVar6);
                if ((char)uVar10 != '\0') {
                  pfVar9 = (float *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
                  fVar12 = (pfVar9[2] - pfVar3[2]) * (pfVar9[2] - pfVar3[2]) +
                           (pfVar9[1] - pfVar3[1]) * (pfVar9[1] - pfVar3[1]) +
                           (*pfVar9 - *pfVar3) * (*pfVar9 - *pfVar3);
                  goto LAB_00da97a8;
                }
              }
            }
          }
        }
LAB_00da97b3: ;
        piVar5 = piVar5 + 1;
        if (piVar5 == piVar2) {
          return (float10)0;
        }
      } while( true );
    }
  }
  return (float10)0;
}

// FUN_00daafb0 @ 0x00daafb0 (SporeApp(V2).c:1539985) [ci_lift, code_label, regvars, reloc_const, vcall_this]
undefined4 FUN_00daafb0_ghidra(void *param_1)
{
  extern uint LAB_00dab1ac();
  extern uint LAB_00dab1d6();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  uint extraout_EAX;
  uint uVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x20);
  in_stack_00000018[1] = (uint)((float)in_stack_00000018[1] + in_stack_00000020);
  iVar8 = FUN_00c22f50((int)param_1);
  pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
  pfVar10 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fVar15 = *pfVar10;
  fVar1 = *pfVar9;
  fVar2 = pfVar10[1];
  fVar3 = pfVar9[1];
  fVar4 = pfVar10[2];
  fVar5 = pfVar9[2];
  piVar11 = (int *)FUN_00c22f50((int)param_1);
  fVar14 = (float10)(**(code **)(*piVar11 + 0x60))((void *)(piVar11));
  if ((float)fVar14 * (float)fVar14 <=
      (fVar4 - fVar5) * (fVar4 - fVar5) + (fVar15 - fVar1) * (fVar15 - fVar1) +
      (fVar2 - fVar3) * (fVar2 - fVar3)) {
    bVar6 = false;
    cVar7 = FUN_00c0ba30((int)param_1);
    if ((cVar7 != '\0') ||
       (cVar7 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0)), cVar7 == '\0'))
    goto LAB_00dab0af;
  }
  else {
    bVar6 = true;
LAB_00dab0af: ;
    fVar14 = FUN_00ce6900(((int)GIMG(0x1581208)));
    uVar12 = extraout_EAX;
    if ((fVar14 < (float10)(float)in_stack_00000018[1]) ||
       ((bVar6 && (uVar12 = FUN_00cee330((int)param_1 + 0x34), uVar12 != 0)))) {
      return uVar12 & 0xffffff00;
    }
  }
  uVar12 = 0;
  if ((*in_stack_00000018 == 0) ||
     (uVar12 = thunk_FUN_00c0e2c0(param_1,*in_stack_00000018), (char)uVar12 != '\0')) {
    in_stack_00000018[2] = (uint)((float)in_stack_00000018[2] - in_stack_00000020);
  }
  if (0.0 < (float)in_stack_00000018[2] || (float)in_stack_00000018[2] == 0.0) goto LAB_00dab1d6;
  iVar8 = XML_GetIdAttributeIndex_08d0e0(((int)GIMG(0x1581208)));
  fVar15 = (float)iVar8 * 0.001;
  iVar8 = XML_GetIdAttributeIndex(((int)GIMG(0x1581208)));
  fVar14 = (float10)FUN_00572a10((float)iVar8 * 0.001,fVar15);
  in_stack_00000018[2] = (uint)(float)fVar14;
  piVar13 = (int *)0x27844ad;
  iVar8 = FUN_00c22a70((int)param_1);
  piVar11 = piVar13;
  if (iVar8 == 0) {
    iVar8 = FUN_00cee330((int)param_1 + 0x34);
    if (iVar8 != 0) {
      piVar11 = (int *)0x5f0f5c8;
    }
  }
  else {
    iVar8 = FUN_00c22dc0((int)param_1);
    if (iVar8 != 0) {
      iVar8 = FUN_00c9cec0(iVar8);
      piVar11 = *(int **)(iVar8 + 0x28);
      if (piVar11 == (int *)0x0) {
LAB_00dab1ac: ;
        piVar11 = piVar13;
        if (*(int **)(iVar8 + 0x2c) != (int *)0x0) {
          piVar11 = *(int **)(iVar8 + 0x2c);
        }
      }
      else if (*(int *)(iVar8 + 0x2c) == 0) {
        if (piVar11 == (int *)0x0) goto LAB_00dab1ac;
      }
      else {
        fVar14 = FUN_009360d0((int *)&DAT_01601760);
        if (fVar14 <= (float10)0.5) {
          piVar11 = *(int **)(iVar8 + 0x2c);
        }
        else {
          piVar11 = *(int **)(iVar8 + 0x28);
        }
      }
    }
  }
  uVar12 = FUN_00c12190(param_1,piVar11);
  *in_stack_00000018 = uVar12;
LAB_00dab1d6: ;
  return CONCAT31((int3)(uVar12 >> 8),1);
}

// FUN_00dace20 @ 0x00dace20 (SporeApp(V2).c:1540829) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
uint FUN_00dace20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  void *this;
  int *piVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  uint *in_stack_00000018;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)FUN_00c22f50((int)param_1);
  piVar1 = FUN_00c8f6e0(this,in_stack_00000018[3]);
  pfVar2 = (float *)0x0;
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)FUN_00bf3a90((int)piVar1);
    if ((int)pfVar2 < 1) {
      piVar6 = piVar1 + 0xd;
      pfVar2 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
      if ((pfVar2[2] - (float)in_stack_00000018[6]) * (pfVar2[2] - (float)in_stack_00000018[6]) +
          (pfVar2[1] - (float)in_stack_00000018[5]) * (pfVar2[1] - (float)in_stack_00000018[5]) +
          (*pfVar2 - (float)in_stack_00000018[4]) * (*pfVar2 - (float)in_stack_00000018[4]) <= 1.0)
      {
        uVar4 = in_stack_00000018[1];
        if (uVar4 == 0) {
          in_stack_00000018[1] = 1;
          fVar7 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
          fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
          pfVar2 = FUN_00c986d0(this,in_stack_00000018[3],(int *)(in_stack_00000018 + 2),param_1);
          if ((int)in_stack_00000018[2] < 0) {
            return (uint)pfVar2 & 0xffffff00;
          }
          pfVar5 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fStack_24 = *pfVar2 - *pfVar5;
          fStack_20 = pfVar2[1] - pfVar5[1];
          fStack_1c = pfVar2[2] - pfVar5[2];
          FUN_00449c20(&fStack_30,&fStack_24);
          fStack_1c = (float)(fVar8 + (float10)(float)fVar7) + 0.1;
          fStack_24 = fStack_30 * fStack_1c;
          fStack_20 = fStack_2c * fStack_1c;
          fStack_1c = fStack_28 * fStack_1c;
          pfVar2 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fStack_c = fStack_24 + *pfVar2;
          fStack_4 = pfVar2[2] + fStack_1c;
          fStack_8 = pfVar2[1] + fStack_20;
          fStack_18 = -fStack_30;
          fStack_14 = -fStack_2c;
          fStack_10 = -fStack_28;
          pfVar2 = (float *)FUN_00c1c5c0(param_1,2,&fStack_c,&fStack_18,DAT_01572070,DAT_0157206c);
        }
        else if (uVar4 == 1) {
          pfVar2 = (float *)FUN_00c42e20(param_1 + 0x30);
          if ((char)pfVar2 != '\0') {
            iVar3 = FUN_00a68fb0(&DAT_01601760,3);
            FUN_00d9a4a0((int)&fStack_c,param_1,piVar6);
            uVar4 = FUN_00c14910(param_1,(int *)(iVar3 + 0x4c70750),&fStack_c);
            *in_stack_00000018 = uVar4;
            in_stack_00000018[1] = 2;
            return CONCAT31((int3)(uVar4 >> 8),1);
          }
        }
        else {
          pfVar2 = (float *)(uVar4 - 2);
          if (pfVar2 == (float *)0x0) {
            pfVar2 = (float *)thunk_FUN_00c0e2c0(param_1,*in_stack_00000018);
            if ((char)pfVar2 != '\0') return (uint)pfVar2 & 0xffffff00;
          }
        }
        return CONCAT31((int3)((uint)pfVar2 >> 8),1);
      }
    }
  }
  return (uint)pfVar2 & 0xffffff00;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00dad0c0 @ 0x00dad0c0 (SporeApp(V2).c:1540922) [ci_lift, frame, regvars, vcall_this]
uint FUN_00dad0c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *in_stack_0000001c;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  char cVar15;
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  piVar6 = (int *)*in_stack_0000001c;
  if (piVar6 == (int *)0x0) {
    iVar3 = FUN_00c22f50((int)param_1);
    uVar2 = in_stack_0000001c[7];
    uVar11 = (*(int *)(iVar3 + 0x298) - *(int *)(iVar3 + 0x294)) / 0x14;
    if (uVar11 <= uVar2) {
      return uVar11 & 0xffffff00;
    }
    pvVar4 = (void *)FUN_00b3d350();
    pfVar13 = (float *)(*(int *)(iVar3 + 0x294) + uVar2 * 0x14);
    *(undefined1 *)(pfVar13 + 4) = 1;
    FUN_00b815a0(pvVar4,afStack_28,pfVar13);
    uVar11 = in_stack_0000001c[8];
    cVar15 = '\0';
    pvVar5 = (void *)FUN_00b3d4e0();
    piVar6 = FUN_00bc7610(pvVar5,uVar11,cVar15);
    puVar10 = (undefined4 *)(in_stack_0000001c[6] * 0x7b4 + *piVar6);
    uVar11 = puVar10[1];
    iVar12 = 0x18eb4b7;
    iVar3 = 0x55241ec;
    pvVar5 = (void *)FUN_00bc9b00();
    piVar6 = FUN_00bcb0b0(pvVar5,iVar3,uVar11,iVar12);
    puVar1 = (uint *)(piVar6 + 0x69);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = 0xffffffff;
      piVar6[0x6a] = -1;
    }
    FUN_00b7f190(pvVar4,afStack_10,afStack_28);
    puVar7 = (undefined4 *)FUN_0059aed0(afStack_1c,(float *)&DAT_0169f408,afStack_10);
    uStack_34 = *puVar7;
    uStack_30 = puVar7[1];
    uStack_2c = puVar7[2];
    puVar7 = &uStack_34;
    pfVar13 = afStack_28;
    pvVar4 = (void *)FUN_00b3d4e0();
    iVar3 = FUN_00bc65f0(pvVar4,puVar10,pfVar13,puVar7);
    piVar6[0x6a] = iVar3;
    piVar6[0x6b] = 0x41a00000;
    *puVar1 = uVar2;
  }
  FUN_00bcb480((void *)param_1[0x2d3],piVar6,(int)param_1,0,0);
  piVar6 = (int *)piVar6[0x6a];
  cVar15 = '\0';
  piVar14 = param_1;
  pvVar4 = (void *)FUN_00b3d4e0();
  uVar8 = FUN_00bc4900(pvVar4,piVar6,piVar14,cVar15);
  uVar9 = FUN_00c0d0c0(param_1,6,'\x01');
  return CONCAT31((int3)((uint)uVar9 >> 8),(char)uVar8);
}
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef afStack_28
#undef afStack_1c
#undef afStack_10

// FUN_00dad260 @ 0x00dad260 (SporeApp(V2).c:1541001) [vcall_this]
void FUN_00dad260(void *param_1)
{
  int iVar1;
  void *this;
  int iVar2;
  void *pvVar3;
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xb4c) + 0x600);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x1a8);
    pvVar3 = param_1;
    this = (void *)FUN_00b3d4e0();
    rw_audio_core_HELPER_ReorderForS16PolySynth(this,iVar2,(int)pvVar3);
    if (*(int *)(iVar1 + 0x10) == 1) {
      iVar2 = FUN_00c22f50((int)param_1);
      if (*(uint *)(iVar1 + 0x1a4) <
          (uint)((*(int *)(iVar2 + 0x298) - *(int *)(iVar2 + 0x294)) / 0x14)) {
        *(undefined1 *)(*(int *)(iVar2 + 0x294) + 0x10 + *(uint *)(iVar1 + 0x1a4) * 0x14) = 0;
      }
      *(undefined4 *)(iVar1 + 0x1a4) = 0;
    }
  }
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xec))((void *)((int)param_1 + 0xc0));
  FUN_00c14750(param_1,'\x01');
  FUN_00bcb430(*(int *)((int)param_1 + 0xb4c));
  FUN_00c0d0c0(param_1,6,'\0');
  return;
}

// FUN_00dad390 @ 0x00dad390 (SporeApp(V2).c:1541033) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#undef DAT_0169f3b8
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
uint FUN_00dad390_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00dad8f4();
  int *piVar1;
  bool bVar2;
  int *this;
  uint uVar3;
  undefined3 extraout_var;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  undefined4 *in_stack_00000018;
  undefined1 *puVar13;
  float fVar14;
  undefined4 uVar15;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [8], 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define auStack_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  this = BuildingTarget((int *)in_stack_00000018[3]);
  if (this == (int *)0x0) {
    uVar3 = FUN_00da6270(param_1,0x19);
    return uVar3;
  }
  piVar10 = (int *)*in_stack_00000018;
  switch((int)((int *)*in_stack_00000018)) {
  case 0x0: ;
    FUN_00bc97f0((void *)(this[0x2d3] + 8),4,0,0x7f7fffff,param_1);
    FUN_00c14750(this,'\x01');
    (**(code **)(this[0x30] + 0xec))((void *)(this + 0x30));
    fVar11 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
    local_80 = (float *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    fVar14 = (float)((float10)DAT_0157206c + fVar11 + (float10)ghidra_p2f((void *)(local_80)));
    fVar12 = (float)(fVar11 + (float10)ghidra_p2f((void *)(local_80)) + (float10)DAT_01572070);
    puVar8 = (undefined4 *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
    piVar10 = (int *)FUN_00c1c1d0(param_1,2,puVar8,fVar12,fVar14);
    *in_stack_00000018 = 1;
    break;
  case 0x1: ;
    piVar10 = (int *)FUN_00c42e20(param_1 + 0x30);
    if ((char)piVar10 != '\0') {
      local_80 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      pfVar4 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      fStack_44 = *pfVar4 - *local_80;
      fStack_40 = pfVar4[1] - local_80[1];
      fStack_3c = pfVar4[2] - local_80[2];
      FUN_00449c20(&fStack_74,&fStack_44);
      uVar15 = 0x40000000;
      uVar9 = 0x3f800000;
      pfVar4 = &fStack_74;
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      FUN_00c1c5c0(param_1,2,pfVar7,pfVar4,uVar9,uVar15);
      uVar15 = 0x40000000;
      pfVar4 = &fStack_68;
      fStack_68 = -fStack_74;
      uVar9 = 0x3f800000;
      fStack_64 = -fStack_70;
      fStack_60 = -fStack_6c;
      pfVar7 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      FUN_00c1c5c0(this,2,pfVar7,pfVar4,uVar9,uVar15);
      uVar9 = FUN_00c14750(this,'\x01');
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    break;
  case 0x2: ;
    piVar10 = (int *)FUN_00c42e20(param_1 + 0x30);
    if (((char)piVar10 != '\0') &&
       (piVar10 = (int *)FUN_00c42e20(this + 0x30), (char)piVar10 != '\0')) {
      FUN_00c22820((int)param_1);
      uVar9 = FUN_00c12190(param_1,(int *)0x5654d97);
      in_stack_00000018[1] = uVar9;
      uVar9 = FUN_00c12310(this,(int *)0x5bace5e);
      in_stack_00000018[2] = uVar9;
      *in_stack_00000018 = 3;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    break;
  case 0x3: ;
    local_80 = (float *)0xffffffff;
    piVar10 = (int *)FUN_00c14ef0(param_1,0x7d7502fc,&local_80,0,in_stack_00000018[1]);
    if ((char)piVar10 != '\0') {
      FUN_00c24f40(param_1,0xc,(int *)local_80);
      iVar6 = FUN_00c14940(param_1,(int *)0x5654df6,this + 0x30);
      in_stack_00000018[1] = iVar6;
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    break;
  case 0x4: ;
    piVar10 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar10 != '\0') {
      iVar6 = FUN_00c14940(param_1,(int *)0x5654df7,this + 0x30);
      in_stack_00000018[1] = iVar6;
      *in_stack_00000018 = 5;
      piVar10 = (int *)FUN_00bca2c0(param_1[0x2d3]);
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0x19)) {
        puVar8 = FUN_00427fd0((void *)((int)piVar10 + 0x39),in_stack_00000018);
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
    }
    break;
  case 0x5: ;
    bVar2 = FUN_00c25480(param_1,0xc,(int *)0x0);
    piVar10 = (int *)CONCAT31(extraout_var,bVar2);
    if ((bVar2) &&
       (piVar10 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]), (char)piVar10 != '\0')) {
      FUN_00c22f50((int)param_1);
      iVar6 = FUN_00c22f50((int)param_1);
      iVar6 = FUN_00c8fed0(iVar6);
      local_7c = this + 0x30;
      piVar10 = (int *)(iVar6 + 0x70);
      fVar11 = (float10)(**(code **)(*local_7c + 0x74))((void *)(local_7c));
      local_80 = (float *)ghidra_f2p((float)fVar11);
      fVar11 = (float10)(**(code **)(*piVar10 + 0x74))((void *)(piVar10));
      local_80 = (float *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(local_80)) + (float10)1.5));
      pfVar4 = (float *)(**(code **)(*piVar10 + 0x5c))((void *)(piVar10), auStack_34);
      local_78 = (float *)ghidra_f2p((ghidra_p2f((void *)(piStack_84)) * *pfVar4));
      fStack_74 = pfVar4[1] * ghidra_p2f((void *)(piStack_84));
      fStack_70 = pfVar4[2] * ghidra_p2f((void *)(piStack_84));
      pfVar4 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      fStack_60 = *pfVar4 - ghidra_p2f((void *)(local_78));
      fStack_5c = pfVar4[1] - fStack_74;
      fStack_58 = pfVar4[2] - fStack_70;
      pfVar4 = &fStack_60;
      pfVar7 = &fStack_48;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar5,pfVar7,pfVar4);
      puVar13 = auStack_2c;
      uVar9 = 0x3f800000;
      pfVar4 = (float *)(**(code **)(*piVar10 + 0x5c))((void *)(piVar10), puVar13,0x3f800000,0x40000000);
      FUN_00c1c5c0(this,2,&fStack_4c,pfVar4,puVar13,uVar9);
      if (*(int *)(param_1[0x2c8] + 0x544) < *(int *)(this[0x2c8] + 0x544)) {
        FUN_00c0d0c0(this,6,'\x01');
      }
      iVar6 = FUN_00c149c0(param_1,(int *)0x5654df8,piStack_84);
      in_stack_00000018[1] = iVar6;
      *in_stack_00000018 = 6;
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    break;
  case 0x6: ;
    piVar1 = this + 0x30;
    fVar11 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
    local_7c = (int *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    local_80 = (float *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(local_7c))));
    local_7c = (int *)FUN_00c41ec0((int)(param_1 + 0x30));
    if (local_7c[0x17] == 0) {
LAB_00dad8f4: ;
      fVar11 = (float10)FUN_00572a10(0.0,1.0);
      local_78 = (float *)ghidra_f2p((float)-(fVar11 + (float10)ghidra_p2f((void *)(local_80))));
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_1c);
      local_78 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_7c)) * *pfVar4));
      fStack_74 = pfVar4[1] * ghidra_p2f((void *)(local_7c));
      fStack_70 = pfVar4[2] * ghidra_p2f((void *)(local_7c));
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_50 = fStack_74 + *pfVar4;
      fStack_48 = pfVar4[2] + fStack_6c;
      fStack_4c = pfVar4[1] + fStack_70;
      pfVar4 = &fStack_50;
      pfVar7 = &fStack_44;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar5,pfVar7,pfVar4);
      FUN_00c1c1d0(param_1,2,&fStack_44,0x3f800000,0x40000000);
    }
    else {
      local_78 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar4 = (float *)FUN_00c423c0(local_7c);
      if ((ghidra_p2f((void *)(local_80)) + 2.0) * (ghidra_p2f((void *)(local_80)) + 2.0) <
          (pfVar4[2] - local_78[2]) * (pfVar4[2] - local_78[2]) +
          (pfVar4[1] - local_78[1]) * (pfVar4[1] - local_78[1]) +
          (*pfVar4 - *local_78) * (*pfVar4 - *local_78)) goto LAB_00dad8f4;
    }
    piVar10 = (int *)FUN_00c42e20(piVar1);
    if ((((char)piVar10 != '\0') || ((*(byte *)(this + 0xcc) & 1) != 0)) &&
       ((uVar9 = FUN_00c42e20(param_1 + 0x30), (char)uVar9 != '\0' ||
        (piVar10 = param_1, (*(byte *)(param_1 + 0xcc) & 1) != 0)))) {
      FUN_00c22f50((int)param_1);
      iVar6 = FUN_00c22f50((int)param_1);
      iVar6 = FUN_00c8fed0(iVar6);
      local_7c = (int *)(iVar6 + 0x70);
      fVar11 = (float10)(**(code **)(*(int *)(iVar6 + 0x70) + 0x74))((void *)(iVar6 + 0x70));
      local_78 = (float *)ghidra_f2p((float)fVar11);
      fVar11 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      fVar14 = (float)((float10)ghidra_p2f((void *)(local_78)) - (fVar11 + fVar11));
      fVar12 = 0.0;
      if (0.0 <= fVar14) {
        fVar12 = fVar14;
      }
      fVar14 = 0.0;
      fStack_44 = fVar12;
      pfVar7 = (float *)(**(code **)(*local_7c + 0x2c))((void *)(local_7c));
      pfVar4 = &fStack_74;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar5,pfVar4,pfVar7,fVar14,fVar12);
      FUN_00c190e0(this,(float *)0x0,&fStack_74,&DAT_0169f3b8,0.0,'\x01');
      FUN_00c1c1d0(this,2,&fStack_74,0x3f800000,0x40000000);
      FUN_00c0d0c0(this,6,'\0');
      uVar15 = 0x40000000;
      uVar9 = 0x3f800000;
      puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      FUN_00c1c1d0(param_1,2,puVar8,uVar9,uVar15);
      uVar9 = FUN_00c12190(param_1,(int *)0x5654df9);
      in_stack_00000018[1] = uVar9;
      *in_stack_00000018 = 7;
      uVar9 = FUN_00da61e0((int)param_1,0x19);
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    break;
  case 0x7: ;
    piVar10 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar10 != '\0') {
      uVar9 = FUN_00c12190(param_1,(int *)0x5654df4);
      in_stack_00000018[1] = uVar9;
      *in_stack_00000018 = 8;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    break;
  case 0x8: ;
    local_78 = (float *)0xffffffff;
    piVar10 = (int *)FUN_00c14ef0(param_1,-0x405af4a6,&local_78,0,in_stack_00000018[1]);
    if ((char)piVar10 != '\0') {
      *in_stack_00000018 = 0;
      uVar3 = FUN_00da6270(param_1,0x19);
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)piVar10 >> 8),1);
}
#undef piStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef auStack_34
#undef auStack_2c
#undef auStack_1c
#undef DAT_0157206c
#undef DAT_01572070
#undef DAT_0169f3b8
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))

// FUN_00dae2a0 @ 0x00dae2a0 (SporeApp(V2).c:1541404) [ci_lift, frame, regvars, vcall_this]
uint FUN_00dae2a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  char cVar11;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  char cVar12;
  undefined4 *puVar13;
  float fVar14;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  *in_stack_00000018 = 0x41200000;
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  in_stack_00000018[2] = 0xffffffff;
  uVar6 = *(uint *)(in_stack_0000001c + 0x1c);
  uVar9 = *(uint *)(in_stack_0000001c + 0x18) & 0xffff;
  cVar11 = (*(uint *)(in_stack_0000001c + 0x18) & 0xffff0000) != 0;
  iVar1 = FUN_00c22f50((int)param_1);
  if (*(int *)(iVar1 + 0x26c) == -1) {
    cVar12 = '\0';
    pvVar2 = (void *)FUN_00b3d4e0();
    piVar3 = FUN_00bc7610(pvVar2,uVar6,cVar12);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      uVar6 = (piVar3[1] - *piVar3) / 0x7b4;
      if (uVar9 < uVar6) {
        puVar10 = (undefined4 *)(uVar9 * 0x7b4 + *piVar3);
        puVar13 = local_c;
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x120) + 0x5c))((void *)(iVar1 + 0x120));
        puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120), uVar4);
        pvVar2 = (void *)FUN_00b3d4e0();
        uVar6 = FUN_00bc65f0(pvVar2,puVar10,puVar5,puVar13);
        *(uint *)(iVar1 + 0x26c) = uVar6;
      }
    }
    if (*(int *)(iVar1 + 0x26c) == -1) {
      return uVar6 & 0xffffff00;
    }
  }
  piVar3 = (int *)FUN_00cee330((int)(param_1 + 0xd));
  if (piVar3 != (int *)0x0) {
    fVar14 = (float)piVar3[0x4d];
    pvVar2 = (void *)FUN_00c22f50((int)param_1);
    FUN_00c94b50(pvVar2,fVar14);
    iVar7 = FUN_00c22f50((int)param_1);
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(iVar7 + 0x20c);
    }
    pvVar2 = (void *)FUN_00b3d2b0();
    FUN_00ac7eb0(pvVar2,piVar3,piVar8);
  }
  piVar3 = param_1 + 0x30;
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  pvVar2 = (void *)FUN_00b3d310();
  FUN_00b45410(pvVar2,piVar3);
  piVar3 = *(int **)(iVar1 + 0x26c);
  in_stack_00000018[2] = piVar3;
  pvVar2 = (void *)FUN_00b3d4e0();
  uVar6 = FUN_00bc4900(pvVar2,piVar3,param_1,cVar11);
  return uVar6;
}
#undef local_c

// FUN_00daeee0 @ 0x00daeee0 (SporeApp(V2).c:1541647) [ci_lift, regvars, vcall_this]
float10 FUN_00daeee0_ghidra(int *param_1)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  int *piVar10;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int *piStack_c;
  
  iVar2 = FUN_00c22dc0((int)param_1);
  if (iVar2 == 9) {
    iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    piVar8 = param_1 + 0x30;
    pfVar3 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    piStack_c = (int *)0x0;
    fVar9 = FUN_004e1c70(DAT_01581288,0x9c37dc,20.0);
    param_1 = (int *)ghidra_f2p((float)(fVar9 * fVar9));
    piVar4 = (int *)FUN_00c420d0((int)piVar8);
    piVar8 = (int *)*piVar4;
    piVar4 = (int *)piVar4[1];
    if (piVar8 != piVar4) {
      do {
        if ((int *)*piVar8 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0xb8))((void *)(*piVar8), 0xce9f6639);
        }
        piVar5 = FUN_00d99470(piVar5);
        if (piVar5 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          if (iVar6 == iVar2) {
            fVar1 = (float)piVar5[0x178];
            fVar9 = (float10)(**(code **)(piVar5[0x16a] + 0x58))((void *)(piVar5 + 0x16a));
            if ((float10)fVar1 < fVar9) {
              pfVar7 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
              piVar10 = (int *)ghidra_f2p(((*pfVar3 - *pfVar7) * (*pfVar3 - *pfVar7) +
                                (pfVar3[1] - pfVar7[1]) * (pfVar3[1] - pfVar7[1]) +
                               (pfVar3[2] - pfVar7[2]) * (pfVar3[2] - pfVar7[2])));
              if (ghidra_p2f((void *)(piVar10)) < ghidra_p2f((void *)(param_1))) {
                param_1 = piVar10;
                piStack_c = piVar5;
              }
            }
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != piVar4);
      if (piStack_c != (int *)0x0) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        in_stack_00000014[1] = piStack_c + 0x16a;
        *in_stack_00000018 = 1;
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00daf2e0 @ 0x00daf2e0 (SporeApp(V2).c:1541718) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
uint FUN_00daf2e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  uint in_EAX;
  uint *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  int in_stack_00000014;
  int *in_stack_00000018;
  float in_stack_00000020;
  int *piVar11;
  float fVar12;
  float fVar13;
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (7.0 < (float)in_stack_00000018[1]) {
    return in_EAX & 0xffffff00;
  }
  in_stack_00000018[1] = (int)((float)in_stack_00000018[1] + in_stack_00000020);
  if (*in_stack_00000018 == 0) {
    puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x8000);
    if ((puVar1 == (uint *)0x0) || (puVar1[3] != 0x5f0abb4)) {
      if (in_stack_00000014 == 1) {
        iVar7 = FUN_00a68fb0(&DAT_01601760,3);
        piVar11 = (int *)(iVar7 + 0x2481dc8);
      }
      else {
        piVar11 = (int *)0x2c38d92;
      }
    }
    else {
      piVar11 = (int *)0x5f0abb4;
    }
    FUN_00c12310(param_1,piVar11);
    piVar11 = (int *)FUN_00c22f50((int)param_1);
    fVar9 = (float10)(**(code **)(*piVar11 + 0x60))((void *)(piVar11));
    fVar12 = (float)fVar9;
    uStack_64 = DAT_0169f3b8;
    uStack_60 = DAT_0169f3bc;
    uStack_5c = DAT_0169f3c0;
    if (*(char *)((int)piVar11 + 0x556) == '\0') {
      fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
      fVar13 = (float)(fVar9 + (float10)fVar12);
      pfVar2 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
      pfVar3 = afStack_c;
      pvVar5 = (void *)FUN_00b3d350();
      puVar6 = (undefined4 *)FUN_00b81780(pvVar5,pfVar3,pfVar2,fVar12,fVar13);
      uStack_64 = *puVar6;
      uStack_60 = puVar6[1];
      uStack_5c = puVar6[2];
    }
    else {
      pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      pfVar3 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
      pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_58 = *pfVar4 - *pfVar3;
      fStack_54 = pfVar4[1] - pfVar3[1];
      fStack_50 = pfVar4[2] - pfVar3[2];
      FUN_00449c20(afStack_3c,&fStack_58);
      fVar9 = (float10)FUN_00572a10(-1.3962634,1.3962634);
      pfVar3 = FUN_00449c20(afStack_30,pfVar2);
      fVar10 = (float10)fsin((float10)(float)fVar9 * (float10)0.5);
      fStack_50 = (float)fVar10;
      fVar9 = (float10)fcos((float10)(float)fVar9 * (float10)0.5);
      fStack_58 = fStack_50 * *pfVar3;
      fStack_54 = pfVar3[1] * fStack_50;
      fStack_50 = pfVar3[2] * fStack_50;
      fStack_4c = (float)fVar9;
      pfVar4 = (float *)FUN_0059aed0(afStack_24,afStack_3c,&fStack_58);
      fStack_48 = *pfVar4 * fVar12 + *pfVar2;
      fStack_44 = pfVar2[1] + pfVar4[1] * fVar12;
      pfVar3 = &fStack_48;
      fStack_40 = pfVar2[2] + pfVar4[2] * fVar12;
      pfVar2 = afStack_18;
      pvVar5 = (void *)FUN_00b3d350();
      puVar6 = (undefined4 *)FUN_00b815a0(pvVar5,pfVar2,pfVar3);
      uStack_64 = *puVar6;
      uStack_60 = puVar6[1];
      uStack_5c = puVar6[2];
    }
    FUN_00c1c1d0(param_1,3,&uStack_64,0x3f800000,0x40000000);
    piVar11 = (int *)FUN_00cee330((int)param_1 + 0x34);
    in_EAX = 0;
    if (piVar11 != (int *)0x0) {
      iVar7 = FUN_00b3d2b0();
      piVar8 = (int *)FUN_00ac79d0(iVar7);
      FUN_00b3d2b0();
      in_EAX = FUN_00ac7de0(piVar11,piVar8);
    }
    *in_stack_00000018 = 1;
  }
  else {
    in_EAX = *in_stack_00000018 - 1;
    if (in_EAX == 0) {
      in_EAX = FUN_00c42e20((int *)((int)param_1 + 0xc0));
      if ((char)in_EAX != '\0') {
        if ((char)in_stack_00000018[2] != '\0') {
          *in_stack_00000018 = 0;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
        return in_EAX & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00daf620 @ 0x00daf620 (SporeApp(V2).c:1541849) [ci_lift, regvars, vcall_this]
bool FUN_00daf620_ghidra(void *param_1)
{
  int *piVar1;
  float fVar2;
  int *piVar3;
  int *in_stack_00000018;
  int in_stack_0000001c;
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  if (*(int **)(in_stack_0000001c + 4) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0xb033b403);
  }
  piVar1 = (int *)*in_stack_00000018;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *in_stack_00000018 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  fVar2 = (float)*(int *)(in_stack_0000001c + 0x18);
  if (*(int *)(in_stack_0000001c + 0x18) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  in_stack_00000018[1] = (int)(fVar2 * fVar2);
  FUN_00c12310(param_1,(int *)0x2481dce);
  return *in_stack_00000018 != 0;
}

// FUN_00daf820 @ 0x00daf820 (SporeApp(V2).c:1541888) [ci_lift, frame, regvars, vcall_this]
uint FUN_00daf820_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  void *this;
  undefined3 extraout_var;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined3 extraout_var_00;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  undefined4 *in_stack_00000018;
  float fVar11;
  float fVar12;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar9 = FUN_00c0b9c0((int)param_1);
  if (fVar9 == (float10)0) {
    uVar3 = FUN_00da6270(param_1,5);
    return uVar3;
  }
  uVar8 = *in_stack_00000018;
  switch(uVar8) {
  case 0: ;
    cVar1 = FUN_00c22ca0((int)param_1);
    if (cVar1 == '\0') {
      piVar6 = (int *)in_stack_00000018[3];
      pfVar4 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
      pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_c = *pfVar5 - *pfVar4;
      fStack_8 = pfVar5[1] - pfVar4[1];
      fStack_4 = pfVar5[2] - pfVar4[2];
      fVar9 = (float10)(**(code **)(*piVar6 + 0x60))((void *)(piVar6));
      if (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c <=
          (float)fVar9 * (float)fVar9) {
        uVar8 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xec))((void *)((int)param_1 + 0xc0));
        *in_stack_00000018 = 1;
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      fVar9 = (float10)(**(code **)(*piVar6 + 0x60))((void *)(piVar6));
      fVar12 = (float)fVar9;
      fVar11 = 2.0;
      pfVar5 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
      pfVar4 = &fStack_c;
      this = (void *)FUN_00b3d350();
      FUN_00b81780(this,pfVar4,pfVar5,fVar11,fVar12);
      uVar8 = FUN_00c1c1d0(param_1,2,&fStack_c,0x3f800000,0x40000000);
      *in_stack_00000018 = 1;
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    uVar8 = FUN_00c263e0(param_1,(int *)0x0);
    break;
  case 1: ;
    uVar8 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)uVar8 != '\0') {
      fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0x5a8) + 0x58))((void *)((int)param_1 + 0x5a8));
      piVar6 = FUN_00c8f6e0((void *)in_stack_00000018[3],9);
      if (piVar6 == (int *)0x0) {
        fVar12 = 2.0;
        uVar8 = 0xa1b01538;
      }
      else {
        fVar12 = 5.0;
        uVar8 = 0xf3faac05;
      }
      fVar10 = FUN_004e1c70(DAT_0158128c,uVar8,fVar12);
      in_stack_00000018[2] =
           (float)(fVar10 * (float10)(float)(fVar9 * (float10)0.01) * (float10)0.001);
      FUN_00c12310(param_1,(int *)0x2796b22);
      uVar8 = FUN_00c12190(param_1,(int *)0x2796b25);
      *in_stack_00000018 = 2;
      *(undefined1 *)(in_stack_00000018 + 1) = 1;
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    break;
  case 2: ;
    bVar2 = thunk_FUN_00c0e170(param_1,0x2796b22);
    uVar8 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00c0e0c0((int)param_1);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_00c12190(param_1,(int *)0x2796b25);
      }
      *in_stack_00000018 = 3;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 3: ;
    piVar6 = (int *)FUN_00b3d260();
    iVar7 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
    fVar12 = (float)iVar7;
    if (iVar7 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    FUN_00bfd1a0((int *)((int)param_1 + 0x5a8),fVar12 * (float)in_stack_00000018[2]);
    fVar12 = *(float *)((int)param_1 + 0x5e0);
    uVar8 = (**(code **)(*(int *)((int)param_1 + 0x5a8) + 0x58))((void *)((int)param_1 + 0x5a8));
    if (extraout_ST0 <= (float10)fVar12) {
      uVar8 = FUN_00c12190(param_1,(int *)0x2796b28);
      *in_stack_00000018 = 4;
      *(undefined1 *)(in_stack_00000018 + 1) = 0;
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    break;
  case 4: ;
    bVar2 = thunk_FUN_00c0e170(param_1,0x2796b28);
    uVar8 = CONCAT31(extraout_var_00,bVar2);
    if (bVar2) {
      uVar3 = FUN_00da6270(param_1,5);
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dafd90 @ 0x00dafd90 (SporeApp(V2).c:1542079) [ci_lift, vcall_this]
void FUN_00dafd90_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  
  FUN_00c14750(param_1,'\0');
  FUN_00c17350(param_1,0x55559ef,0);
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  if (*(int *)(param_3 + 4) != 0) {
    FUN_00c9d020(*(int *)(param_3 + 4));
  }
  if (*(char *)(param_3 + 0x14) != '\0') {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c02) {
      cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
      if (cVar1 != '\0') {
        iVar3 = FUN_00cd3440();
        iVar3 = FUN_00b6fa60(iVar3);
        if (iVar3 != 0) {
          uVar5 = 0x7d7315c8;
          pvVar4 = (void *)FUN_00cd40b0();
          FUN_00cd6980(pvVar4,uVar5);
        }
      }
    }
  }
  pvVar4 = (void *)FUN_00c22f50((int)param_1);
  if ((pvVar4 != (void *)0x0) && (iVar3 = *(int *)(param_3 + 0x18), -1 < iVar3)) {
    uVar5 = (**(code **)(**(int **)(param_3 + 4) + 0x58))((void *)(*(int *)(param_3 + 4)));
    FUN_00c98750(pvVar4,uVar5,iVar3);
  }
  if (*(int **)(param_3 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dafe51. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_3 + 4) + 4))((void *)(*(int *)(param_3 + 4)));
    return;
  }
  return;
}

// FUN_00dafe60 @ 0x00dafe60 (SporeApp(V2).c:1542125) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dafe60_ghidra(int *param_1)
{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *in_stack_00000018;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    in_stack_00000018[3] = 0;
  }
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x200000,0);
  *in_stack_00000018 = 5;
  piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x116d858);
  piVar8 = (int *)in_stack_00000018[2];
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    in_stack_00000018[2] = piVar3;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar4 = (int *)GetInterfaceFromStimulus((int)puVar2,0xee02c7);
  piVar3 = (int *)in_stack_00000018[1];
  piVar8 = in_stack_00000018 + 1;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *piVar8 = (int)piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x4f396a66);
  if (((in_stack_00000018[2] == 0) && (*piVar8 == 0)) && (piVar3 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    piVar3 = FUN_00b5f950(piVar8,piVar3);
  }
  if (in_stack_00000018[2] == 0) {
    if ((int *)*piVar8 == (int *)0x0) {
      return (uint)piVar3 & 0xffffff00;
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar8 + 0x58))((void *)(*piVar8));
    piVar3 = (int *)in_stack_00000018[3];
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[3] = piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*piVar8 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar8 + 0x120;
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar5,1,1);
    iVar5 = *piVar8;
  }
  else {
    piVar3 = (int *)FUN_00c9d9e0(in_stack_00000018[2]);
    piVar8 = (int *)in_stack_00000018[3];
    if (piVar3 != piVar8) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      in_stack_00000018[3] = piVar3;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    if (in_stack_00000018[2] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = in_stack_00000018[2] + 0x120;
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar5,1,1);
    iVar5 = in_stack_00000018[2];
  }
  puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
  in_stack_00000018[4] = *puVar6;
  in_stack_00000018[5] = puVar6[1];
  pcVar11 = FUN_00da75e0;
  iVar5 = 0x567cb98;
  in_stack_00000018[6] = puVar6[2];
  in_stack_00000018[7] = 0xffffffff;
  in_stack_00000018[0xb] = 0;
  in_stack_00000018[0xc] = 1;
  piVar8 = param_1;
  pvVar7 = (void *)FUN_00bc9b00();
  piVar8 = FUN_00bca620(pvVar7,iVar5,pcVar11,piVar8);
  if (piVar8 == (int *)0x0) {
    iVar12 = 0x18eb4b7;
    uVar10 = 0xf;
    iVar5 = 0x567cb98;
    pvVar7 = (void *)FUN_00bc9b00();
    piVar8 = FUN_00bcb0b0(pvVar7,iVar5,uVar10,iVar12);
    if (piVar8 != (int *)0xfffffe5c) {
      piVar8[0x74] = 0;
      piVar8[0x75] = 0;
    }
    *(undefined1 *)(piVar8 + 0x71) = 0;
    piVar8[0x6f] = 0;
    piVar8[0x70] = DAT_01581370;
    piVar8[0x73] = 0;
  }
  FUN_00bcb480((void *)param_1[0x2d3],piVar8,(int)param_1,0,0);
  cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
  if ((cVar1 == '\0') && ((char)piVar8[0x71] == '\0')) {
    puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x1000000);
    if (puVar2 != (uint *)0x0) {
      *in_stack_00000018 = 1;
    }
  }
  iVar5 = FUN_00c22dd0((int)param_1);
  if (iVar5 != 1) {
    iVar5 = FUN_00c22dc0((int)param_1);
    if (iVar5 != 9) {
      FUN_00c24f40(param_1,0,(int *)0xffffffff);
      uVar9 = FUN_00c0b970(param_1,0);
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
  FUN_00c26310(param_1,(int *)0xffffffff);
  uVar9 = FUN_00c0b970(param_1,0);
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}

// FUN_00db0130 @ 0x00db0130 (SporeApp(V2).c:1542273) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00db0130_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  char cVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  undefined4 *in_stack_00000018;
  float in_stack_0000001c;
  int iVar15;
  uint uVar16;
  code *pcVar17;
  int iVar18;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    in_stack_00000018[3] = 0;
    in_stack_00000018[4] = 0;
    in_stack_00000018[5] = 0;
  }
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x2000,0);
  piVar5 = (int *)0x0;
  if (puVar3 != (uint *)0x0) {
    piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0x4f396a66);
    piVar12 = (int *)in_stack_00000018[2];
    piVar5 = piVar4;
    if (piVar4 != piVar12) {
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[2] = piVar4;
      if (piVar12 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    if (in_stack_00000018[2] == 0) {
      piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0x4f176642);
      piVar12 = (int *)in_stack_00000018[3];
      piVar5 = piVar4;
      if (piVar4 != piVar12) {
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)*piVar4)((void *)(piVar4));
        }
        in_stack_00000018[3] = piVar4;
        if (piVar12 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
      }
      if (in_stack_00000018[3] != 0) {
        piVar5 = (int *)FUN_00c22f50(in_stack_00000018[3]);
        piVar5 = FUN_00b5f950(in_stack_00000018 + 2,piVar5);
      }
    }
  }
  if (in_stack_00000018[2] != 0) {
    in_stack_00000018[9] = 0xffffffff;
    in_stack_00000018[0xd] = 0;
    if (in_stack_0000001c != 0.0) {
      if (*(int **)((int)in_stack_0000001c + 8) == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(**(int **)((int)in_stack_0000001c + 8) + 0xc))((void *)(*(int *)((int)in_stack_0000001c + 8)), 0x4ffcdeda);
      }
      piVar12 = (int *)in_stack_00000018[4];
      if (piVar5 != piVar12) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        in_stack_00000018[4] = piVar5;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
      }
    }
    uStack_2c = in_stack_00000018[2];
    uStack_28 = in_stack_00000018[3];
    puVar10 = &uStack_2c;
    pcVar17 = FUN_00dabbe0;
    iVar15 = 0x567cb99;
    pvVar6 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bca620(pvVar6,iVar15,pcVar17,puVar10);
    if (piVar5 == (int *)0x0) {
      iVar18 = 0x18eb4b7;
      uVar16 = 0xf;
      iVar15 = 0x567cb99;
      pvVar6 = (void *)FUN_00bc9b00();
      piVar5 = FUN_00bcb0b0(pvVar6,iVar15,uVar16,iVar18);
      pfVar11 = (float *)(piVar5 + 0x69);
      if (pfVar11 != (float *)0x0) {
        piVar5[0x74] = 0;
        piVar5[0x75] = 0;
      }
      *(undefined1 *)(piVar5 + 0x71) = 0;
      piVar5[0x6f] = 0;
      fVar13 = FUN_004e1c70(DAT_01581288,0xd9471e5f,25.0);
      piVar5[0x70] = (int)(float)fVar13;
      piVar12 = (int *)in_stack_00000018[2];
      piVar4 = (int *)piVar5[0x74];
      if (piVar12 != piVar4) {
        if (piVar12 != (int *)0x0) {
          (**(code **)*piVar12)((void *)(piVar12));
        }
        piVar5[0x74] = (int)piVar12;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar12 = (int *)in_stack_00000018[3];
      piVar4 = (int *)piVar5[0x75];
      if (piVar12 != piVar4) {
        if (piVar12 != (int *)0x0) {
          (**(code **)*piVar12)((void *)(piVar12));
        }
        piVar5[0x75] = (int)piVar12;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (piVar5[0x75] != 0) {
        FUN_00bc97f0((void *)(*(int *)(piVar5[0x75] + 0xb4c) + 8),0,2,0x3f800000,(int *)0x0);
      }
      cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
      if (cVar2 == '\0') {
        (**(code **)(*(int *)in_stack_00000018[2] + 100))();
        pfVar7 = (float *)FUN_00c91190((void *)in_stack_00000018[2],afStack_c,1);
        fStack_24 = *pfVar7;
        fStack_20 = pfVar7[1];
        fStack_1c = pfVar7[2];
        fStack_18 = fStack_24;
        fStack_14 = fStack_20;
        fStack_10 = fStack_1c;
        fVar13 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
        fVar14 = (float)((fVar13 + (float10)1.0) * (float10)4.0);
        pfVar7 = (float *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x120) + 0x2c))((void *)(in_stack_00000018[2] + 0x120));
        fStack_18 = fStack_18 - *pfVar7;
        fStack_14 = fStack_14 - pfVar7[1];
        fStack_10 = fStack_10 - pfVar7[2];
        pfVar9 = FUN_00449c20(afStack_c,&fStack_18);
        pfVar7 = &fStack_24;
        pfVar8 = afStack_c;
        fStack_24 = *pfVar9 * fVar14 + fStack_24;
        fStack_20 = pfVar9[1] * fVar14 + fStack_20;
        fStack_1c = pfVar9[2] * fVar14 + fStack_1c;
        pvVar6 = (void *)FUN_00b3d350();
        pfVar7 = (float *)FUN_00b815a0(pvVar6,pfVar8,pfVar7);
        *pfVar11 = *pfVar7;
        piVar5[0x6a] = (int)pfVar7[1];
        piVar5[0x6b] = (int)pfVar7[2];
        pfVar7 = (float *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x120) + 0x2c))((void *)(in_stack_00000018[2] + 0x120));
        fStack_18 = *pfVar7 - fStack_24;
        fStack_14 = pfVar7[1] - fStack_20;
        fStack_10 = pfVar7[2] - fStack_1c;
        FUN_00449c20(&fStack_24,&fStack_18);
        piVar5[0x6c] = (int)fStack_24;
        piVar5[0x6d] = (int)fStack_20;
        piVar5[0x6e] = (int)fStack_1c;
      }
      else {
        iVar15 = piVar5[0x75];
        in_stack_00000018[9] = 0xffffffff;
        if (iVar15 == 0) {
          pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) +
                                        0x2c))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
          *pfVar11 = *pfVar7;
          piVar5[0x6a] = (int)pfVar7[1];
          piVar5[0x6b] = (int)pfVar7[2];
          piVar12 = (int *)(**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) +
                                       0x5c))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34), afStack_c);
          piVar5[0x6c] = *piVar12;
          piVar5[0x6d] = piVar12[1];
          piVar5[0x6e] = piVar12[2];
        }
        else {
          iVar15 = piVar5[0x75];
          pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          pfVar8 = (float *)(**(code **)(*(int *)(iVar15 + 0xc0) + 0x2c))((void *)(iVar15 + 0xc0));
          fStack_18 = *pfVar8 - *pfVar7;
          fStack_14 = pfVar8[1] - pfVar7[1];
          fStack_10 = pfVar8[2] - pfVar7[2];
          FUN_00449c20(&fStack_24,&fStack_18);
          pfVar7 = (float *)(**(code **)(*(int *)(piVar5[0x75] + 0xc0) + 0x2c))((void *)(piVar5[0x75] + 0xc0));
          *pfVar11 = *pfVar7;
          piVar5[0x6a] = (int)pfVar7[1];
          piVar5[0x6b] = (int)pfVar7[2];
          FUN_00436ce0(&fStack_18,pfVar11);
          pfVar7 = (float *)(piVar5 + 0x6c);
          fVar14 = fStack_20 * fStack_14 + fStack_1c * fStack_10 + fStack_18 * fStack_24;
          *pfVar7 = fStack_24 - fStack_18 * fVar14;
          piVar5[0x6d] = (int)(fStack_20 - fStack_14 * fVar14);
          piVar5[0x6e] = (int)(fStack_1c - fStack_10 * fVar14);
          pfVar8 = FUN_00449c20(afStack_c,pfVar7);
          *pfVar7 = *pfVar8;
          piVar5[0x6d] = (int)pfVar8[1];
          piVar5[0x6e] = (int)pfVar8[2];
        }
      }
      pfVar7 = (float *)(piVar5 + 0x6c);
      if (in_stack_00000018[4] != 0) {
        puVar10 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[4] + 0x34) + 0x2c))((void *)(in_stack_00000018[4] + 0x34));
        in_stack_00000018[6] = *puVar10;
        in_stack_00000018[7] = puVar10[1];
        in_stack_00000018[8] = puVar10[2];
        SP_cGameBundleContainer_operator(in_stack_00000018 + 5,*(int **)(in_stack_00000018[4] + 0x128));
      }
      if (piVar5[0x75] == 0) {
        fVar13 = (float10)(**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) +
                                      0x74))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
        iVar15 = FUN_00c22f50((int)param_1);
        fVar14 = *(float *)(iVar15 + 0x268);
        iVar15 = FUN_00c22f50((int)param_1);
        fVar1 = *(float *)(iVar15 + 0x268) * 0.5;
        fVar1 = fVar1 + fVar1;
        in_stack_0000001c = SQRT((float)piVar5[6] * fVar1 * fVar1);
        puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(100,"Simulator/GiftActionCircle",0);
        if (puVar10 == (undefined4 *)0x0) {
          iVar15 = 0;
        }
        else {
          iVar15 = FUN_00afba10(puVar10);
        }
        fVar14 = in_stack_0000001c + fVar14 + (float)fVar13;
        piVar5[0x72] = iVar15;
        fStack_18 = *pfVar11 - fVar14 * *pfVar7;
        fStack_14 = (float)piVar5[0x6a] - (float)piVar5[0x6d] * fVar14;
        fStack_10 = (float)piVar5[0x6b] - (float)piVar5[0x6e] * fVar14;
        pfVar11 = &fStack_18;
      }
      else {
        iVar15 = FUN_00c22f50((int)param_1);
        fVar14 = *(float *)(iVar15 + 0x268) * 0.5;
        fVar14 = fVar14 + fVar14;
        in_stack_0000001c = SQRT((float)piVar5[6] * fVar14 * fVar14);
        puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(100,"Simulator/GiftActionCircle",0);
        if (puVar10 == (undefined4 *)0x0) {
          iVar15 = 0;
        }
        else {
          iVar15 = FUN_00afba10(puVar10);
        }
        piVar5[0x72] = iVar15;
        iVar15 = FUN_00c22f50(piVar5[0x75]);
        fVar14 = *(float *)(iVar15 + 0x268);
        iVar15 = FUN_00c22f50((int)param_1);
        fStack_10 = *(float *)(iVar15 + 0x268) + fVar14 + in_stack_0000001c;
        fStack_18 = *pfVar7 * fStack_10;
        fStack_14 = (float)piVar5[0x6d] * fStack_10;
        fStack_10 = (float)piVar5[0x6e] * fStack_10;
        pfVar11 = (float *)(**(code **)(*(int *)(piVar5[0x75] + 0xc0) + 0x2c))((void *)(piVar5[0x75] + 0xc0));
        fStack_24 = *pfVar11 - fStack_18;
        fStack_20 = pfVar11[1] - fStack_14;
        fStack_1c = pfVar11[2] - fStack_10;
        pfVar11 = &fStack_24;
      }
      pfVar8 = afStack_c;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar6,pfVar8,pfVar11);
      FUN_00af9cf0((void *)piVar5[0x72],afStack_c,in_stack_0000001c,pfVar7,0);
      iVar15 = FUN_00c22f50((int)param_1);
      FUN_00afef10((void *)piVar5[0x72],0,*(float *)(iVar15 + 0x268) * 0.5 + 1.0);
      FUN_00d9aa20((void *)piVar5[0x72]);
    }
    FUN_00bcb480((void *)param_1[0x2d3],piVar5,(int)param_1,0,0);
    piVar12 = (int *)FUN_00cee330((int)(param_1 + 0xd));
    if (piVar12 != (int *)0x0) {
      if ((piVar12[0x4b] == 5) && ((char)piVar5[0x71] != '\x01')) {
        SP_cGroupData_SetPrimaryAgent(piVar5,(int)param_1);
        FUN_00b5f950(in_stack_00000018 + 1,piVar12);
        *(undefined1 *)(piVar5 + 0x71) = 1;
      }
      else {
        iVar15 = FUN_00b3d2b0();
        piVar4 = (int *)FUN_00ac79d0(iVar15);
        FUN_00b3d2b0();
        FUN_00ac7de0(piVar12,piVar4);
      }
    }
    *in_stack_00000018 = 1;
    uVar16 = FUN_00bca810((void *)param_1[0x2d2],1,2,param_1,3.4028235e+38,(undefined4 *)0x0,
                          (int *)0x0);
    if (piVar5[0x75] != 0) {
      uVar16 = (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar5[0x75] + 0x5a8,0,2);
    }
    return CONCAT31((int3)(uVar16 >> 8),1);
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00db10d0 @ 0x00db10d0 (SporeApp(V2).c:1542808) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00db10d0_ghidra(int *param_1)
{
  extern uint LAB_00db1279();
  extern uint LAB_0135b1e8();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint in_stack_00000014;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  
  piVar9 = (int *)0x0;
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
    in_stack_00000018[4] = 0;
    in_stack_00000018[5] = 0;
    in_stack_00000018[6] = 0;
  }
  in_stack_00000018[2] = 0;
  in_stack_00000018[0xc] = 0xffffffff;
  in_stack_00000018[7] = 0;
  in_stack_00000018[0xd] = 0;
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x100000,0);
  if (in_stack_0000001c == 0) {
    if (puVar1 != (uint *)0x0) {
      piVar7 = (int *)GetInterfaceFromStimulus((int)puVar1,0x4ffcdeda);
      piVar9 = (int *)in_stack_00000018[5];
      if (piVar7 != piVar9) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        in_stack_00000018[5] = piVar7;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
      uVar2 = FUN_00c22f50((int)param_1);
      if (puVar1[3] == uVar2) {
        in_stack_00000014 = 0;
      }
    }
  }
  else {
    if (*(int **)(in_stack_0000001c + 8) != (int *)0x0) {
      piVar9 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 8) + 0xc))((void *)(*(int *)(in_stack_0000001c + 8)), 0x4ffcdeda);
    }
    piVar7 = (int *)in_stack_00000018[5];
    if (piVar9 != piVar7) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      in_stack_00000018[5] = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  if (in_stack_00000018[5] == 0) {
LAB_00db1279: ;
    iVar3 = FUN_00cee330((int)(param_1 + 0xd));
    if (iVar3 != 0) goto LAB_00db12bc;
    iVar3 = FUN_00b3d2b0();
    piVar7 = (int *)FUN_00ac79d0(iVar3);
    piVar9 = (int *)in_stack_00000018[3];
    if (piVar7 == piVar9) goto LAB_00db12bc;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
    }
    in_stack_00000018[3] = piVar7;
    if (piVar9 == (int *)0x0) goto LAB_00db12bc;
    pcVar6 = *(code **)(*piVar9 + 0x1c);
  }
  else {
    if ((int *)in_stack_00000018[3] == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*(int *)in_stack_00000018[3] + 0x14))(&LAB_0135b1e8);
    }
    iVar4 = FUN_00b3d2b0();
    iVar4 = FUN_00ac79d0(iVar4);
    if ((iVar3 != iVar4) && ((int *)in_stack_00000018[3] != (int *)0x0)) {
      iVar3 = (**(code **)(*(int *)in_stack_00000018[3] + 0x14))(0x4f396a66);
      if (iVar3 != 0) goto LAB_00db1279;
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[5] + 0x34) + 0x2c))((void *)(in_stack_00000018[5] + 0x34));
    in_stack_00000018[9] = *puVar5;
    in_stack_00000018[10] = puVar5[1];
    in_stack_00000018[0xb] = puVar5[2];
    piVar9 = *(int **)(in_stack_00000018[5] + 0x128);
    piVar7 = (int *)in_stack_00000018[3];
    if (piVar9 != piVar7) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x18))((void *)(piVar9));
      }
      in_stack_00000018[3] = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
      }
    }
    iVar3 = in_stack_00000018[5];
    if ((*(int *)(iVar3 + 300) != 5) || (piVar9 = *(int **)(iVar3 + 0x120), param_1 == piVar9))
    goto LAB_00db12bc;
    (**(code **)*param_1)((void *)(param_1));
    *(int **)(iVar3 + 0x120) = param_1;
    if (piVar9 == (int *)0x0) goto LAB_00db12bc;
    pcVar6 = *(code **)(*piVar9 + 4);
  }
  (*pcVar6)();
LAB_00db12bc: ;
  if ((in_stack_00000014 & 2) != 0) {
    FUN_00c1aed0(param_1,'\x01','\0');
    iVar3 = FUN_00c23750((int)param_1);
    if (iVar3 != 0) {
      (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      if (in_stack_00000018[0xd] == 0) {
        iVar3 = FUN_00cd40b0();
        iVar3 = FUN_00bc2240(*(int *)(iVar3 + 0x1c8));
        in_stack_00000018[0xd] = iVar3;
      }
    }
  }
  piVar9 = param_1 + 0xd;
  in_stack_00000018[1] = param_1;
  *(undefined1 *)(in_stack_00000018 + 8) = 0;
  *in_stack_00000018 = 0;
  iVar3 = FUN_00cee330((int)piVar9);
  if (iVar3 != 0) {
    if ((in_stack_00000014 & 2) != 0) {
      iVar3 = FUN_00cee330((int)piVar9);
      if (*(int *)(iVar3 + 300) != 7) {
        iVar3 = FUN_00b3d2b0();
        piVar7 = (int *)FUN_00ac79d0(iVar3);
        piVar9 = (int *)FUN_00cee330((int)piVar9);
        FUN_00b3d2b0();
        uVar8 = FUN_00ac7de0(piVar9,piVar7);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
    }
    *in_stack_00000018 = 9;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00db1790 @ 0x00db1790 (SporeApp(V2).c:1542959) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
uint FUN_00db1790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000014;
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined3 extraout_var;
  undefined4 *puVar11;
  void *pvVar12;
  float10 fVar13;
  float fStack00000014;
  uint *in_stack_00000018;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar12 = param_1;
  puVar4 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x80000,0);
  piVar5 = (int *)GetInterfaceFromStimulus((int)puVar4,0x175cdc9);
  cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  if (cVar2 != '\0') {
    uVar6 = FUN_00da6270(pvVar12,0xd);
    return uVar6;
  }
  fVar13 = FUN_004e1c70(DAT_0158128c,0xd2078a9b,10.0);
  param_1 = (void *)ghidra_f2p((float)fVar13);
  piVar7 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  if (((piVar7 == (int *)0x0) || (iVar8 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x4f396a66), iVar8 == 0)) ||
     (pfVar9 = (float *)(iVar8 + 0x2c0),
     *(float *)(iVar8 + 0x2c0) <= ghidra_p2f((void *)(param_1)) && ghidra_p2f((void *)(param_1)) != *(float *)(iVar8 + 0x2c0))) {
    uVar6 = FUN_00da6270(pvVar12,0xd);
    return uVar6;
  }
  piVar7 = (int *)*in_stack_00000018;
  switch((int)(piVar7)) {
  case 0x0: ;
    if (*(int *)((int)pvVar12 + 0xfc4) == *(int *)((int)pvVar12 + 0xfc8)) {
      FUN_00c25480(pvVar12,0,(int *)0x0);
    }
    fVar13 = (float10)(**(code **)(piVar5[0x1c] + 0x74))((void *)(piVar5 + 0x1c));
    param_1 = (void *)ghidra_f2p((float)fVar13);
    fVar13 = (float10)(**(code **)(*(int *)((int)pvVar12 + 0xc0) + 0x74))((void *)((int)pvVar12 + 0xc0));
    fVar14 = (float)((float10)DAT_0157206c + fVar13 + (float10)ghidra_p2f((void *)(param_1)));
    fVar15 = (float)(fVar13 + (float10)ghidra_p2f((void *)(param_1)) + (float10)DAT_01572070);
    puVar11 = (undefined4 *)(**(code **)(piVar5[0x1c] + 0x2c))((void *)(piVar5 + 0x1c));
    uVar16 = FUN_00c1c1d0(pvVar12,2,puVar11,fVar15,fVar14);
    *in_stack_00000018 = 1;
    return CONCAT31((int3)((uint)uVar16 >> 8),1);
  case 0x1: ;
    if (*(int *)((int)pvVar12 + 0xfc4) == *(int *)((int)pvVar12 + 0xfc8)) {
      FUN_00c25480(pvVar12,0,(int *)0x0);
    }
    piVar1 = (int *)((int)pvVar12 + 0xc0);
    piVar7 = (int *)FUN_00c42e20(piVar1);
    if ((char)piVar7 != '\0') {
      pfVar9 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar10 = (float *)(**(code **)(piVar5[0x1c] + 0x2c))((void *)(piVar5 + 0x1c));
      fStack_18 = *pfVar10 - *pfVar9;
      fStack_14 = pfVar10[1] - pfVar9[1];
      fStack_10 = pfVar10[2] - pfVar9[2];
      uVar17 = 0x40000000;
      uVar16 = 0x3f800000;
      pfVar9 = FUN_00449c20(afStack_c,&fStack_18);
      pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      uVar16 = FUN_00c1c5c0(pvVar12,2,pfVar10,pfVar9,uVar16,uVar17);
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)uVar16 >> 8),1);
    }
    break;
  case 0x2: ;
    if (*(int *)((int)pvVar12 + 0xfc4) == *(int *)((int)pvVar12 + 0xfc8)) {
      bVar3 = FUN_00c25480(pvVar12,0,(int *)0x0);
      piVar7 = (int *)CONCAT31(extraout_var,bVar3);
      if (!bVar3) break;
    }
    piVar7 = (int *)FUN_00c42e20((int *)((int)pvVar12 + 0xc0));
    if ((char)piVar7 != '\0') {
      puVar11 = (undefined4 *)
                (**(code **)(piVar5[0x1c] + 0x2c))((void *)(piVar5 + 0x1c), *(undefined4 *)((int)pvVar12 + 0xfc8));
      iVar8 = FUN_00c14990(pvVar12,(int *)0x2796b30,puVar11);
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)iVar8 >> 8),1);
    }
    break;
  case 0x4: ;
    piVar7 = (int *)FUN_00c14ef0(pvVar12,-0x405af4a6,&param_1,-1,0);
    if ((char)piVar7 != '\0') {
      piVar5 = (int *)((int)pvVar12 + 0x34);
      fVar13 = (float10)(**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x38))((void *)((int)pvVar12 + 0x34), 4);
      fStack00000014 = (float)fVar13;
      pfVar10 = &stack0x00000014;
      if ((float10)*pfVar9 <= fVar13) {
        pfVar10 = pfVar9;
      }
      fStack00000014 = *pfVar10;
      iVar8 = 4;
      *pfVar9 = *pfVar9 - fStack00000014;
      fVar14 = fStack00000014;
      pvVar12 = (void *)FUN_00b3d2b0();
      piVar7 = FUN_00ac7ab0(pvVar12,fVar14,piVar5,iVar8);
      *in_stack_00000018 = 5;
    }
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00db1c10 @ 0x00db1c10 (SporeApp(V2).c:1543079) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
undefined4 FUN_00db1c10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 uVar1;
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c12310(param_1,(int *)0x48601c0);
  local_60 = DAT_0169f3b8;
  local_5c = DAT_0169f3bc;
  local_58 = DAT_0169f3c0;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x1d3fbffa,0x81240a0);
  uVar1 = FUN_00c26450(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db1e70 @ 0x00db1e70 (SporeApp(V2).c:1543204) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00db1e70_ghidra(int *param_1)
{
  extern uint LAB_00da7e20();
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000018;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
  }
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x100000);
  piVar2 = FUN_00d99980((int)puVar1);
  piVar2 = BuildingTarget(piVar2);
  if (piVar2 != (int *)0x0) {
    *in_stack_00000018 = 0;
    (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar2 + 0x16a,1,2);
    puVar8 = &LAB_00da7e20;
    iVar6 = 0x5656480;
    piVar9 = param_1;
    pvVar3 = (void *)FUN_00bc9b00();
    puVar4 = FUN_00bca620(pvVar3,iVar6,puVar8,piVar9);
    if (puVar4 == (undefined4 *)0x0) {
      piVar9 = (int *)in_stack_00000018[3];
      if (piVar2 != piVar9) {
        (**(code **)*piVar2)((void *)(piVar2));
        in_stack_00000018[3] = piVar2;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
      iVar7 = 0x18eb4b7;
      uVar5 = 1;
      iVar6 = 0x5656480;
      in_stack_00000018[2] = 0;
      in_stack_00000018[1] = 0;
      pvVar3 = (void *)FUN_00bc9b00();
      piVar2 = FUN_00bcb0b0(pvVar3,iVar6,uVar5,iVar7);
      FUN_00bcb480((void *)param_1[0x2d3],piVar2,(int)param_1,0,0);
      (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
      piVar2 = (int *)FUN_00bca2c0(param_1[0x2d3]);
      if ((piVar2 != (int *)0x0) && (*piVar2 == 0x19)) {
        if (*(short *)((int)piVar2 + 0x4b) == 10) {
          puVar4 = FUN_005727b0((undefined4 *)((int)piVar2 + 0x39));
          *in_stack_00000018 = *puVar4;
          return CONCAT31((int3)((uint)puVar4 >> 8),1);
        }
        piVar2 = FUN_00427fd0((undefined4 *)((int)piVar2 + 0x39),in_stack_00000018);
      }
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  uVar5 = FUN_00da6270(param_1,0x19);
  return uVar5;
}

// FUN_00db2410 @ 0x00db2410 (SporeApp(V2).c:1543480) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00db2410_ghidra(int *param_1, undefined4 param_2, int *param_3)
{
  void *this;
  uint uVar1;
  int iVar2;
  
  FUN_00c14750(param_1,'\0');
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  if (*param_3 == 5) {
    if ((char)param_3[7] == '\0') {
      FUN_00c9bef0((void *)param_3[1],'\0');
    }
    else {
      FUN_00c9cf90((void *)param_3[2],'\0');
    }
  }
  iVar2 = param_3[8];
  if (-1 < iVar2) {
    if ((char)param_3[7] == '\0') {
      FUN_00c98750((void *)param_3[3],0xc,iVar2);
    }
    else {
      this = (void *)param_3[3];
      uVar1 = (**(code **)(*(int *)param_3[2] + 0x58))();
      FUN_00c98750(this,uVar1,iVar2);
    }
  }
  if ((int *)param_3[3] != (int *)0x0) {
    (**(code **)(*(int *)param_3[3] + 4))();
  }
  if ((int *)param_3[2] != (int *)0x0) {
    (**(code **)(*(int *)param_3[2] + 4))();
  }
  if ((int *)param_3[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00db24ae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_3[1] + 4))();
    return;
  }
  return;
}

// FUN_00db33d0 @ 0x00db33d0 (SporeApp(V2).c:1543690) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169f3b8
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
undefined4 FUN_00db33d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xf8);
  undefined4 stack0xfffffef8;
  float fVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  float10 fVar14;
  uint *in_stack_00000018;
  float fVar15;
  float fVar16;
  byte bVar17;
  undefined4 uVar18;
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define puStack_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(ushort, 0xb4)
#define sStack_b2 GHIDRA_FVAR(short, 0xb2)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define auStack_a0 GHIDRA_FARR(undefined4, [6], 0xa0)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define uStack_7c GHIDRA_FVAR(ushort, 0x7c)
#define sStack_7a GHIDRA_FVAR(short, 0x7a)
#define auStack_70 GHIDRA_FARR(undefined4, [11], 0x70)
#define afStack_44 GHIDRA_FARR(float, [16], 0x44)
  
  uVar12 = in_stack_00000018[1];
  switch(uVar12) {
  case 0: ;
    FUN_00c196a0(param_1,*in_stack_00000018,'\x01');
    FUN_00da61e0((int)param_1,0x16);
    iVar4 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
    fVar14 = FUN_004e1c70(*(int **)(iVar4 + 0x130),0xc492c89f,1000.0);
    local_f8 = (int *)ghidra_f2p((float)fVar14);
    fVar14 = FUN_004e1c70(*(int **)(iVar4 + 0x130),0x191dcad8,10.0);
    fVar1 = (float)fVar14;
    iVar4 = FUN_00b3d350();
    fVar14 = FUN_00b7e4d0(iVar4);
    puStack_f4 = (undefined4 *)ghidra_f2p((float)(fVar14 * (float10)fVar1 * (float10)0.015625));
    uVar12 = (uint)ROUND(ghidra_p2f((void *)(puStack_f4)));
    bVar17 = 1;
    fVar15 = 1.0;
    pfVar9 = (float *)&uStack_cc;
    piVar8 = local_f8;
    pfVar5 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    pvVar3 = (void *)FUN_00b3d350();
    uVar12 = FUN_00b88770(pvVar3,pfVar5,ghidra_p2f((void *)(piVar8)),pfVar9,fVar15,bVar17,uVar12);
    if ((char)uVar12 != '\0') {
      uVar12 = 0;
      bVar17 = 0;
      fVar16 = 1.0;
      pfVar9 = &fStack_f0;
      pfVar5 = (float *)&uStack_cc;
      fVar15 = fVar1;
      pvVar3 = (void *)FUN_00b3d350();
      uVar12 = FUN_00b88770(pvVar3,pfVar5,fVar15,pfVar9,fVar16,bVar17,uVar12);
      if ((char)uVar12 != '\0') {
        pfVar9 = &fStack_e4;
        pfVar5 = &fStack_f0;
        fVar15 = fVar1;
        pvVar3 = (void *)FUN_00b3d350();
        cVar2 = FUN_00b88f60(pvVar3,pfVar5,fVar15,pfVar9);
        if (cVar2 == '\0') {
          fStack_c0 = fStack_f0 - uStack_cc;
          fStack_bc = fStack_ec - fStack_c8;
          fStack_b8 = fStack_e8 - fStack_c4;
          pfVar9 = FUN_00449c20((float *)&uStack_7c,&fStack_c0);
          fStack_e4 = *pfVar9;
          fStack_e0 = pfVar9[1];
          fStack_dc = pfVar9[2];
        }
        fStack_d8 = -fStack_e4;
        fStack_d4 = -fStack_e0;
        fStack_d0 = -fStack_dc;
        uVar18 = 0x40000000;
        uVar11 = 0x3f800000;
        in_stack_00000018[2] = (uint)(fStack_d8 * fVar1 + fStack_f0);
        in_stack_00000018[3] = (uint)(fStack_d4 * fVar1 + fStack_ec);
        in_stack_00000018[4] = (uint)(fStack_d0 * fVar1 + fStack_e8);
        pfVar9 = &fStack_d8;
        pfVar5 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        FUN_00c1c5c0(param_1,2,pfVar5,pfVar9,uVar11,uVar18);
      }
    }
    FUN_00c22820((int)param_1);
    uVar12 = FUN_00c12310(param_1,(int *)0x6006755);
    in_stack_00000018[5] = uVar12;
    in_stack_00000018[1] = 2;
    return CONCAT31((int3)(uVar12 >> 8),1);
  case 2: ;
    local_f8 = (int *)0xffffffff;
    uVar12 = FUN_00c14ef0(param_1,0xe95450e,&local_f8,0,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      FUN_00c24f40(param_1,0,local_f8);
      uVar12 = FUN_00c12190(param_1,(int *)0x6006752);
      in_stack_00000018[5] = uVar12;
      in_stack_00000018[1] = 3;
      return CONCAT31((int3)(uVar12 >> 8),1);
    }
    break;
  case 3: ;
    piVar8 = param_1 + 0x30;
    uVar12 = FUN_00c42e20(piVar8);
    if (((char)uVar12 != '\0') &&
       (uVar12 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]), (char)uVar12 != '\0')) {
      piVar10 = (int *)*in_stack_00000018;
      iVar4 = (**(code **)(*param_1 + 0xb4))((void *)(param_1));
      fVar14 = FUN_004e1c70(*(int **)(iVar4 + 0x130),0x84f97568,10.0);
      local_f8 = (int *)ghidra_f2p((float)fVar14);
      pfVar9 = (float *)(in_stack_00000018 + 2);
      uVar11 = FUN_0041dd30(pfVar9,(float *)&DAT_0169f3b8);
      if (((char)uVar11 == '\0') ||
         (pfVar5 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8)),
         ghidra_p2f((void *)(local_f8)) * ghidra_p2f((void *)(local_f8)) <=
         ((float)in_stack_00000018[4] - pfVar5[2]) * ((float)in_stack_00000018[4] - pfVar5[2]) +
         ((float)in_stack_00000018[3] - pfVar5[1]) * ((float)in_stack_00000018[3] - pfVar5[1]) +
         (*pfVar9 - *pfVar5) * (*pfVar9 - *pfVar5))) {
        uVar11 = FUN_0041dd30(pfVar9,(float *)&DAT_0169f3b8);
        if ((char)uVar11 != '\0') {
          FUN_00d38cc0(param_1,pfVar9);
          local_f8 = (int *)FUN_0067ddd0();
          puStack_f4 = (undefined4 *)(*local_f8 + 0x2c);
          piVar10 = FUN_00a16f40((int *)(in_stack_00000018 + 6));
          cVar2 = (*(code *)*puStack_f4)(0xa86f8d7e,0,piVar10);
          if (cVar2 != '\0') {
            FUN_00434040(&uStack_b4);
            FUN_00571d40(&uStack_b4,pfVar9);
            pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
            FUN_0059c190(auStack_70,pfVar9);
            puVar7 = auStack_70;
            puVar13 = auStack_a0;
            for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar13 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar13 = puVar13 + 1;
            }
            uStack_b4 = uStack_b4 | 2;
            sStack_b2 = sStack_b2 + 2;
            uStack_a4 = 0x3f800000;
            (**(code **)(*(int *)in_stack_00000018[6] + 0x18))(&uStack_b4);
            (**(code **)(*(int *)in_stack_00000018[6] + 8))(0);
          }
        }
        FUN_00c12310(param_1,(int *)0x60ca7fa);
        FUN_00c22820((int)param_1);
        uVar12 = FUN_00c12190(param_1,(int *)0x609ea41);
        in_stack_00000018[5] = uVar12;
        in_stack_00000018[1] = 7;
        return CONCAT31((int3)(uVar12 >> 8),1);
      }
      local_f8 = (int *)FUN_0067ddd0();
      puStack_f4 = (undefined4 *)(*local_f8 + 0x2c);
      piVar6 = FUN_00a16f40((int *)(in_stack_00000018 + 6));
      cVar2 = (*(code *)*puStack_f4)(0x3f370771,0);
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_7c);
        FUN_00571d40(&uStack_7c,pfVar9);
        FUN_00449c20((float *)&uStack_cc,pfVar9);
        pfVar5 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
        fStack_e4 = *pfVar9 - *pfVar5;
        fStack_e0 = (float)in_stack_00000018[3] - pfVar5[1];
        fStack_dc = (float)in_stack_00000018[4] - pfVar5[2];
        FUN_00449c20(&fStack_f0,&fStack_e4);
        puVar7 = (undefined4 *)FUN_0069b440(afStack_44,&fStack_f0,(float *)&uStack_cc);
        puVar13 = auStack_70 + 2;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar13 = puVar13 + 1;
        }
        uStack_7c = uStack_7c | 2;
        sStack_7a = sStack_7a + 2;
        auStack_70[1] = 0x3f800000;
        (**(code **)(*(int *)in_stack_00000018[6] + 0x18))(&uStack_7c);
        (**(code **)(*(int *)in_stack_00000018[6] + 8))(0);
      }
      piVar8 = (int *)FUN_0067ddd0();
      iVar4 = *piVar8;
      piVar8 = FUN_00a16f40((int *)&stack0xfffffef8);
      cVar2 = (**(code **)(iVar4 + 0x2c))(0x6d8f14ef,0,piVar8);
      if (cVar2 != '\0') {
        FUN_00434040((undefined2 *)&uStack_cc);
        puVar7 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        FUN_00571d40(&uStack_cc,puVar7);
        pfVar9 = (float *)(**(code **)(param_1[0x30] + 0x30))((void *)(param_1 + 0x30));
        FUN_0059c190(afStack_88,pfVar9);
        pfVar9 = afStack_88;
        pfVar5 = &fStack_b8;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar5 = pfVar5 + 1;
        }
        uStack_cc = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_cc, 2) + 2,(undefined2)uStack_cc) | 2);
        fStack_bc = 1.0;
        (**(code **)(*piVar10 + 0x18))((void *)(piVar10), &uStack_cc);
        (**(code **)(*piVar6 + 8))((void *)(piVar6), 0);
      }
      uVar12 = FUN_00c12190(param_1,(int *)0x60ca7f9);
      in_stack_00000018[5] = uVar12;
      in_stack_00000018[1] = 4;
      if (piVar10 != (int *)0x0) {
        uVar11 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        return CONCAT31((int3)((uint)uVar11 >> 8),1);
      }
    }
    break;
  case 4: ;
    uVar12 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      in_stack_00000018[1] = 5;
      return CONCAT31((int3)(uVar12 >> 8),1);
    }
    break;
  case 5: ;
    if ((((int *)in_stack_00000018[6] == (int *)0x0) ||
        (uVar12 = (**(code **)(*(int *)in_stack_00000018[6] + 0x10))(), (char)uVar12 == '\0')) &&
       (uVar12 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]), (char)uVar12 != '\0')) {
      FUN_00c22820((int)param_1);
      uVar12 = FUN_00c12190(param_1,(int *)0x60ca7fb);
      in_stack_00000018[5] = uVar12;
      in_stack_00000018[1] = 6;
      return CONCAT31((int3)(uVar12 >> 8),1);
    }
    break;
  case 6: ;
    uVar12 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      FUN_00c22820((int)param_1);
      uVar12 = FUN_00c12190(param_1,(int *)0x609ea41);
      in_stack_00000018[5] = uVar12;
      in_stack_00000018[1] = 8;
    }
    break;
  case 7: ;
    local_f8 = (int *)0xffffffff;
    uVar12 = FUN_00c14ef0(param_1,0xe95450e,&local_f8,0,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      uVar11 = FUN_00c24f40(param_1,0,local_f8);
      in_stack_00000018[1] = 8;
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    break;
  case 8: ;
    local_f8 = (int *)0xffffffff;
    uVar12 = FUN_00c14ef0(param_1,0x7d7502fc,&local_f8,0,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      uVar11 = FUN_00c26310(param_1,local_f8);
      in_stack_00000018[1] = 9;
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    break;
  case 9: ;
    uVar12 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]);
    if ((char)uVar12 != '\0') {
      uVar12 = FUN_00da6240(param_1,0x10000000,0);
      return uVar12 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar12 >> 8),1);
}
#undef local_f8
#undef puStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef uStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef sStack_b2
#undef uStack_a4
#undef auStack_a0
#undef afStack_88
#undef uStack_7c
#undef sStack_7a
#undef auStack_70
#undef afStack_44
#undef DAT_0169f3b8
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))

// FUN_00db4a60 @ 0x00db4a60 (SporeApp(V2).c:1544542) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00db4a60_ghidra(int param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0x2c0);
  char param_3 = (char)param_3_;
  extern uint LAB_00d9a960();
  int iVar1;
  uint *puVar2;
  void *pvVar3;
  int *piVar4;
  char *this;
  float *pfVar5;
  uint uVar6;
  uint **ppuVar7;
  uint uVar8;
  float unaff_EBX;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 **ppuVar17;
  uint uVar18;
  char *this_00;
  char cVar19;
  int *piVar20;
  float *pfVar21;
  float fVar22;
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define piStack_2ac GHIDRA_FVAR(int *, 0x2ac)
#define puStack_2a8 GHIDRA_FVAR(uint *, 0x2a8)
#define iStack_2a4 GHIDRA_FVAR(int, 0x2a4)
#define puStack_2a0 GHIDRA_FVAR(uint *, 0x2a0)
#define puStack_29c GHIDRA_FVAR(undefined4 *, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define fStack_294 GHIDRA_FVAR(float, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define fStack_284 GHIDRA_FVAR(float, 0x284)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define afStack_268 GHIDRA_FARR(float, [3], 0x268)
#define afStack_25c GHIDRA_FARR(float, [3], 0x25c)
#define piStack_250 GHIDRA_FVAR(int *, 0x250)
#define piStack_24c GHIDRA_FVAR(int *, 0x24c)
#define local_238 GHIDRA_FVAR(undefined1 *, 0x238)
#define local_234 GHIDRA_FVAR(undefined1 *, 0x234)
#define local_230 GHIDRA_FVAR(undefined1 **, 0x230)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FARR(undefined1, [232], 0x220)
#define piStack_138 GHIDRA_FVAR(int *, 0x138)
#define piStack_134 GHIDRA_FVAR(int *, 0x134)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(undefined1 *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FARR(undefined1, [256], 0x108)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  fVar15 = *(float *)((int)param_2 + 0xc);
  local_120 = local_108;
  local_2b0 = *(float *)((int)param_2 + 0x10);
  local_118 = local_8;
  local_10c = 0;
  local_11c = local_120;
  if (param_3 != '\0') {
    pfVar21 = (float *)0x0;
    cVar19 = '\0';
    uVar18 = 0x1f;
    ppuVar17 = &local_120;
    pfVar5 = (float *)((int)param_2 + 0x14);
    fVar14 = fVar15;
    pvVar3 = (void *)FUN_00b3d3c0();
    FUN_00b79c30(pvVar3,pfVar5,ppuVar17,uVar18,fVar14,cVar19,pfVar21);
  }
  local_238 = local_220;
  local_230 = &local_120;
  local_224 = 0;
  local_234 = local_238;
  piVar4 = (int *)FUN_00b3d240();
  (**(code **)(*piVar4 + 0x48))((void *)(piVar4), (float *)((int)param_2 + 0x14),fVar15,&local_238,0,&LAB_00d9a960,1);
  FUN_0059c190(&fStack_28c,(float *)((int)param_2 + 0x2c));
  pvVar3 = (void *)FUN_00b3d350();
  fVar9 = FUN_00b7e390((int)pvVar3);
  fStack_2b4 = (float)(fVar9 * fVar9);
  uVar18 = 0;
  this = (char *)FUN_00af9ff0(param_2,0);
  do {
    piVar4 = piStack_250;
    if (this == (char *)0x0) {
      for (; piVar4 < piStack_24c; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
        }
      }
      if ((piStack_250 != (int *)0x0) && (piStack_250[-1] != 0)) {
        FUN_00f47380((int)piStack_250);
      }
      if ((piStack_138 != (int *)0x0) && (piStack_138[-1] != 0)) {
        FUN_00f47380((int)piStack_138);
      }
      return;
    }
    uVar18 = uVar18 + 1;
    this_00 = this;
    if ((*this != '\0') && (*(int *)(this + 8) != 0)) {
      FUN_00afa0a0(this);
    }
    fVar15 = *(float *)(this + 0xc);
    fVar14 = *(float *)(this + 0x10);
    fVar13 = *(float *)(this + 0x14);
    if (*(char *)((int)param_2 + 0x28) != '\0') {
      fStack_298 = *(float *)((int)param_2 + 0x14) +
                   fStack_28c * fVar15 + fStack_274 * fVar13 + fStack_280 * fVar14;
      fStack_294 = *(float *)((int)param_2 + 0x18) +
                   fStack_288 * fVar15 + fStack_270 * fVar13 + fStack_27c * fVar14;
      fStack_290 = *(float *)((int)param_2 + 0x1c) +
                   fStack_284 * fVar15 + fStack_278 * fVar14 + fStack_26c * fVar13;
      pfVar5 = (float *)FUN_00b815a0(pvVar3,afStack_268,&fStack_298);
      fVar15 = *pfVar5;
      fVar14 = pfVar5[1];
      fVar13 = pfVar5[2];
    }
    fVar22 = fVar15;
    if (param_3 == '\0') {
LAB_00db4d62: ;
      piStack_2ac = piStack_24c;
      piVar4 = piStack_250;
      if (piStack_250 != piStack_24c) {
        do {
          piVar20 = (int *)*piVar4;
          if (piVar20 == (int *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (**(code **)(*piVar20 + 0xb8))((void *)(piVar20), 0x116dd1b);
          }
          uVar8 = uVar6 % *(uint *)(param_1 + 0x5c);
          iVar1 = *(int *)(param_1 + 0x58);
          for (puVar2 = *(uint **)(iVar1 + uVar8 * 4); puVar2 != (uint *)0x0;
              puVar2 = (uint *)puVar2[4]) {
            if (uVar6 == *puVar2) {
              puStack_2a8 = puVar2;
              iStack_2a4 = iVar1 + uVar8 * 4;
              ppuVar7 = &puStack_2a8;
              goto LAB_00db4ddc;
            }
          }
          puStack_29c = (undefined4 *)(iVar1 + *(uint *)(param_1 + 0x5c) * 4);
          puStack_2a0 = (uint *)*puStack_29c;
          ppuVar7 = &puStack_2a0;
LAB_00db4ddc: ;
          if (*ppuVar7 == *(uint **)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c) * 4)) {
            fStack_2bc = 0.1;
            fVar9 = (float10)(**(code **)(*piVar20 + 0x74))((void *)(piVar20));
            pfVar5 = &fStack_2bc;
            fStack_2b8 = (float)(fVar9 - (float10)unaff_EBX);
            if ((float10)0.1 <= fVar9 - (float10)unaff_EBX) {
              pfVar5 = &fStack_2b8;
            }
            local_2b0 = *pfVar5;
            if (*(char *)((int)piVar20 + 0x77) == '\0') {
              pfVar5 = (float *)(**(code **)(*piVar20 + 0x2c))((void *)(piVar20));
              pfVar5 = (float *)FUN_00b81630(pvVar3,afStack_25c,pfVar5);
            }
            else {
              pfVar5 = (float *)(**(code **)(*piVar20 + 0x2c))((void *)(piVar20));
            }
            if ((fVar13 - pfVar5[2]) * (fVar13 - pfVar5[2]) +
                (fVar14 - pfVar5[1]) * (fVar14 - pfVar5[1]) +
                (fVar22 - *pfVar5) * (fVar22 - *pfVar5) <
                (local_2b0 + unaff_EBX) * (local_2b0 + unaff_EBX)) {
              FUN_00afa070(this_00,2);
            }
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != piStack_2ac);
      }
    }
    else {
      if (fStack_2b4 < fVar15 * fVar15 + fVar13 * fVar13 + fVar14 * fVar14) {
        piVar4 = piStack_138;
        piVar20 = piStack_134;
        if (piStack_138 != piStack_134) {
          do {
            iVar1 = *piVar4;
            fVar16 = *(float *)(iVar1 + 0x44) + unaff_EBX;
            fVar10 = fVar15 - *(float *)(iVar1 + 0x38);
            fVar12 = fVar13 - *(float *)(iVar1 + 0x40);
            fVar11 = fVar14 - *(float *)(iVar1 + 0x3c);
            if (fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11 < fVar16 * fVar16) {
              fVar15 = fVar22;
              FUN_00afa070(this,1);
              fVar22 = fVar15;
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != piVar20);
        }
        goto LAB_00db4d62;
      }
      FUN_00afa070(this,1);
    }
    this = (char *)FUN_00af9ff0(param_2,uVar18);
  } while( true );
}
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef local_2b0
#undef piStack_2ac
#undef puStack_2a8
#undef iStack_2a4
#undef puStack_2a0
#undef puStack_29c
#undef fStack_298
#undef fStack_294
#undef fStack_290
#undef fStack_28c
#undef fStack_288
#undef fStack_284
#undef fStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef afStack_268
#undef afStack_25c
#undef piStack_250
#undef piStack_24c
#undef local_238
#undef local_234
#undef local_230
#undef local_224
#undef local_220
#undef piStack_138
#undef piStack_134
#undef local_120
#undef local_11c
#undef local_118
#undef local_10c
#undef local_108
#undef local_8

// FUN_00db6130 @ 0x00db6130 (SporeApp(V2).c:1545193) [ci_lift, frame, regvars, stackref, vcall_this]
float * FUN_00db6130_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  undefined3 extraout_var;
  float *pfVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined4 *in_stack_00000014;
  float *in_stack_00000018;
  uint uVar21;
  undefined4 uVar22;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define pfStack_6c GHIDRA_FVAR(float *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define pfStack_5c GHIDRA_FVAR(float *, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  piVar5 = (int *)FUN_00c22f50(param_1);
  cVar2 = FUN_00c8e7c0((int)piVar5);
  if (cVar2 != '\0') {
    return (float *)CONCAT31(extraout_var,cVar2);
  }
  cVar2 = FUN_00feba90((int)(piVar5 + 0x9c));
  if (cVar2 != '\0') {
    uVar20 = FUN_00bc3190((int)(piVar5 + 0x9c));
    uVar21 = (uint)(uVar20 >> 0x20);
    pfStack_5c = (float *)(uVar21 & 0x80000000);
    local_60 = 0;
    if ((-(float10)(longlong)(((ulonglong)uVar21 & 0x80000000) << 0x20) +
        (float10)(uVar20 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)60.0) {
      return pfStack_5c;
    }
  }
  pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
  fVar18 = (float10)(**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  fStack_68 = (float)fVar18;
  fStack_74 = fStack_68 * fStack_68;
  pfStack_58 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  if ((pfStack_58[1] - pfVar6[1]) * (pfStack_58[1] - pfVar6[1]) +
      (pfStack_58[2] - pfVar6[2]) * (pfStack_58[2] - pfVar6[2]) +
      (*pfStack_58 - *pfVar6) * (*pfStack_58 - *pfVar6) <= fStack_74) {
    iVar8 = piVar5[0x9b];
    if (iVar8 == -1) {
      cVar2 = '\0';
      uVar21 = 0x55172d5;
      pvVar7 = (void *)FUN_00b3d4e0();
      pfStack_58 = (float *)FUN_00bc7610(pvVar7,uVar21,cVar2);
      if (*pfStack_58 != pfStack_58[1]) {
        pfVar17 = pfVar6;
        pfStack_64 = pfStack_58;
        pvVar7 = (void *)FUN_00bc30b0();
        iVar8 = FUN_00bc2b80(pvVar7,pfVar17);
        local_60 = 2 - (uint)(iVar8 != 0);
        fVar18 = FUN_00fc7f80();
        fStack_68 = (float)fVar18;
        iStack_78 = 0;
        piVar9 = (int *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        pfVar17 = (float *)*piVar9;
        pfStack_58 = (float *)piVar9[1];
        pfStack_6c = pfStack_58;
        if (pfVar17 != pfStack_58) {
          do {
            fVar19 = *pfVar17;
            bVar3 = FUN_00c0b770((int)fVar19);
            pfStack_58 = (float *)CONCAT31(extraout_var_00,bVar3);
            if (((bVar3) && (*(char *)((int)fVar19 + 0x135) != '\0')) &&
               (*(char *)((int)fVar19 + 0xb5e) == '\0')) {
              cVar2 = FUN_00c24560((int)fVar19);
              pfStack_58 = (float *)CONCAT31(extraout_var_01,cVar2);
              if (((cVar2 != '\0') && ((*(byte *)((int)fVar19 + 0xb58) & 0x10) == 0)) &&
                 (pfStack_58 = (float *)(**(code **)(*(int *)((int)fVar19 + 0xc0) + 0x2c))((void *)((int)fVar19 + 0xc0)),
                 (pfStack_58[2] - pfVar6[2]) * (pfStack_58[2] - pfVar6[2]) +
                 (pfStack_58[1] - pfVar6[1]) * (pfStack_58[1] - pfVar6[1]) +
                 (*pfStack_58 - *pfVar6) * (*pfStack_58 - *pfVar6) < fStack_74)) {
                iStack_78 = iStack_78 + 1;
              }
            }
            pfVar17 = pfVar17 + 1;
          } while (pfVar17 != pfStack_6c);
          if (0 < iStack_78) {
            iVar8 = -1;
            iStack_70 = -1;
            uVar10 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            iVar11 = FUN_00b3d300();
            piVar9 = (int *)FUN_00bfc5f0(iVar11);
            if ((piVar9 != (int *)0x0) && (piVar9 != piVar5)) {
              uVar12 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
              uVar22 = 1;
              pvVar7 = (void *)FUN_00b3d2c0();
              iVar8 = FUN_00d00a70(pvVar7,uVar10,uVar12,uVar22);
              iStack_70 = iVar8;
            }
            uVar21 = 0;
            pfStack_6c = (float *)0x0;
            puVar13 = (undefined4 *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
            puVar1 = (undefined4 *)puVar13[1];
            pfVar6 = pfStack_6c;
            fVar19 = fStack_68;
            pfVar17 = pfStack_64;
            for (puVar13 = (undefined4 *)*puVar13; fStack_68 = fVar19, pfStack_64 = pfVar17,
                puVar13 != puVar1; puVar13 = puVar13 + 1) {
              bVar4 = (**(code **)(*(int *)*puVar13 + 0x58))((void *)(*puVar13));
              uVar21 = uVar21 | 1 << (bVar4 & 0x1f);
              pfVar6 = (float *)uVar21;
              fVar19 = fStack_68;
              pfVar17 = pfStack_64;
            }
            pfStack_58 = (float *)(((int)pfVar17[1] - (int)*pfVar17) * 0x42776e9b);
            iVar11 = ((int)pfVar17[1] - (int)*pfVar17) / 0x7b4;
            fStack_74 = 0.0;
            pfVar15 = afStack_40;
            pfStack_6c = pfVar6;
            pfVar6 = afStack_40;
            pfStack_54 = afStack_40;
            if (0 < iVar11) {
              do {
                pfStack_58 = pfVar6;
                iVar14 = (int)fStack_74 * 0x7b4 + (int)*pfVar17;
                pfVar16 = pfVar15;
                if ((((*(float *)(iVar14 + 0x78c) <= fVar19) &&
                     (fVar19 < *(float *)(iVar14 + 0x790) || fVar19 == *(float *)(iVar14 + 0x790)))
                    && ((*(int *)(iVar14 + 0x7a0) == 0 || (*(int *)(iVar14 + 0x7a0) == local_60))))
                   && (((((*(int *)(iVar14 + 0x7a4) == -1 || (iVar8 == -1)) ||
                         (*(int *)(iVar14 + 0x7a4) == iVar8)) && (*(int *)(iVar14 + 4) <= iStack_78)
                        ) && ((*(int *)(iVar14 + 0x7ac) == 0 ||
                              ((*(uint *)(iVar14 + 0x7ac) & (uint)pfStack_6c) ==
                               *(uint *)(iVar14 + 0x7ac))))))) {
                  if (pfVar15 < &stack0x00000000) {
                    pfStack_54 = pfVar15 + 1;
                    pfVar16 = pfStack_54;
                    if (pfVar15 != (float *)0x0) {
                      *pfVar15 = fStack_74;
                    }
                  }
                  else {
                    FUN_004281d0(&pfStack_58,pfVar15,&fStack_74);
                    pfVar16 = pfStack_54;
                    fVar19 = fStack_68;
                  }
                }
                fStack_74 = (float)((int)fStack_74 + 1);
                pfVar15 = pfVar16;
                iVar8 = iStack_70;
                pfVar6 = pfStack_58;
              } while ((int)fStack_74 < iVar11);
              if (pfStack_58 != pfVar16) {
                pfVar6 = (float *)FUN_00a68fb0(&DAT_01601760,(int)pfVar16 - (int)pfStack_58 >> 2);
                fVar19 = pfStack_58[(int)pfVar6];
                if (in_stack_00000014 != (undefined4 *)0x0) {
                  pfVar6 = (float *)FUN_00d997e0(in_stack_00000014);
                }
                in_stack_00000014[6] = fVar19;
                in_stack_00000014[7] = 0x55172d5;
                *(undefined1 *)in_stack_00000018 = 1;
                if ((pfStack_58 != (float *)0x0) && (pfStack_58 != afStack_40)) {
                  pfVar6 = (float *)FUN_00f47380((int)pfStack_58);
                }
                return pfVar6;
              }
              if ((pfStack_58 != (float *)0x0) && (pfStack_58 != afStack_40)) {
                pfStack_58 = (float *)FUN_00f47380((int)pfStack_58);
              }
            }
          }
        }
      }
    }
    else {
      pvVar7 = (void *)FUN_00b3d4e0();
      pfStack_58 = (float *)FUN_00bc3db0(pvVar7,iVar8);
      if (0 < (int)pfStack_58) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        in_stack_00000014[6] = 0;
        in_stack_00000014[7] = 0;
        *(undefined1 *)in_stack_00000018 = 1;
        return in_stack_00000018;
      }
    }
  }
  return pfStack_58;
}
#undef iStack_78
#undef fStack_74
#undef iStack_70
#undef pfStack_6c
#undef fStack_68
#undef pfStack_64
#undef local_60
#undef pfStack_5c
#undef pfStack_58
#undef pfStack_54
#undef afStack_40

// FUN_00db6c50 @ 0x00db6c50 (SporeApp(V2).c:1545665) [ci_lift]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
undefined4 * FUN_00db6c50_ghidra(undefined4 *param_1)
{
  VtblObj_VtblObj(param_1);
  *param_1 = &PTR_FUN_0147c2bc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = param_1 + 0xd;
  param_1[8] = param_1 + 0xd;
  param_1[9] = param_1 + 0x15;
  param_1[0xc] = 0;
  FUN_00db5c20(param_1 + 0x15);
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = DAT_0169f3b8;
  param_1[0x66] = DAT_0169f3bc;
  param_1[0x67] = DAT_0169f3c0;
  param_1[0x68] = DAT_0169f3b8;
  param_1[0x69] = DAT_0169f3bc;
  param_1[0x6a] = DAT_0169f3c0;
  param_1[0x6c] = 0x3e800000;
  param_1[0x6f] = 0x3fc00000;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0x3f800000;
  param_1[0x6e] = 0x3f800000;
  param_1[0x70] = 0x37800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0;
  param_1[0x73] = 1;
  *(undefined1 *)(param_1 + 0x74) = 1;
  *(undefined1 *)((int)param_1 + 0x1d1) = 1;
  FUN_00afba10(param_1 + 0x75);
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 1;
  return param_1;
}
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db6db0 @ 0x00db6db0 (SporeApp(V2).c:1545708) [ci_lift, vcall_unknown_this]
void FUN_00db6db0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147c2bc;
  FUN_00afbad0((int)(param_1 + 0x75));
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 0xc0))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc0))();
  }
  FUN_005941f0(param_1 + 0x15,param_1[0x16],param_1[0x17]);
  puVar1 = (undefined4 *)param_1[0x16];
  param_1[0x18] = 0;
  if ((1 < (uint)param_1[0x17]) && (puVar1 != (undefined4 *)param_1[0x21])) {
    if ((puVar1 < (undefined4 *)param_1[0x1e]) || ((undefined4 *)param_1[0x1f] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x1c];
      param_1[0x1c] = puVar1;
    }
  }
  FUN_00ad92d0(param_1 + 7);
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  cPathFinderHandle_dtor_cPathFinderHandle(param_1);
  return;
}

// FUN_00db6ef0 @ 0x00db6ef0 (SporeApp(V2).c:1545745) [code_label, frame, vcall_this]
void FUN_00db6ef0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00db6f57();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = param_1;
  local_10 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x20);
  if (piVar1 < *(int **)((int)this + 0x24)) {
    *(int **)((int)this + 0x20) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00db6f57;
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
  }
  else {
    FUN_00bab900((void *)((int)this + 0x1c),piVar1,(int *)&local_10);
    piVar3 = local_10;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
LAB_00db6f57: ;
  uStack_c = 0;
  uStack_8 = 0;
  puVar2 = (undefined4 *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&param_1);
  *puVar2 = uStack_c;
  puVar2[1] = uStack_8;
  puVar2[2] = 0xffffffff;
  *(undefined1 *)((int)this + 0x1d0) = 1;
  *(undefined4 *)((int)this + 0x1cc) = 1;
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_00db7d60 @ 0x00db7d60 (SporeApp(V2).c:1546228) [ci_lift, frame, vcall_this]
float * FUN_00db7d60_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xbb0);
  int *this_00;
  int *piVar1;
  int iVar2;
  void *this_01;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define fStack_bac GHIDRA_FVAR(float, 0xbac)
#define fStack_ba8 GHIDRA_FVAR(float, 0xba8)
#define fStack_ba4 GHIDRA_FVAR(float, 0xba4)
#define pvStack_ba0 GHIDRA_FVAR(void *, 0xba0)
#define fStack_b9c GHIDRA_FVAR(float, 0xb9c)
#define fStack_b98 GHIDRA_FVAR(float, 0xb98)
#define fStack_b94 GHIDRA_FVAR(float, 0xb94)
#define fStack_b90 GHIDRA_FVAR(float, 0xb90)
#define afStack_b8c GHIDRA_FARR(float, [3], 0xb8c)
#define afStack_b80 GHIDRA_FARR(float, [3], 0xb80)
#define puStack_b74 GHIDRA_FVAR(undefined1 *, 0xb74)
#define puStack_b70 GHIDRA_FVAR(undefined1 *, 0xb70)
#define puStack_b6c GHIDRA_FVAR(undefined1 *, 0xb6c)
#define puStack_b64 GHIDRA_FVAR(undefined1 *, 0xb64)
#define auStack_b5c GHIDRA_FARR(undefined1, [2904], 0xb5c)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar1 = (int *)FUN_00c23290(*(int *)((int)this + 0x14));
  iVar2 = (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack_b9c = (float)iVar2 * 0.3;
  piVar1 = (int *)FUN_00c22f50(*(int *)((int)this + 0x14));
  iVar2 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if (iVar2 != 0) {
    this_01 = (void *)FUN_00b3d350();
    pfVar6 = param_2;
    pvStack_ba0 = this_01;
    if (param_2 == (float *)0x0) {
      fVar7 = fStack_b9c + 2.0;
      fVar8 = 0.0;
      pfVar6 = (float *)FUN_00c91190(piVar1,&fStack_bac,0);
      pfVar6 = (float *)FUN_00b81780(this_01,afStack_b8c,pfVar6,fVar8,fVar7);
    }
    fStack_b98 = *pfVar6;
    fStack_b94 = pfVar6[1];
    fStack_b90 = pfVar6[2];
    if (*(int *)((int)this + 4) != -1) {
      iVar2 = FUN_00c22f50(*(int *)((int)this + 0x14));
      FUN_00cc7f90(iVar2 + 0x558);
      *(undefined4 *)((int)this + 4) = 0xffffffff;
    }
    puStack_b74 = auStack_b5c;
    puStack_b6c = auStack_4;
    this_00 = piVar1 + 0x156;
    puStack_b70 = puStack_b74;
    puStack_b64 = puStack_b74;
    FUN_00cc8670(this_00,&fStack_b98,&puStack_b74,4);
    puVar3 = (undefined4 *)FUN_0098f5a0((int)this_00);
    FUN_00cc7fa0((int *)&puStack_b74,puVar3);
    puVar3 = (undefined4 *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this_00);
    FUN_00cc7fa0((int *)&puStack_b74,puVar3);
    if (puStack_b74 == puStack_b70) {
      if (param_2 != (float *)0x0) {
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
LAB_00db7eca: ;
        if (puStack_b74 == (undefined1 *)0x0) {
          return param_1;
        }
        if (puStack_b74 == puStack_b64) {
          return param_1;
        }
        FUN_00f47380((int)puStack_b74);
        return param_1;
      }
    }
    else {
      uVar4 = FUN_00cc79d0(this_00,(int *)&puStack_b74,&fStack_b98);
      if ((uVar4 != 0xffffffff) && (uVar5 = FUN_00cc8140(this_00,uVar4), (char)uVar5 != '\0')) {
        pfVar6 = (float *)FUN_00cc78f0(this_00,(int)afStack_b8c,uVar4);
        pfVar6 = (float *)FUN_00b815a0(pvStack_ba0,afStack_b80,pfVar6);
        fStack_bac = *pfVar6;
        fStack_ba8 = pfVar6[1];
        fStack_ba4 = pfVar6[2];
        *(uint *)((int)this + 4) = uVar4;
        *param_1 = fStack_bac;
        param_1[1] = fStack_ba8;
        param_1[2] = fStack_ba4;
        goto LAB_00db7eca;
      }
    }
    if ((puStack_b74 != (undefined1 *)0x0) && (puStack_b74 != puStack_b64)) {
      FUN_00f47380((int)puStack_b74);
    }
  }
  FUN_00c91190(piVar1,param_1,0);
  return param_1;
}
#undef fStack_bac
#undef fStack_ba8
#undef fStack_ba4
#undef pvStack_ba0
#undef fStack_b9c
#undef fStack_b98
#undef fStack_b94
#undef fStack_b90
#undef afStack_b8c
#undef afStack_b80
#undef puStack_b74
#undef puStack_b70
#undef puStack_b6c
#undef puStack_b64
#undef auStack_b5c
#undef auStack_4

// FUN_00db86a0 @ 0x00db86a0 (SporeApp(V2).c:1546574) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
void FUN_00db86a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  void *pvVar9;
  int iVar10;
  char *this_00;
  int *piVar11;
  void *pvVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined **ppuVar18;
  undefined4 *this_01;
  int iVar19;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar14 = *(float *)((int)this + 0x1ac) - param_1;
  *(float *)((int)this + 0x1ac) = fVar14;
  if (((fVar14 < 0.0) || (*(char *)((int)this + 0x1d1) != '\0')) &&
     (*(int *)((int)this + 0x1c) != *(int *)((int)this + 0x20))) {
    *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)((int)this + 0x1b0);
    if (*(char *)((int)this + 0x1d0) != '\0') {
      FUN_00daad10((int)this);
      *(undefined1 *)((int)this + 0x1d0) = 0;
    }
    piVar5 = *(int **)((int)this + 400);
    if (piVar5 != (int *)0x0) {
      if (*(char *)((int)piVar5 + 0x75) == '\0') {
        if (piVar5 == (int *)0x0) {
          return;
        }
        *(undefined4 *)((int)this + 400) = 0;
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
        return;
      }
      if (((piVar5 == (int *)0x0) ||
          (piVar5 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b), piVar5 == (int *)0x0)) ||
         (cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar3 == '\0')) {
        pfVar6 = (float *)(**(code **)(**(int **)((int)this + 400) + 0x2c))((void *)(*(int *)((int)this + 400)));
        fStack_94 = *pfVar6;
        fStack_90 = pfVar6[1];
        fStack_8c = pfVar6[2];
        pfVar6 = (float *)((int)this + 0x194);
        uVar7 = FUN_0041dd30(pfVar6,&fStack_94);
        if ((char)uVar7 != '\0') {
          fVar14 = *(float *)((int)this + 0x1bc);
          *pfVar6 = fStack_94;
          *(float *)((int)this + 0x198) = fStack_90;
          *(float *)((int)this + 0x19c) = fStack_8c;
          if (fVar14 <= 0.0) {
            fVar14 = 100.0;
          }
          else {
            fVar14 = fVar14 * fVar14;
          }
          fVar17 = *(float *)((int)this + 0x1a8) - *(float *)((int)this + 0x19c);
          fVar16 = *(float *)((int)this + 0x1a4) - *(float *)((int)this + 0x198);
          fVar15 = *(float *)((int)this + 0x1a0) - *pfVar6;
          bVar2 = fVar14 < fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15;
          *(bool *)((int)this + 0x1d1) = bVar2;
          if (bVar2) {
            *(float *)((int)this + 0x1a0) = fStack_94;
            *(float *)((int)this + 0x1a4) = fStack_90;
            *(float *)((int)this + 0x1a8) = fStack_8c;
          }
        }
      }
    }
    fVar14 = *(float *)((int)this + 0x1b4) * 2.0;
    local_88 = (undefined4 *)ghidra_f2p(
               SQRT(fVar14 * (float)(*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2) *
                             fVar14));
    bVar2 = *(float *)((int)this + 0x1c4) < ghidra_p2f((void *)(local_88));
    if (bVar2) {
      *(undefined4 **)((int)this + 0x1c4) = local_88;
    }
    fVar14 = fVar14 + *(float *)((int)this + 0x1c4);
    if (*(char *)((int)this + 0x1d1) != '\0') {
      this_01 = (undefined4 *)((int)this + 8);
      *(undefined4 *)((int)this + 0x240) = 0;
      FUN_00ac4570(this_01,(undefined4 *)*this_01,*(undefined4 **)((int)this + 0xc));
      pfVar6 = (float *)((int)this + 0x194);
      pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0x18c) + 0x2c))((void *)(*(int *)((int)this + 0x18c)));
      fVar16 = pfVar8[2] - *(float *)((int)this + 0x19c);
      fVar15 = pfVar8[1] - *(float *)((int)this + 0x198);
      if (fVar16 * fVar16 + fVar15 * fVar15 + (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) <= 10000.0)
      {
        fStack_48 = *pfVar6;
        fStack_44 = *(float *)((int)this + 0x198);
        fStack_40 = *(float *)((int)this + 0x19c);
        fStack_3c = 1.0;
        fStack_38 = 0.0;
        uStack_10 = 0;
        FUN_00ac4de0(this_01,&fStack_48);
      }
      else {
        pvVar12 = this;
        pvVar9 = (void *)FUN_00b3d290();
        FUN_00ac4ef0(pvVar9,(int)pvVar12);
        piVar5 = *(int **)((int)this + 0x18c);
        iVar19 = 0;
        cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
        fVar15 = *(float *)((int)this + 0x1bc);
        fVar16 = *(float *)((int)this + 0x1b8);
        pvVar12 = this;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        ppuVar18 = &PTR_s_landAvoidCitiesForCreatures_01565b68;
        pvVar9 = (void *)FUN_00b3d290();
        FUN_00ac65d0(pvVar9,(int *)ppuVar18,piVar5,(int *)pfVar6,fVar16,fVar15,(int)this_01,
                     (int)pvVar12,cVar3,iVar19);
      }
      *(undefined1 *)((int)this + 0x1d1) = 0;
      *(undefined4 *)((int)this + 0x1cc) = 1;
    }
    iVar19 = *(int *)((int)this + 8);
    if (iVar19 != *(int *)((int)this + 0xc)) {
      iVar1 = *(int *)((int)this + 0x240);
      fStack_84 = *(float *)(iVar19 + iVar1 * 0x3c);
      iVar10 = iVar19 + iVar1 * 0x3c;
      fStack_80 = *(float *)(iVar10 + 4);
      fStack_7c = *(float *)(iVar10 + 8);
      bVar13 = iVar1 == (*(int *)((int)this + 0xc) - iVar19) / 0x3c + -1;
      if (bVar13) {
        fStack_84 = *(float *)((int)this + 0x194);
        fStack_80 = *(float *)((int)this + 0x198);
        fStack_7c = *(float *)((int)this + 0x19c);
      }
      else {
        pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x18c) + 0x2c))((void *)(*(int *)((int)this + 0x18c)));
        if ((*pfVar6 - fStack_84) * (*pfVar6 - fStack_84) +
            (pfVar6[2] - fStack_7c) * (pfVar6[2] - fStack_7c) +
            (pfVar6[1] - fStack_80) * (pfVar6[1] - fStack_80) < fVar14 * fVar14) {
          *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + 1;
          pfVar6 = (float *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x240) * 0x3c);
          fStack_84 = *pfVar6;
          fStack_80 = pfVar6[1];
          fStack_7c = pfVar6[2];
          *(undefined4 *)((int)this + 0x1cc) = 1;
        }
      }
      pvStack_68 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvStack_68,&fStack_64,&fStack_84);
      FUN_0059c190(&fStack_48,&fStack_64);
      pvVar12 = (void *)((int)this + 0x1d4);
      uVar7 = FUN_00af9ee0((int)pvVar12);
      if (((char)uVar7 == '\0') || (bVar2)) {
        FUN_00af9d60(pvVar12,&fStack_84,&fStack_64,fVar14);
        FUN_00afef10(pvVar12,0,*(float *)((int)this + 0x1b4));
      }
      else {
        fStack_94 = fStack_84;
        fStack_90 = fStack_80;
        *(float *)((int)this + 0x1e8) = fStack_84;
        fStack_8c = fStack_7c;
        *(float *)((int)this + 0x1ec) = fStack_80;
        *(float *)((int)this + 0x200) = fStack_64;
        *(float *)((int)this + 0x1f0) = fStack_7c;
        *(undefined4 *)((int)this + 0x204) = uStack_60;
        *(undefined4 *)((int)this + 0x208) = uStack_5c;
        *(undefined4 *)((int)this + 0x20c) = uStack_58;
      }
      if ((*(int **)((int)this + 0x18c) == (int *)0x0) ||
         (iVar19 = (**(code **)(**(int **)((int)this + 0x18c) + 0xb8))((void *)(*(int *)((int)this + 0x18c)), 0xce9f6639), iVar19 == 0)) {
        iVar10 = 2;
        cVar3 = '\0';
      }
      else {
        iVar10 = FUN_00c0c2f0(iVar19);
        cVar3 = *(char *)(iVar19 + 0xf90);
      }
      if ((*(int *)((int)this + 0x238) == 0) ||
         (((cVar4 = (**(code **)(**(int **)((int)this + 0x18c) + 0x58))((void *)(*(int *)((int)this + 0x18c))), cVar4 == '\0' &&
           (iVar10 != 2)) && ((cVar3 == '\0' || (iVar10 != 1)))))) {
        FUN_00afafd0((int)this + 0x1d4);
      }
      else {
        (**(code **)((int)this + 0x238))(this,(int)this + 0x1d4,1);
      }
      if ((*(int *)((int)this + 0x1cc) == 2) || (*(int *)((int)this + 0x1cc) == 1)) {
        FUN_00db80c0(this,&fStack_48);
        *(undefined4 *)((int)this + 0x1cc) = 0;
      }
      *(undefined4 *)((int)this + 0x1c8) = 0;
      fStack_78 = DAT_01572070;
      fStack_74 = DAT_0157206c;
      if (bVar13) {
        pfVar6 = (float *)((int)this + 0x1bc);
        if (1.5258789e-05 < *(float *)((int)this + 0x1bc)) {
          pfVar8 = pfVar6;
          if (*(float *)((int)this + 0x1bc) <= DAT_01572070) {
            pfVar8 = &fStack_78;
          }
          fStack_78 = *pfVar8;
          if (*pfVar6 <= DAT_0157206c) {
            pfVar6 = &fStack_74;
          }
          fStack_74 = *pfVar6;
        }
      }
      local_88 = *(undefined4 **)((int)this + 0x1c);
      puStack_6c = *(undefined4 **)((int)this + 0x20);
      if (local_88 != puStack_6c) {
        do {
          piVar5 = (int *)*local_88;
          if (piVar5 == (int *)0x0) {
            local_98 = (int *)0x0;
          }
          else {
            local_98 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
          }
          piStack_70 = piVar5;
          pfVar6 = (float *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&piStack_70);
          fStack_94 = *(float *)((int)this + 0x194);
          fStack_90 = *(float *)((int)this + 0x198);
          fStack_8c = *(float *)((int)this + 0x19c);
          fVar14 = pfVar6[2];
          if (fVar14 == -ghidra_nanf) {
            pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            fVar14 = *pfVar8 - *(float *)((int)this + 0x194);
            fVar16 = pfVar8[2] - *(float *)((int)this + 0x19c);
            fVar15 = pfVar8[1] - *(float *)((int)this + 0x198);
            *(float *)((int)this + 0x1c8) =
                 fVar14 * fVar14 + fVar16 * fVar16 + fVar15 * fVar15 + *(float *)((int)this + 0x1c8)
            ;
LAB_00db8f71: ;
            if ((*pfVar6 <= 1.5258789e-05 && *pfVar6 != 1.5258789e-05) &&
               ((piVar11 = (int *)FUN_00c41ec0((int)piVar5), piVar11[0x17] == 0 ||
                (pfVar6 = (float *)FUN_00c423c0(piVar11),
                fStack_78 * fStack_78 <
                (*pfVar6 - fStack_94) * (*pfVar6 - fStack_94) +
                (pfVar6[2] - fStack_8c) * (pfVar6[2] - fStack_8c) +
                (pfVar6[1] - fStack_90) * (pfVar6[1] - fStack_90))))) {
              pvVar12 = (void *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0xce9f6639);
              if (pvVar12 == (void *)0x0) {
                (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), &fStack_94,fStack_78,fStack_74,0);
              }
              else {
                FUN_00c1c1d0(pvVar12,2,&fStack_94,fStack_78,fStack_74);
              }
            }
            uVar7 = FUN_00c42e20(piVar5);
            if (((char)uVar7 != '\0') && (bVar13)) {
              piStack_70 = piVar5;
              pfVar6 = (float *)FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&piStack_70);
              *pfVar6 = *pfVar6 + param_1;
            }
          }
          else if (((int)fVar14 < 0) ||
                  (this_00 = (char *)FUN_00af9ff0((void *)((int)this + 0x1d4),(uint)fVar14),
                  this_00 == (char *)0x0)) {
            (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
            *(undefined4 *)((int)this + 0x1cc) = 2;
          }
          else {
            if ((*this_00 == '\0') ||
               ((*(int *)(this_00 + 8) == 0 &&
                (piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)this_00), piVar11 == local_98)))) {
              FUN_00afa030(this_00,local_98);
              fVar14 = *(float *)(this_00 + 0x10);
              fVar15 = *(float *)(this_00 + 0x14);
              fVar16 = *(float *)(this_00 + 0xc);
              fStack_54 = fVar15 * fStack_30 + fVar14 * fStack_3c + fVar16 * fStack_48 + fStack_84;
              fStack_50 = fVar16 * fStack_44 + fVar15 * fStack_2c + fVar14 * fStack_38 + fStack_80;
              fStack_4c = fVar16 * fStack_40 + fVar15 * fStack_28 + fVar14 * fStack_34 + fStack_7c;
              pfVar8 = (float *)FUN_00b815a0(pvStack_68,afStack_c,&fStack_54);
              fStack_94 = *pfVar8;
              fStack_90 = pfVar8[1];
              fStack_8c = pfVar8[2];
              pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
              fVar14 = (*pfVar8 - fStack_94) * (*pfVar8 - fStack_94) +
                       (pfVar8[2] - fStack_8c) * (pfVar8[2] - fStack_8c) +
                       (pfVar8[1] - fStack_90) * (pfVar8[1] - fStack_90);
              pfVar6[1] = fVar14;
              *(float *)((int)this + 0x1c8) = fVar14 + *(float *)((int)this + 0x1c8);
              goto LAB_00db8f71;
            }
            (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
            pfVar6[2] = -ghidra_nanf;
            *(undefined4 *)((int)this + 0x1cc) = 2;
            *(undefined4 *)((int)this + 0x1ac) = 0;
          }
          local_88 = local_88 + 1;
        } while (local_88 != puStack_6c);
      }
      iVar19 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2;
      fVar14 = (float)iVar19;
      if (iVar19 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      *(float *)((int)this + 0x1c8) = *(float *)((int)this + 0x1c8) / fVar14;
    }
  }
  return;
}
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef piStack_70
#undef puStack_6c
#undef pvStack_68
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_10
#undef afStack_c
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00db90c0 @ 0x00db90c0 (SporeApp(V2).c:1546911)
#undef DAT_0159d548
#undef DAT_0159d54c
#define DAT_0159d548 (*(int *)GIMG(0x159d548))
#define DAT_0159d54c (*(uint * *)GIMG(0x159d54c))
void FUN_00db90c0(double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = DAT_0159d54c;
  puVar3 = DAT_0159d54c;
  if (DAT_0159d55c < 0x3fffffff) {
    puVar3 = (uint *)(DAT_0159d55c * 0x250 + DAT_0159d548);
  }
  do {
    if (puVar2 == puVar3) {
      return;
    }
    FUN_00db86a0(puVar3 + 1,param_1);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 0x94;
      if ((uVar1 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar3 < 0);
  } while( true );
}
#undef DAT_0159d548
#undef DAT_0159d54c
#define DAT_0159d548 (*(undefined4 *)GIMG(0x159d548))
#define DAT_0159d54c (*(int *)GIMG(0x159d54c))

// FUN_00db9130 @ 0x00db9130 (SporeApp(V2).c:1546938) [ci_lift, frame, vcall_this]
void FUN_00db9130_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1[1] != -1) {
    iVar3 = FUN_00c22f50(param_1[5]);
    FUN_00cc7f90(iVar3 + 0x558);
    param_1[1] = 0xffffffff;
  }
  FUN_00c14750((void *)param_1[5],'\x01');
  cVar2 = (**(code **)(*(int *)(param_1[5] + 0xc0) + 0x58))((void *)(param_1[5] + 0xc0));
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_00c22f50(param_1[5]);
    fVar7 = (float10)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x74))((void *)(param_1[5] + 0xc0));
    fVar8 = (float10)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
    fVar1 = (float)(fVar8 + (float10)(float)fVar7 + (float10)5.0);
    pfVar5 = (float *)(**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48));
    pfVar6 = (float *)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x2c))((void *)(param_1[5] + 0xc0));
    if ((*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
        (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) < fVar1 * fVar1) {
      pfVar5 = (float *)(**(code **)(*(int *)(param_1[5] + 0xc0) + 0x2c))((void *)(param_1[5] + 0xc0));
      goto LAB_00db9242;
    }
  }
  pfVar5 = (float *)0x0;
LAB_00db9242: ;
  uVar10 = 0x40000000;
  uVar9 = 0x3f800000;
  pfVar5 = FUN_00db7d60(param_1,afStack_c,pfVar5);
  FUN_00c1c1d0((void *)param_1[5],2,pfVar5,uVar9,uVar10);
  *param_1 = 2;
  return;
}
#undef afStack_c

// FUN_00dbb840 @ 0x00dbb840 (SporeApp(V2).c:1547682) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01581338
#undef DAT_01581378
#undef DAT_0169b41c
#define DAT_01581338 (*(float *)GIMG(0x1581338))
#define DAT_01581378 (*(undefined4 *)GIMG(0x1581378))
#define DAT_0169b41c (*(undefined * *)GIMG(0x169b41c))
uint FUN_00dbb840_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00dbbefa();
  extern uint LAB_00dbc624();
  undefined4 stack0x00000018;
  uint *puVar1;
  void *pvVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined3 extraout_var_02;
  undefined4 uVar15;
  undefined3 extraout_var_03;
  void *pvVar16;
  undefined3 extraout_var_04;
  int *piVar17;
  char *pcVar18;
  float10 fVar19;
  float fVar20;
  float unaff_retaddr;
  uint *in_stack_00000018;
  float in_stack_00000020;
  int *piVar21;
  uint uVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  int *piVar26;
  undefined4 uVar27;
  undefined4 uVar28;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar3 = in_stack_00000018;
  iVar9 = *(int *)(param_1[0x2d3] + 0x600);
  pfVar11 = (float *)(iVar9 + 0x1a4);
  if ((((*in_stack_00000018 != 1) && (*(int *)(iVar9 + 0x1d4) != 0)) &&
      (*(int *)(*(int *)(*(int *)(iVar9 + 0x1d4) + 0xb4c) + 0x1d8) != -0x2a65c4a0)) ||
     (*(char *)(in_stack_00000018[2] + 0x556) != '\0')) goto switchD_00dbb92e_caseD_0;
  in_stack_00000018[0xd] = (uint)((float)in_stack_00000018[0xd] - in_stack_00000020);
  (**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
  fVar19 = (float10)(**(code **)(*(int *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34) + 0x74))((void *)(*(int *)(in_stack_00000018[2] + 0x260) + 0x34));
  in_stack_00000018 = (uint *)ghidra_f2p((float)fVar19);
  iVar6 = FUN_00c22f50((int)param_1);
  in_stack_00000018 = (uint *)ghidra_f2p((*(float *)(iVar6 + 0x268) + ghidra_p2f((void *)(in_stack_00000018))));
  if (*(int *)(iVar9 + 0x1d4) != 0) {
    iVar6 = FUN_00c22f50(*(int *)(iVar9 + 0x1d4));
    iVar7 = FUN_00c22f50((int)param_1);
    in_stack_00000018 = (uint *)ghidra_f2p((*(float *)(iVar7 + 0x268) + *(float *)(iVar6 + 0x268)));
  }
  pvVar16 = (void *)*puVar3;
  switch((int)(pvVar16)) {
  case 0x1: ;
    *puVar3 = 2;
    return CONCAT31((int3)((uint)pvVar16 >> 8),1);
  case 0x2: ;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    if (piVar17 == param_1) {
      iVar9 = FUN_00cee330((int)(param_1 + 0xd));
      if ((iVar9 == 0) || (iVar9 = FUN_00cee330((int)(param_1 + 0xd)), *(int *)(iVar9 + 300) != 5))
      {
        cVar4 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar4 == '\0') {
          FUN_00c14750(param_1,'\x01');
          uVar15 = (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
          *puVar3 = 4;
          return CONCAT31((int3)((uint)uVar15 >> 8),1);
        }
        uVar15 = FUN_00c12310(param_1,(int *)0x2c39200);
        *puVar3 = 6;
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
LAB_00dbbcec: ;
      *puVar3 = 0xc;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    goto LAB_00dbb9ea;
  case 0x3: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)((uint)extraout_var << 8);
    if (*(char *)(iVar9 + 0x1c4) != '\0') {
      *puVar3 = 0xd;
      return CONCAT31(extraout_var,1);
    }
    break;
  case 0x4: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)FUN_00dba630((int)param_1,1.82169e-44);
    puVar3[9] = (uint)pvVar16;
    if (pvVar16 != (void *)0xffffffff) {
      *puVar3 = 5;
      return CONCAT31((int3)((uint)pvVar16 >> 8),1);
    }
    break;
  case 0x5: ;
    bVar5 = FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)CONCAT31(extraout_var_00,bVar5);
    if ((!bVar5) || (pvVar16 = (void *)FUN_00c42e20(param_1 + 0x30), (char)pvVar16 == '\0')) break;
    uVar8 = puVar3[9];
    uVar22 = 0xd;
    pvVar16 = (void *)FUN_00c22f50((int)param_1);
    FUN_00c98750(pvVar16,uVar22,uVar8);
    puVar3[9] = 0xffffffff;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(*(int *)(param_1[0x2d3] + 0x600));
    if (param_1 == piVar17) {
      if (puVar3[4] == 0) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = (int *)(puVar3[4] + 0x34);
      }
      iVar9 = FUN_00c14940(param_1,(int *)0x2796b30,piVar17);
      *puVar3 = 6;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
LAB_00dbb9ea: ;
    *puVar3 = 3;
    return CONCAT31((int3)((uint)piVar17 >> 8),1);
  case 0x6: ;
    cVar4 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    pvVar16 = (void *)FUN_00c14ef0(param_1,(-(uint)(cVar4 != '\0') & 0xbdcff7a2) + 0xbfa50b5a,
                                   &stack0x00000018,-1,0);
    if ((char)pvVar16 == '\0') break;
    FUN_00c24f40(param_1,0,(int *)0xffffffff);
    fVar19 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    fVar20 = (float)fVar19;
    iVar6 = FUN_00c22f50((int)param_1);
    if (iVar6 != 0) {
      iVar6 = FUN_00c22f50((int)param_1);
      fVar19 = FUN_00cee380(iVar6 + 0x20c);
      if ((float10)fVar20 <= fVar19) {
        iVar6 = FUN_00c22f50((int)param_1);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar6 + 0x20c;
        }
        piVar17 = (int *)0x0;
        FUN_00b3d2b0();
        fVar19 = FUN_00ac7d10(fVar20,iVar6,piVar17);
        piVar17 = param_1 + 0xd;
        iVar6 = 5;
        fVar20 = (float)fVar19;
        puVar14 = puVar3 + 1;
        pvVar16 = (void *)FUN_00b3d2b0();
        piVar17 = FUN_00ac7ab0(pvVar16,fVar20,piVar17,iVar6);
        FUN_00b5f950(puVar14,piVar17);
        fVar20 = -(float)fVar19;
        pvVar16 = (void *)FUN_00c22f50((int)param_1);
        FUN_00c94b50(pvVar16,fVar20);
        (**(code **)(*(int *)(*puVar14 + 0x34) + 0x40))((void *)(*puVar14 + 0x34), 0x3ecccccd);
        FUN_00c88530((void *)(*puVar14 + 0x34),DAT_01581338);
        *(undefined1 *)(iVar9 + 0x1c4) = 1;
        pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        fStack_58 = *pfVar11;
        fStack_54 = pfVar11[1];
        fStack_50 = pfVar11[2];
        iVar6 = FUN_00cd40b0();
        iVar6 = FUN_00bc2240(*(int *)(iVar6 + 0x1c8));
        *(int *)(iVar9 + 0x1cc) = iVar6;
        iVar9 = (**(code **)(*(int *)(puVar3[2] + 0x120) + 0x58))((void *)(puVar3[2] + 0x120));
        if ((char)iVar9 != '\0') {
          uVar15 = FUN_00c22f50((int)param_1);
          uVar27 = 0x182cd6ce;
          uVar28 = 0xa52deb66;
          *(undefined4 *)(DAT_0169b41c + 0x1c) = uVar15;
          pvVar16 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar16,uVar28,uVar27);
          FUN_00435e90();
          iVar9 = FUN_00571f80();
        }
        goto LAB_00dbbcec;
      }
    }
  case 0x0: ;
switchD_00dbb92e_caseD_0: ;
    uVar8 = FUN_00da6270(param_1,9);
    return uVar8;
  case 0x7: ;
    pvVar16 = (void *)FUN_00c42e20(param_1 + 0x30);
    if ((char)pvVar16 != '\0') {
      uVar8 = FUN_00da6270(param_1,9);
      return uVar8;
    }
    break;
  case 0x8: ;
    bVar5 = FUN_00c25480(param_1,0,(int *)0x0);
    pvVar16 = (void *)CONCAT31(extraout_var_01,bVar5);
    if (bVar5) {
      uVar15 = FUN_00c42e20(param_1 + 0x30);
      if ((char)uVar15 != '\0') {
        (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
        uVar15 = FUN_00c12190(param_1,(int *)0x5937cda);
        *(int *)(iVar9 + 0x1bc) = *(int *)(iVar9 + 0x1bc) + 1;
        *puVar3 = 0x12;
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
      pvVar16 = (void *)FUN_00c0e0c0((int)param_1);
      if ((char)pvVar16 == '\0') goto LAB_00dbbefa;
    }
    break;
  case 0x9: ;
    iVar9 = FUN_00c22f50((int)param_1);
    uVar28 = 0x41a00000;
    uVar15 = 0x41a00000;
    puVar13 = (undefined4 *)(**(code **)(*(int *)(iVar9 + 0x120) + 0x2c))((void *)(iVar9 + 0x120));
    uVar15 = FUN_00c1c1d0(param_1,2,puVar13,uVar15,uVar28);
    *puVar3 = 7;
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xc: ;
    FUN_00c25480(param_1,0,(int *)0x0);
    SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    fStack_3c = *pfVar11 - *(float *)(iVar9 + 0x1b0) * ghidra_p2f((void *)(in_stack_00000018));
    fStack_38 = *(float *)(iVar9 + 0x1a8) - *(float *)(iVar9 + 0x1b4) * ghidra_p2f((void *)(in_stack_00000018));
    pfVar11 = &fStack_3c;
    pfVar12 = &fStack_48;
    fStack_34 = *(float *)(iVar9 + 0x1ac) - *(float *)(iVar9 + 0x1b8) * ghidra_p2f((void *)(in_stack_00000018));
    pvVar16 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar16,pfVar12,pfVar11);
    if (*(int *)(iVar9 + 0x1d4) == 0) {
      uVar15 = FUN_00c1c5c0(param_1,2,&fStack_48,(float *)(iVar9 + 0x1b0),in_stack_00000018,
                            in_stack_00000018);
      *puVar3 = 0xf;
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    uVar15 = FUN_00c1c5c0(param_1,2,&fStack_48,(float *)(iVar9 + 0x1b0),0x3f800000,0x40000000);
    *puVar3 = 0xf;
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xd: ;
    uVar8 = FUN_00afa5d0(*(void **)(iVar9 + 0x1c8),pfVar11);
    if (uVar8 == 0xffffffff) {
      iVar6 = FUN_00c22f50((int)param_1);
      fVar20 = *(float *)(iVar6 + 0x268) * 0.5;
      pfVar12 = &fStack_30;
      pfVar23 = &fStack_48;
      fVar20 = SQRT((float)*(int *)(iVar9 + 0x18) * fVar20 * fVar20);
      fStack_30 = *pfVar11 - *(float *)(iVar9 + 0x1b0) * fVar20;
      fStack_2c = *(float *)(iVar9 + 0x1a8) - *(float *)(iVar9 + 0x1b4) * fVar20;
      fStack_28 = *(float *)(iVar9 + 0x1ac) - *(float *)(iVar9 + 0x1b8) * fVar20;
      pvVar16 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar16,pfVar23,pfVar12);
      fVar19 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      fVar20 = (float)(fVar19 + (float10)fVar20 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
      fVar19 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      pfVar11 = &fStack_48;
      fVar24 = (float)(fVar19 + (float10)fVar20);
    }
    else {
      pvVar16 = (void *)FUN_00af9ff0(*(void **)(iVar9 + 0x1c8),uVar8);
      FUN_00afa030(pvVar16,param_1);
      fVar24 = 2.0;
      pfVar11 = (float *)((int)pvVar16 + 0xc);
      fVar20 = 1.0;
    }
    FUN_00c1c5c0(param_1,2,pfVar11,(float *)(iVar9 + 0x1b0),fVar20,fVar24);
    *puVar3 = 8;
LAB_00dbbefa: ;
    uVar15 = FUN_00c12190(param_1,(int *)0x5937838);
    return CONCAT31((int3)((uint)uVar15 >> 8),1);
  case 0xf: ;
    piVar17 = param_1 + 0x30;
    uVar15 = FUN_00c42e20(piVar17);
    if ((char)uVar15 == '\0') {
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fVar20 = *pfVar11;
      fVar24 = pfVar11[1];
      fVar25 = pfVar11[2];
      iVar6 = FUN_00cd40b0();
      uVar15 = FUN_00bc23d0(*(void **)(iVar6 + 0x1c8),*(int *)(iVar9 + 0x1cc),fVar20,fVar24,fVar25);
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
    if (((cVar4 != '\0') && (puVar3[9] == 0xffffffff)) && (*(int *)(iVar9 + 0x1d4) == 0)) {
      uVar8 = FUN_00c27dd0(param_1,*(float *)(puVar3[2] + 0x260));
      puVar3[9] = uVar8;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    (**(code **)(*piVar17 + 0xec))((void *)(piVar17));
    cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
    if (cVar4 == '\0') {
      piVar21 = (int *)0x2c0ca83;
      (**(code **)(*(int *)(puVar3[1] + 0x34) + 0x70))((void *)(puVar3[1] + 0x34));
      (**(code **)(*piVar17 + 0x74))((void *)(piVar17));
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x5c))((void *)(piVar17), auStack_18);
      fStack_4c = *pfVar11 * unaff_retaddr;
      fStack_48 = pfVar11[1] * unaff_retaddr;
      fStack_44 = pfVar11[2] * unaff_retaddr;
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_54 = fStack_48 + *pfVar11;
      fStack_4c = pfVar11[2] + fStack_40;
      fStack_50 = pfVar11[1] + fStack_44;
    }
    else {
      piVar21 = (int *)0x2c0ca82;
      pfVar11 = (float *)(**(code **)(*(int *)(*(int *)(puVar3[2] + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(puVar3[2] + 0x260) + 0x34));
      fStack_54 = *pfVar11;
      fStack_50 = pfVar11[1];
      fStack_4c = pfVar11[2];
    }
    iVar9 = FUN_00c14910(param_1,piVar21,&fStack_54);
    *puVar3 = 0x10;
    return CONCAT31((int3)((uint)iVar9 >> 8),1);
  case 0x10: ;
    pvVar16 = (void *)FUN_00c14ef0(param_1,-0x405af4a6,&fStack_58,-1,0);
    if ((char)pvVar16 != '\0') {
      in_stack_00000018 = (uint *)0x0;
      if (*(int *)(iVar9 + 0x18) != 0) {
        pcVar18 = (char *)(iVar9 + 0x20);
        do {
          if (*pcVar18 != '\0') {
            FUN_00da61e0(*(int *)(pcVar18 + 4),9);
          }
          in_stack_00000018 = (uint *)((int)in_stack_00000018 + 1);
          pcVar18 = pcVar18 + 0xc;
        } while (in_stack_00000018 < *(uint *)(iVar9 + 0x18));
      }
      FUN_005ca880();
      iVar6 = FUN_00cd40b0();
      FUN_00bc2180(*(void **)(iVar6 + 0x1c8),*(int *)(iVar9 + 0x1cc));
      piVar17 = param_1 + 0x30;
      *(undefined4 *)(iVar9 + 0x1cc) = 0;
      cVar4 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17));
      if ((cVar4 == '\0') || (*(int *)(iVar9 + 0x1d4) != 0)) {
        pvVar16 = (void *)0x0;
        if (puVar3[1] == 0) break;
        *(undefined1 *)(puVar3[1] + 0xa4) = 1;
        piVar21 = (int *)puVar3[1];
        iVar6 = FUN_00b3d2b0();
        piVar10 = (int *)FUN_00ac79d0(iVar6);
        FUN_00b3d2b0();
        FUN_00ac7de0(piVar21,piVar10);
        uVar8 = puVar3[1];
        (**(code **)(*piVar17 + 0x74))((void *)(piVar17));
        (**(code **)(*(int *)(uVar8 + 0x34) + 0x70))((void *)(uVar8 + 0x34));
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x5c))((void *)(piVar17), auStack_c);
        fStack_4c = *pfVar11 * unaff_retaddr;
        fStack_48 = pfVar11[1] * unaff_retaddr;
        fStack_44 = pfVar11[2] * unaff_retaddr;
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
        fStack_58 = fStack_4c + *pfVar11;
        fStack_50 = pfVar11[2] + fStack_44;
        fStack_54 = pfVar11[1] + fStack_48;
        (**(code **)(*(int *)(puVar3[1] + 0x34) + 0x38))((void *)(puVar3[1] + 0x34), &fStack_58);
        pvVar16 = (void *)0x0;
        if (*(int *)(iVar9 + 0x1d4) != 0) {
          puVar14 = FUN_00bc97f0((void *)(*(int *)(*(int *)(iVar9 + 0x1d4) + 0xb4c) + 8),0x100000,0,
                                 0x7f7fffff,(int *)puVar3[1]);
          uVar8 = FUN_00c22f50(*(int *)(iVar9 + 0x1d4));
          puVar14[3] = uVar8;
          *puVar3 = 0x11;
          return CONCAT31((int3)(uVar8 >> 8),1);
        }
      }
      else {
        piVar17 = (int *)puVar3[1];
        FUN_00c36300((int)piVar17);
        uVar15 = FUN_00c8e930((void *)puVar3[2],(int)piVar17);
        if ((char)uVar15 == '\0') {
          iVar9 = FUN_00c8e990(puVar3[2]);
          piVar17[0x4b] = iVar9;
        }
        FUN_00c94b50((void *)puVar3[2],(float)piVar17[0x4d]);
        if (puVar3[2] == 0) {
          piVar21 = (int *)0x0;
        }
        else {
          piVar21 = (int *)(puVar3[2] + 0x20c);
        }
        pvVar16 = (void *)FUN_00b3d2b0();
        FUN_00ac7eb0(pvVar16,piVar17,piVar21);
        piVar21 = (int *)FUN_00c22f50((int)param_1);
        piVar17 = (int *)puVar3[2];
        pvVar16 = (void *)FUN_00cd3440();
        FUN_00cd3bf0(pvVar16,piVar17);
        piVar17 = (int *)puVar3[2];
        piVar26 = (int *)0x0;
        piVar10 = (int *)(**(code **)(*piVar21 + 0x4c))((void *)(piVar21));
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x4c))((void *)(piVar17));
        pvVar16 = (void *)FUN_00b3d2c0();
        fVar19 = FUN_00d05a20(pvVar16,pfVar11,piVar10,piVar26);
        fVar20 = (float)fVar19;
        pvVar16 = (void *)FUN_00b3d2c0();
        iVar9 = FUN_00d00780(pvVar16,fVar20);
        if ((iVar9 < 2) && (fVar20 = -(float)fVar19, 0.0 < fVar20)) {
          piVar17 = (int *)puVar3[2];
          uVar8 = 0x530cf06;
          pfVar11 = (float *)(**(code **)(*piVar21 + 0x4c))((void *)(piVar21));
          pfVar12 = (float *)(**(code **)(*piVar17 + 0x4c))((void *)(piVar17));
          pvVar16 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar16,pfVar12,pfVar11,uVar8,fVar20);
        }
        cVar4 = (**(code **)(piVar21[0x48] + 0x58))((void *)(piVar21 + 0x48));
        if ((cVar4 != '\0') && (DAT_01581374 != '\0')) {
          *(undefined4 *)(puVar3[2] + 0x2cc) = DAT_01581378;
          puVar13 = (undefined4 *)(**(code **)(*piVar21 + 0x90))((void *)(piVar21));
          puVar1 = (uint *)puVar13[1];
          for (puVar14 = (uint *)*puVar13; puVar14 != puVar1; puVar14 = puVar14 + 1) {
            in_stack_00000018 = (uint *)*puVar14;
            FUN_00da63e0((int)in_stack_00000018,puVar3[2]);
            FUN_00bc97f0((void *)(*(int *)((int)in_stack_00000018 + 0xb4c) + 8),0,0x400000,
                         0x40a00000,(int *)puVar3[2]);
          }
          puVar13 = (undefined4 *)(**(code **)(*(int *)puVar3[2] + 0x90))();
          puVar1 = (uint *)puVar13[1];
          for (puVar14 = (uint *)*puVar13; puVar14 != puVar1; puVar14 = puVar14 + 1) {
            in_stack_00000018 = (uint *)*puVar14;
            FUN_00da63e0((int)in_stack_00000018,(int)piVar21);
            FUN_00bc97f0((void *)(*(int *)((int)in_stack_00000018 + 0xb4c) + 8),0,0x400000,
                         0x40a00000,piVar21);
          }
        }
        uVar15 = *(undefined4 *)(puVar3[2] + 0x234);
        iVar9 = FUN_00c22f50((int)param_1);
        uVar27 = 0;
        uVar28 = *(undefined4 *)(iVar9 + 0x234);
        puVar13 = &uStack_24;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        iVar9 = FUN_00c8e820((void *)puVar3[2],0);
        puVar14 = (uint *)(iVar9 + 0x504);
        iVar9 = 0;
        pvVar16 = (void *)FUN_00c22f50((int)param_1);
        iVar9 = FUN_00c8e820(pvVar16,iVar9);
        pvVar16 = FUN_00e398e0(0x14bb1d7e,(uint *)(iVar9 + 0x504),puVar14,puVar13,uVar28,uVar15,
                               uVar27);
      }
      *puVar3 = 0x11;
    }
    break;
  case 0x11: ;
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_02,bVar5);
    if (bVar5) {
      *(int *)(iVar9 + 0x1bc) = *(int *)(iVar9 + 0x1bc) + 1;
      uVar15 = FUN_00c12190(param_1,(int *)0x567db56);
      *puVar3 = 0x12;
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    break;
  case 0x12: ;
    piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_03,bVar5);
    if (bVar5) {
      if (param_1 == piVar17) {
        piVar21 = (int *)0x567db56;
      }
      else {
        iVar6 = FUN_00a68fb0(&DAT_01601760,3);
        piVar21 = (int *)((-(uint)(iVar6 != 0) & 0x4a2) + 0x5937838);
      }
      pvVar16 = (void *)FUN_00c12190(param_1,piVar21);
    }
    if (*(float *)(iVar9 + 0x1c0) <= 0.0) {
      pvVar16 = (void *)FUN_00c12310(param_1,(int *)0x567db60);
      *puVar3 = 0x13;
    }
    if (param_1 != piVar17) break;
    if (puVar3[1] == 0) {
LAB_00dbc624: ;
      pvVar16 = (void *)FUN_00c12310(param_1,(int *)0x567db60);
      *puVar3 = 0x13;
      *(undefined4 *)(iVar9 + 0x1c0) = 0;
    }
    else {
      pvVar2 = *(void **)(puVar3[1] + 0x128);
      iVar6 = FUN_00b3d2b0();
      pvVar16 = (void *)FUN_00ac79d0(iVar6);
      if (pvVar2 != pvVar16) goto LAB_00dbc624;
    }
    if (*(int *)(iVar9 + 0x1bc) == *(int *)(iVar9 + 0x10)) {
      *(undefined1 *)(iVar9 + 0x1c4) = 0;
    }
    if ((*(char *)(iVar9 + 0x1c4) == '\0') && (0.0 < *(float *)(iVar9 + 0x1c0))) {
      *(float *)(iVar9 + 0x1c0) = *(float *)(iVar9 + 0x1c0) - in_stack_00000020;
      return CONCAT31((int3)((uint)pvVar16 >> 8),1);
    }
    break;
  case 0x13: ;
    bVar5 = thunk_FUN_00c0e170(param_1,0);
    pvVar16 = (void *)CONCAT31(extraout_var_04,bVar5);
    if (bVar5) {
      piVar17 = (int *)(**(code **)(*(int *)(puVar3[2] + 0x120) + 0x58))((void *)(puVar3[2] + 0x120));
      if (((char)piVar17 != '\0') &&
         (piVar17 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(*(int *)(param_1[0x2d3] + 0x600)), param_1 == piVar17)) {
        piVar17 = (int *)FUN_005ca880();
      }
      *puVar3 = 9;
      return CONCAT31((int3)((uint)piVar17 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)pvVar16 >> 8),1);
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef auStack_18
#undef auStack_c
#undef DAT_01581338
#undef DAT_01581378
#undef DAT_0169b41c
#define DAT_01581338 (*(undefined4 *)GIMG(0x1581338))
#define DAT_01581378 (*(int *)GIMG(0x1581378))
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))
