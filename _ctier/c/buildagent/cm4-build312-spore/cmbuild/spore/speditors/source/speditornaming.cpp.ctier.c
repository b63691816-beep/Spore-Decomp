/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bf950 @ 0x005bf950 (SporeApp(V2).c:216926) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005bf950_ghidra(void *this, short *param_1)
{
  short sVar1;
  int *piVar2;
  code *pcVar3;
  short *psVar4;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar4 = param_1;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    if ((int)psVar4 - (int)(param_1 + 1) >> 1 == 0) {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = *(short **)((int)this + 0x24);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = param_1;
    }
    (*pcVar3)(psVar4);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005bf9d0 @ 0x005bf9d0 (SporeApp(V2).c:216960) [frame, vcall_this]
undefined4 FUN_005bf9d0(void *this, double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)ghidra_f2p(param_1);
  if ((uint)param_1 < 0x14418c40) {
    if (param_1 == 9.7716686e-27) {
      piVar3 = param_2;
      if (*param_2 == *(int *)((int)this + 0x18)) {
        iVar5 = -0x5223ee11;
LAB_005bfb0d: ;
        iVar1 = param_2[2];
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),iVar5,'\x01');
        uVar4 = 0;
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), iVar1);
        }
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else if (param_1 == 8.7450357e-38) {
      if ((((*(char *)((int)this + 0xc) != '\0') && (iVar5 = param_2[2], *(int *)(iVar5 + 8) == 5))
          && (*(int *)(iVar5 + 0xc) == 1000)) && (*(char *)(iVar5 + 0x10) == '\x01')) {
        piVar3 = (int *)FUN_008053b0();
        if ((char)piVar3 == '\0') {
          FUN_00804f80((float)*(int *)(iVar5 + 0x14),(float)*(int *)(iVar5 + 0x18),(float *)&param_2
                       ,&param_1);
          local_8 = param_2;
          local_4 = param_1;
          piVar3 = (int *)WindowManager();
          piVar2 = (int *)(**(code **)(*piVar3 + 0x44))((void *)(piVar3), &local_8);
          piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x272eb68e,'\x01');
          if (piVar2 != piVar3) {
            while (piVar2 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
              if (piVar2 == piVar3) {
                return CONCAT31((int3)((uint)piVar2 >> 8),1);
              }
            }
            piVar2 = (int *)(**(code **)(*(int *)((int)this + -4) + 0x1c))((void *)((int)this + -4), 0);
          }
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
    }
    else if ((param_1 == 1.3327725e-34) &&
            (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18))) {
      iVar5 = 0x5415e48;
      goto LAB_005bfb0d;
    }
  }
  else if ((param_1 == 4.2862674e+35) && (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18)))
  {
    uVar4 = FUN_005bf950((void *)((int)this + -4),(short *)param_2[2]);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_005bfb70 @ 0x005bfb70 (SporeApp(V2).c:217028)
void FUN_005bfb70(int param_1)
{
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x34),'\x01',0x5b598fa);
  return;
}

// FUN_005bfb90 @ 0x005bfb90 (SporeApp(V2).c:217037) [vcall_this]
void FUN_005bfb90(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), *(undefined4 *)(param_1 + 0x14));
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x272eb68e,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
  }
  iVar1 = param_1 + 4;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x14418c3f,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x7aa519dc,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x1ee1001,0xffffd8f1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5415e48,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x73127e6);
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

// FUN_005bfcc0 @ 0x005bfcc0 (SporeApp(V2).c:217096) [vcall_this]
void FUN_005bfcc0(void *this, int *param_1)
{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int **)((int)this + 0x1c) = param_1;
  if (param_1 != (int *)0x0) {
    psVar1 = (short *)(**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_005bf950(this,psVar1);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uVar3);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0x14))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uVar3);
    }
  }
  return;
}

// FUN_005bfd40 @ 0x005bfd40 (SporeApp(V2).c:217123) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005bfd40_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_, uint param_5)
{
  GHIDRA_FRAME(0x10);
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x18) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  local_c = param_3;
  local_8 = (int *)0x510a95b;
  local_4 = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x18),&local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x18),param_2,'\x01',0x5b598fa);
  *(char *)((int)this + 0x11) = param_4;
  *(uint *)((int)this + 0x20) = -(uint)(param_4 != '\0') & param_5;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(int **)((int)this + 0x34) = param_2;
  FUN_005bfcc0(this,param_1);
  iVar7 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x7aa519dc);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x14418c3f);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x1ee1001);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x73127e6);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x56c1e03,'\x01');
    if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        local_8 = (int *)0x0;
      }
      else {
        local_8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      piVar3 = (int *)(**(code **)(*piVar4 + 0xa8))((void *)(piVar4));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      if ((local_8 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        iVar7 = 0;
        do {
          iVar1 = *local_8;
          uVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar7);
          (**(code **)(iVar1 + 0x14))(iVar7,uVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar6 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    piVar4 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar6[2] = 0;
      piVar6[1] = (int)&PTR_FUN_013ec458;
      *piVar6 = (int)&PTR_FUN_013f7b54;
      piVar6[1] = (int)&PTR_LAB_0149bac8;
      piVar4 = piVar6;
    }
    piVar6 = *(int **)((int)this + 0x14);
    if (piVar4 != piVar6) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x14) = piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), *(undefined4 *)((int)this + 0x14));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005c0320 @ 0x005c0320 (SporeApp(V2).c:217392) [vcall_this]
void FUN_005c0320(void *this, short *param_1)
{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar3 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    FUN_005bf950(this,psVar3);
  }
  return;
}

// FUN_005c0380 @ 0x005c0380 (SporeApp(V2).c:217416) [frame, vcall_this]
void FUN_005c0380(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  undefined4 uVar6;
#define psStack_10 GHIDRA_FVAR(short *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)this + 0x10) != param_1) {
    *(char *)((int)this + 0x10) = param_1;
    if (param_1 != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x453ef531,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      }
      if (*(char *)((int)this + 0x11) != '\0') {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
          piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
          psVar4 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
          psVar5 = psVar4 + 1;
          do {
            sVar1 = *psVar4;
            psVar4 = psVar4 + 1;
          } while (sVar1 != 0);
          (**(code **)(*piVar3 + 0x94))((void *)(piVar3), (int)psVar4 - (int)psVar5 >> 1,0);
          (**(code **)(*piVar3 + 0xdc))((void *)(piVar3));
          piVar3 = (int *)WindowManager();
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar2);
        }
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        }
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x552c901,'\x01');
      if ((piVar2 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      FUN_00435ed0(0x6871e3b9,0x46adfee);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x716d445,0,0);
      return;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x453ef531,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    if (*(char *)((int)this + 0x11) != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      psVar5 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      psStack_10 = (short *)0x0;
      iStack_c = 0;
      iStack_8 = 0;
      FUN_00579a90(&psStack_10,psVar5);
      FUN_0057eda0(&psStack_10);
      psVar5 = psStack_10;
      if ((iStack_c - (int)psStack_10 & 0xfffffffeU) == 0) {
        psVar4 = (short *)(**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
        FUN_005bf950(this,psVar4);
      }
      else {
        FUN_005bf950(this,psStack_10);
        (**(code **)**(undefined4 **)((int)this + 0x1c))((void *)(*(int *)((int)this + 0x1c)), psVar5);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      if ((2 < (int)(iStack_8 - (int)psVar5 & 0xfffffffeU)) && (psVar5 != (short *)0x0)) {
        FUN_00f47380((int)psVar5);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)), uVar6);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)), uVar6);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x552c901,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    FUN_00435ed0(0x6871e3b9,0x46adfee);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x716d446,0,0);
  }
  return;
}
#undef psStack_10
#undef iStack_c
#undef iStack_8

// FUN_0064dbd0 @ 0x0064dbd0 (SporeApp(V2).c:313359) [code_label, regvars, vcall_this]
undefined4 FUN_0064dbd0(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_0064dc4f();
  extern uint LAB_0064df18();
  extern uint LAB_0064e03c();
  extern uint LAB_0064e099();
  extern uint LAB_0064e0e1();
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint3 extraout_var;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  undefined3 extraout_var_00;
  int iVar9;
  uint uVar10;
  
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 != 1) {
    if (iVar4 == 0x17) {
      iVar4 = 0;
      if (*(char *)((int)this + 0x17) == '\0') {
        if (*(int *)(param_2 + 0xc) == -0xe) {
          if (*(int **)((int)this + 0x150) != (int *)0x0) {
            cVar2 = (**(code **)(**(int **)((int)this + 0x150) + 0x10))((void *)(*(int *)((int)this + 0x150)));
            if (cVar2 != '\0') {
              iVar4 = FUN_006478c0((void *)((int)this + -8),0,(float *)0x0,'\0');
              if (*(char *)((int)this + 0x22) != '\0') goto LAB_0064dc46;
            }
          }
          uVar6 = FUN_0064ab20((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        puVar3 = (undefined4 *)0x0;
        if (*(int *)(param_2 + 0xc) == 0x447060a) {
          uVar6 = FUN_0064aba0(*(int *)((int)this + 0x194));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        return (uint)puVar3 & 0xffffff00;
      }
      goto LAB_0064dc46;
    }
    puVar3 = (undefined4 *)(iVar4 + -0x287259f6);
    if (puVar3 != (undefined4 *)0x0) return (uint)puVar3 & 0xffffff00;
    iVar4 = 0;
    if (*(char *)((int)this + 0x17) != '\0') goto LAB_0064dc46;
    if (*(int *)(param_2 + 0xc) == 0x54acb9f1) {
      iVar4 = FUN_00645300((int)this + -8);
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_00645300((int)this + -8);
        puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x60))((void *)(piVar5));
        if ((char)puVar3 != '\0') goto LAB_0064dc4f;
      }
      if (this == &DAT_00000008) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)this + -4;
      }
      FUN_00809db0(iVar4,(undefined4 *)&DAT_01525888);
      iVar4 = (uint)extraout_var << 8;
LAB_0064dc46: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
LAB_0064dc4f: ;
    iVar4 = *(int *)(param_2 + 0xc);
    if (iVar4 != *(int *)((int)this + 0x1a0)) {
      if (iVar4 < 0x54acb9f2) {
        if (iVar4 == 0x54acb9f1) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xc9eadfa6,uVar6);
          uVar6 = FUN_0064c0d0((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x67a32d0) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xbbc12fc8,uVar6);
          piVar5 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xbf7280e2,0,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9e0) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0x24c89e7,uVar6);
          *(undefined4 *)((int)this + 0x224) = 0;
          uVar6 = FUN_00645160((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (iVar4 == 0x54acb9f2) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xc9eadfa6,uVar6);
          *(undefined1 *)((int)this + 0x234) = 1;
          uVar6 = FUN_0064c0d0((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9f5) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xed8ba68d,uVar6);
          uVar6 = FUN_00646260((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9f6) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xe8212b43,uVar6);
          *(undefined4 *)((int)this + 0x224) = 1;
          uVar6 = FUN_00645160((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      return (uint)puVar3 & 0xffffff00;
    }
LAB_0064e0d9: ;
    puVar3 = (undefined4 *)FUN_0064c6b0((void *)((int)this + -8));
LAB_0064e0e1: ;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  iVar4 = *(int *)(param_2 + 0x10);
  uVar10 = *(uint *)(param_2 + 0x14);
  puVar3 = (undefined4 *)0x0;
  if (*(char *)((int)this + 0x17) != '\0') {
    if ((*(char *)((int)this + 0x1c0) != '\0') && (iVar4 == 0x1b)) {
      iVar9 = *(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc);
      piVar5 = (int *)((int)this + 0xdc);
      iVar4 = iVar9 >> 0x1f;
      uVar10 = 0;
      if (iVar9 / 0xc + iVar4 != iVar4) {
        iVar4 = 0;
        do {
          piVar7 = (int *)FUN_00401010();
          (**(code **)(*piVar7 + 0x48))((void *)(piVar7), *piVar5 + iVar4);
          uVar10 = uVar10 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar10 < (uint)((*(int *)((int)this + 0xe0) - *piVar5) / 0xc));
      }
      iVar4 = FUN_0067cab0();
      FUN_00801380(iVar4);
      FUN_00644e20((void *)((int)this + -8),'\0');
      puVar3 = FUN_0050f740(piVar5,(undefined4 *)*piVar5,*(undefined4 **)((int)this + 0xe0));
      *(undefined1 *)((int)this + 0x1c0) = 0;
    }
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  if (iVar4 == 0x42) {
    if (uVar10 == 0) {
      puVar3 = (undefined4 *)FUN_00401030();
      if (*(char *)(puVar3 + 7) != '\0') {
        puVar3 = (undefined4 *)FUN_00401030();
        if (*(char *)((int)puVar3 + 0x2a) != '\0') {
          puVar3 = (undefined4 *)FUN_00401040();
          if (*(char *)(puVar3 + 7) == '\0') {
            pvVar8 = (void *)FUN_00401030();
            uVar6 = FUN_0064ab20(pvVar8);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      goto LAB_0064dfdd;
    }
  }
  else {
    if (iVar4 == 0x48) {
      if (uVar10 != 0) goto LAB_0064df18;
    }
    else if ((iVar4 != 0xbf) || ((uVar10 != 0 && (uVar10 != 1)))) goto LAB_0064dfdd;
    iVar9 = FUN_00401030();
    if (*(char *)(iVar9 + 0x1c) != '\0') {
      iVar9 = FUN_00401030();
      if (*(char *)(iVar9 + 0x2a) != '\0') {
        iVar9 = FUN_00401040();
        if (*(char *)(iVar9 + 0x1c) == '\0') {
          puVar3 = (undefined4 *)FUN_00644df0((int)this + -8);
          if ((char)puVar3 != '\0') {
            iVar4 = FUN_00401030();
            uVar6 = FUN_0064aba0(*(int *)(iVar4 + 0x19c));
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          goto LAB_0064dfdd;
        }
      }
    }
    puVar3 = (undefined4 *)FUN_00401040();
    if (*(char *)(puVar3 + 7) != '\0') {
      pvVar8 = (void *)FUN_00401040();
      uVar6 = FUN_0064ab20(pvVar8);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_0064dfdd: ;
    if (uVar10 == 0) {
      if (iVar4 == 0x2e) {
        if (*(int *)((int)this + 0xc4) != *(int *)((int)this + 200)) {
          iVar9 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
          iVar4 = iVar9 >> 0x1f;
          bVar1 = true;
          if (iVar9 / 0x14 + iVar4 != iVar4) {
            iVar4 = 0;
            uVar10 = 0;
            do {
              piVar5 = *(int **)(*(int *)((int)this + 0xc4) + 0x10 + iVar4);
              if (piVar5 == (int *)0x0) {
LAB_0064e03c: ;
                bVar1 = false;
              }
              else {
                cVar2 = (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
                if (cVar2 == '\0') goto LAB_0064e03c;
              }
              iVar9 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
              puVar3 = (undefined4 *)(iVar9 * 0x66666667);
              uVar10 = uVar10 + 1;
              iVar4 = iVar4 + 0x14;
            } while (uVar10 < (uint)(iVar9 / 0x14));
            if (!bVar1) goto LAB_0064e099;
          }
          cVar2 = FUN_006448e0((uint3)((int)this + -8));
          puVar3 = (undefined4 *)CONCAT31(extraout_var_00,cVar2);
          if (cVar2 == '\0') {
            uVar6 = FUN_00435e90();
            FUN_00435ed0(0xe8212b43,uVar6);
            *(undefined4 *)((int)this + 0x224) = 1;
            puVar3 = (undefined4 *)FUN_00645160((int)this + -8);
          }
        }
LAB_0064e099: ;
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
      if (iVar4 == 0xd) {
        if (*(int *)((int)this + 0xc4) == *(int *)((int)this + 200)) goto LAB_0064e0e1;
        if (-1 < (int)*(undefined4 **)((int)this + 0x18)) {
          puVar3 = (undefined4 *)((*(int *)((int)this + 200) - *(int *)((int)this + 0xc4)) / 0x14);
          if (*(undefined4 **)((int)this + 0x18) < puVar3) goto LAB_0064e0e1;
        }
        goto LAB_0064e0d9;
      }
      if (iVar4 == 0x20) {
        iVar4 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
        piVar5 = (int *)(iVar4 * 0x66666667);
        if ((iVar4 / 0x14 == 1) && (*(int *)((int)this + 0x150) == 0)) {
          pvVar8 = (void *)FUN_006452c0((int)this + -8);
          piVar5 = (int *)FUN_00645300((int)this + -8);
          if ((pvVar8 != (void *)0x0) && (piVar5 != (int *)0x0)) {
            piVar5 = (int *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
            if ((char)piVar5 != '\0') {
              piVar5 = (int *)cSPUIAssetView_SelectAsset(pvVar8,1,'\x01',0,0,0);
            }
          }
        }
        return CONCAT31((int3)((uint)piVar5 >> 8),1);
      }
    }
  }
LAB_0064df18: ;
  if (*(int *)((int)this + 0xb4) != 0) {
    if (*(int **)((int)this + 0x150) != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x150) + 0x10))((void *)(*(int *)((int)this + 0x150)));
      if ((char)puVar3 != '\0') return (uint)puVar3 & 0xffffff00;
    }
    puVar3 = (undefined4 *)FUN_00644dd0((int)this + -8);
    if ((char)puVar3 == '\0') {
      uVar6 = FUN_00654100(*(void **)((int)this + 0xb4),iVar4,uVar10);
      return uVar6;
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
