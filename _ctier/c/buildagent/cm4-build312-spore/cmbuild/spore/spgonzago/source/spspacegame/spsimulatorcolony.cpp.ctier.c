/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00be5dd0 @ 0x00be5dd0 (SporeApp(V2).c:1270481) [ci_lift, frame, vcall_this]
void FUN_00be5dd0_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = 0;
  if (*(int *)(param_1 + 0x1aa) != *(int *)(param_1 + 0x1ac)) {
    do {
      piVar9 = (int *)**(undefined4 **)(param_1 + 0x1aa);
      if (piVar9 != (int *)0x0) {
        iVar2 = FUN_008e7f80((int)(piVar9 + 0x162));
        if (iVar2 != 2) {
          iVar8 = iVar8 + 1;
        }
        FUN_00be2070(param_1,piVar9,0);
      }
    } while (*(int *)(param_1 + 0x1aa) != *(int *)(param_1 + 0x1ac));
  }
  iVar2 = 0;
  if (0 < iVar8) {
    do {
      iVar3 = FUN_00bd8b10((int)param_1);
      if (iVar2 < iVar3) {
        FUN_00be3850(param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  iVar2 = 0;
  iVar8 = *(int *)(param_1 + 0x1a2) - *(int *)(param_1 + 0x1a0) >> 2;
  if (0 < iVar8) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4);
      if ((piVar9 != *(int **)(param_1 + 400)) &&
         (iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x436f315), iVar3 == 0)) {
        FUN_00afae50(param_1 + 0x1f6,*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  iVar2 = 0;
  if (0 < iVar8) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4);
      if ((piVar9 != *(int **)(param_1 + 400)) &&
         (iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x436f315), iVar3 == 0)) {
        piVar9 = (int *)0x0;
        iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x20))((void *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4)));
        iVar3 = FUN_00bdb590(param_1,iVar3,piVar9);
        if (iVar3 != 0) {
          (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x34) + 0x38))
                    ((void *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x34), iVar3 + 0xc);
        }
        FUN_00be3500(param_1,*(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  bVar1 = false;
  iVar8 = *(int *)(param_1 + 0x338);
  while (0 < iVar8) {
    iVar8 = -1;
    iVar2 = 0;
    iVar3 = 0;
    do {
      if (iVar3 == 1) {
        iVar4 = 0x1a56aba;
      }
      else if (iVar3 == 2) {
        iVar4 = 0x18ea2cc;
      }
      else {
        iVar4 = 0x18eb106;
      }
      iVar4 = FUN_00bdb590(param_1,iVar4,&iStack_4);
      if ((iVar4 != 0) && (iVar2 < iStack_4)) {
        iVar8 = iVar3;
        iVar2 = iStack_4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    if (iVar8 != -1) {
      if (iVar8 == 1) {
        iVar2 = 0x1a55e4d;
      }
      else if (iVar8 == 2) {
        iVar2 = 0xecade42;
      }
      else {
        iVar2 = 0xff10521;
      }
      if (iVar8 == 1) {
        uVar5 = 0x1a56aba;
      }
      else if (iVar8 == 2) {
        uVar5 = 0x18ea2cc;
      }
      else {
        uVar5 = 0x18eb106;
      }
      FUN_00be53b0(param_1,uVar5,iVar2);
      bVar1 = true;
    }
    *(int *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) + -1;
    iVar8 = *(int *)(param_1 + 0x338);
  }
  FUN_00be2440((int *)param_1,(void *)0x0,(void *)0x0);
  if (((bVar1) && (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c05)) &&
     (*(int *)(param_1 + 0x178) != 0)) {
    pvVar7 = (void *)FUN_010212a0();
    FUN_00ff2810(*(void **)(param_1 + 0x178),param_1,pvVar7);
  }
  return;
}
#undef iStack_4

// FUN_00ff5330 @ 0x00ff5330 (SporeApp(V2).c:1902403)
void FUN_00ff5330(int param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    switch(param_1) {
    case 0: ;
      *param_2 = *param_2 + 1;
      break;
    case 1: ;
    case 4: ;
    case 6: ;
    case 8: ;
    case 10: ;
    case 0xd: ;
    case 0xf: ;
    case 0x11: ;
      *param_6 = *param_6 + 1;
      break;
    case 2: ;
    case 5: ;
    case 7: ;
    case 0xb: ;
    case 0x10: ;
    case 0x13: ;
    case 0x14: ;
      *param_3 = *param_3 + 1;
      break;
    case 3: ;
    case 0xc: ;
    case 0x12: ;
      *param_5 = *param_5 + 1;
      break;
    case 9: ;
    case 0xe: ;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}

// FUN_00ff5510 @ 0x00ff5510 (SporeApp(V2).c:1902528) [frame, vcall_this]
int FUN_00ff5510(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0;
  local_28 = 0;
  if (param_1 != 0) {
    cVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
    iVar3 = FUN_00bd8110();
    iStack_18 = 0;
    iStack_10 = 0;
    iStack_8 = 0;
    iStack_20 = 0;
    iStack_24 = 0;
    FUN_00ff5410(param_1,&iStack_18,&iStack_10,&iStack_8,&iStack_20,&iStack_24);
    iVar7 = iStack_24 + iStack_20 + iStack_8 + iStack_10 + iStack_18;
    iStack_1c = 0;
    iStack_14 = 0;
    iStack_c = 0;
    iStack_4 = 0;
    FUN_00ff5330(iVar3,&iStack_24,&iStack_1c,&iStack_14,&iStack_c,&iStack_4);
    if (cVar2 == '\0') {
      if ((iStack_18 < iStack_1c) || (iStack_1c < iStack_18)) {
        local_28 = iStack_1c - iStack_18;
        *param_2 = 0xff10521;
      }
      else {
        if ((iStack_10 < iStack_14) || (iStack_14 < iStack_10)) {
          *param_2 = 0x1a55e4d;
          return iStack_14 - iStack_10;
        }
        if ((iStack_8 < iStack_c) || (iStack_c < iStack_8)) {
          *param_2 = 0xecade42;
          return iStack_c - iStack_8;
        }
        if ((iStack_20 < iStack_4) || (iStack_4 < iStack_20)) {
          *param_2 = 0x436f315;
          return iStack_4 - iStack_20;
        }
      }
    }
    else if (iStack_4 + iStack_c + iStack_14 + iStack_1c + iStack_24 < iVar7) {
      if (iVar7 - iStack_20 < iStack_20) {
        *param_2 = 0x436f315;
        return -1;
      }
      piVar4 = (int *)FUN_00c8e810(param_1);
      iVar3 = piVar4[1] - *piVar4 >> 2;
      if (0 < iVar3) {
        do {
          piVar1 = *(int **)(*piVar4 + iVar6 * 4);
          iVar7 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          if (iVar7 != 0x1007ae63) {
            uVar5 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
            *param_2 = uVar5;
            return -1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
        return 0;
      }
    }
  }
  return local_28;
}
#undef local_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ff5720 @ 0x00ff5720 (SporeApp(V2).c:1902613) [ci_lift]
void FUN_00ff5720_ghidra(ushort *param_1)
{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *this;
  ushort *this_00;
  char cVar8;
  
  this_00 = param_1;
  if (param_1 != (ushort *)0x0) {
    iVar4 = FUN_00ff5510((int)param_1,&param_1);
    puVar3 = param_1;
    if (iVar4 < 1) {
      if (iVar4 < 0) {
        if (param_1 == (ushort *)0x436f315) {
          FUN_00be2070(this_00,(int *)0x0,0);
        }
        else {
          FUN_00be5130(this_00,(int)param_1);
        }
        FUN_00bd9e50(this_00);
      }
    }
    else if (param_1 == (ushort *)0x436f315) {
      uVar5 = FUN_00bdb470(this_00,0x436f315);
      if ((char)uVar5 == '\0') {
        FUN_00be3850(this_00);
      }
    }
    else {
      uVar5 = FUN_00bdb470(this_00,(int)param_1);
      if ((char)uVar5 == '\0') {
        iVar4 = FUN_00bd7ef0((int)puVar3);
        iVar4 = FUN_00bdb590(this_00,iVar4,(int *)0x0);
        if (iVar4 != 0) {
          FUN_00be7370(this_00,(int)puVar3);
        }
      }
    }
    iVar4 = *(int *)(this_00 + 0x1ac);
    iVar7 = *(int *)(this_00 + 0x1a2);
    iVar1 = *(int *)(this_00 + 0x1aa);
    iVar2 = *(int *)(this_00 + 0x1a0);
    iVar6 = FUN_00bd9b60((int)this_00);
    iVar4 = (((iVar4 - iVar1 >> 2) + (iVar7 - iVar2 >> 2)) - iVar6) * 5;
    if (100 < iVar4) {
      iVar4 = 100;
    }
    iVar7 = GetAtmosphereType((int)this_00);
    if (iVar4 != iVar7) {
      FUN_00c74860(this_00,iVar4);
      cVar8 = '\0';
      this = (void *)FUN_00b3d480();
      FUN_00ac8cd0(this,(int)this_00,cVar8);
    }
  }
  return;
}

// FUN_00ff5840 @ 0x00ff5840 (SporeApp(V2).c:1902696) [ci_lift, code_label, regvars, vcall_this]
void FUN_00ff5840_ghidra(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  ushort *puVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  undefined **this_00;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar6;
  undefined4 unaff_EDI;
  int iVar7;
  ulonglong uVar8;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar6 = (int *)(pcVar3 + 4);
  this_00 = FUN_01029940();
  iVar4 = FUN_01029b50(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
  uVar8 = FUN_00bc3190(param_1 + 8);
  if ((ulonglong)(longlong)(iVar4 * 1000) < uVar8) {
    FUN_00bc3130(param_1 + 8);
    iVar4 = 0;
    iVar7 = *(int *)(pcVar3 + 8) - *piVar6 >> 2;
    if (0 < iVar7) {
      do {
        puVar1 = *(ushort **)(*piVar6 + iVar4 * 4);
        if (*(int *)(puVar1 + 0x3a6) == -1) {
          FUN_00ff5720(puVar1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar7);
    }
  }
  iVar4 = 0;
  iVar7 = *(int *)(pcVar3 + 8) - *piVar6 >> 2;
  if (0 < iVar7) {
    do {
      piVar5 = (int *)FUN_00bd9e30(*(int *)(*piVar6 + iVar4 * 4));
      if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(piVar5[0xd] + 0x50))((void *)(piVar5 + 0xd)), cVar2 != '\0')) {
        (**(code **)(*piVar5 + 0x68))((void *)(piVar5));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar7);
  }
  return;
}
