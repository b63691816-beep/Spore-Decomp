/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080a700 @ 0x0080a700 (SporeApp(V2).c:622553) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080a700_ghidra(void)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  int *unaff_ESI;
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define puStack_9c GHIDRA_FVAR(uint *, 0x9c)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define auStack_70 GHIDRA_FARR(uint, [4], 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define puStack_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define aiStack_30 GHIDRA_FARR(int, [11], 0x30)
  
  local_50 = 0xb038bef1;
  local_4c = (int *)0x0;
  local_48 = 0x248e873;
  puStack_9c = (uint *)0x80a72a;
  piVar2 = (int *)FUN_008de1a0();
  puStack_9c = &local_50;
  uStack_a0 = 0x80a738;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    uStack_a0 = 0;
    uStack_a4 = 1;
    uStack_a8 = 6;
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), &puStack_54,&uStack_78,1);
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX));
      cVar1 = FUN_0093a780(piVar3,&uStack_8c,1,0);
      if ((cVar1 != '\0') && (uStack_8c == 1)) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        puStack_9c = (uint *)0x0;
        cVar1 = FUN_0093a780(piVar3,&uStack_a4,1,0);
        while (unaff_ESI = (int *)0x0, cVar1 != '\0') {
          unaff_ESI = (int *)0x0;
          cVar1 = FUN_0093a780(piVar3,&uStack_a0,1,0);
          if ((((((cVar1 == '\0') || (cVar1 = FUN_0093a780(piVar3,&uStack_a8,1,0), cVar1 == '\0'))
                || (cVar1 = FUN_0093a780(piVar3,(uint *)&stack0xffffff68,1,0), cVar1 == '\0')) ||
               ((cVar1 = FUN_0093a780(piVar3,(uint *)&stack0xffffff6c,1,0), cVar1 == '\0' ||
                (cVar1 = FUN_0093a780(piVar3,(uint *)&puStack_9c,1,0), cVar1 == '\0')))) ||
              ((cVar1 = FUN_0093a780(piVar3,&uStack_84,1,0), cVar1 == '\0' ||
               ((cVar1 = FUN_0093a780(piVar3,&uStack_80,1,0), cVar1 == '\0' ||
                (cVar1 = FUN_0093a780(piVar3,&uStack_7c,1,0), cVar1 == '\0')))))) ||
             ((cVar1 = FUN_0093a780(piVar3,&uStack_78,1,0), cVar1 == '\0' ||
              ((cVar1 = FUN_0093a780(piVar3,&uStack_74,1,0), cVar1 == '\0' ||
               (cVar1 = FUN_0093a780(piVar3,auStack_70,1,0), cVar1 == '\0')))))) break;
          uStack_60 = uStack_a8;
          uStack_58 = uStack_a0;
          uStack_5c = uStack_a4;
          puStack_54 = puStack_9c;
          local_48 = uStack_84;
          uStack_88 = uStack_88 & 0xffffff00;
          uStack_38 = uStack_74;
          uStack_44 = uStack_80;
          uStack_34 = auStack_70[0];
          uStack_40 = uStack_7c;
          uStack_3c = uStack_78;
          local_50 = 0;
          local_4c = unaff_ESI;
          FUN_0080a620(&DAT_015446c8,aiStack_30,&uStack_60);
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          puStack_9c = (uint *)0x0;
          cVar1 = FUN_0093a780(piVar3,&uStack_a4,1,0);
        }
      }
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), unaff_EBX);
      (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef puStack_9c
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef auStack_70
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef puStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef aiStack_30
