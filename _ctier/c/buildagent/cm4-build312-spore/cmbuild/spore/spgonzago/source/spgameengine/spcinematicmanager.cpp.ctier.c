/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad95c0 @ 0x00ad95c0 (SporeApp(V2).c:1094935) [vcall_this]
void FUN_00ad95c0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = HasFlag(param_1,"off");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"on");
    if ((char)uVar2 != '\0') {
      piVar1[0xc] = 0x4448b7a;
    }
  }
  else {
    piVar1[0xc] = 0x4448cb4;
  }
  uVar2 = HasFlag(param_1,"speech");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"thought");
    if ((char)uVar2 == '\0') {
      uVar2 = HasFlag(param_1,"caption");
      if ((char)uVar2 == '\0') {
        uVar2 = HasFlag(param_1,"radio");
        if ((char)uVar2 != '\0') {
          iVar3 = 4;
        }
      }
      else {
        iVar3 = 3;
      }
    }
    else {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 1;
  }
  piVar1[2] = iVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada250 @ 0x00ada250 (SporeApp(V2).c:1095412) [code_label, vcall_this]
void FUN_00ada250(void *this, void *param_1)
{
  extern uint LAB_00ada331();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  FUN_00838320(param_1,0);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"secs",1);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = HasFlag(param_1,"forContinue");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(param_1,"forButton");
      if ((char)uVar3 == '\0') {
        uVar3 = HasFlag(param_1,"forNext");
        if ((char)uVar3 == '\0') goto LAB_00ada331;
        piVar1[2] = 3;
      }
      else {
        piVar1[2] = 2;
      }
    }
    else {
      piVar1[2] = 1;
    }
    piVar1[4] = -0x40800000;
  }
  else {
    piVar1[2] = 0;
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[4] = (int)(float)fVar4;
  }
LAB_00ada331: ;
  piVar1[0xc] = 0x445f6e8;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada4b0 @ 0x00ada4b0 (SporeApp(V2).c:1095500) [vcall_this]
void FUN_00ada4b0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_8;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x46ac0ac;
  uVar2 = HasFlag(param_1,"pauseGraphics");
  local_8 = (uint)((char)uVar2 != '\0');
  uVar4 = 0;
  uVar2 = HasFlag(param_1,"screenEffect");
  bVar6 = (char)uVar2 != '\0';
  if (bVar6) {
    uVar4 = 0xdfe90cad;
  }
  uVar5 = (uint)bVar6;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"effect",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = 1;
    uVar4 = EA_Hash_FNV1_String8((byte *)*puVar3,0x811c9dc5,1);
  }
  piVar1[2] = local_8;
  piVar1[4] = uVar5;
  piVar1[6] = uVar4;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00adac70 @ 0x00adac70 (SporeApp(V2).c:1095649) [vcall_this]
void FUN_00adac70(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar5 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    piVar1[0xe] = 0;
    *piVar1 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar5 = piVar1;
  }
  piVar5[0xc] = 0x4cea5ff;
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  piVar5[2] = uVar3;
  fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  piVar5[4] = (int)(float)fVar6;
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"objects",0);
  uVar3 = (uint)(iVar4 != 0);
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"animals",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 2;
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"snap",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 4;
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"citizens",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 8;
  }
  piVar5[6] = uVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar5,'\0');
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}

// FUN_00adf840 @ 0x00adf840 (SporeApp(V2).c:1098845) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015664a8
#define DAT_015664a8 (*(float *)GIMG(0x15664a8))
void FUN_00adf840_ghidra(void *param_1)
{
  undefined4 stack0xffffffb8;
  void *_Dst;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  char cVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int *piStack_3c;
  char cStack_1e;
  char cStack_1c;
  
  uVar12 = DAT_015664a8;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = uVar12;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  *(undefined4 *)((int)param_1 + 0x174) = 0;
  *(undefined4 *)((int)param_1 + 0x178) = 0;
  *(undefined1 *)((int)param_1 + 0x17c) = 0;
  pvVar5 = *(void **)((int)param_1 + 0x184);
  _Dst = *(void **)((int)param_1 + 0x180);
  memcpy(_Dst,pvVar5,0);
  *(int *)((int)param_1 + 0x184) =
       *(int *)((int)param_1 + 0x184) + ((int)pvVar5 - (int)_Dst >> 2) * -4;
  if (*(int *)((int)param_1 + 0x160) != 0) {
    if (*(int *)((int)param_1 + 0x160) == 2) {
      iVar3 = FUN_00b3d380();
    }
    else {
      iVar3 = FUN_00b3d380();
    }
    FUN_00b32250(iVar3);
    *(undefined4 *)((int)param_1 + 0x160) = 0;
    FUN_00ad7d60((int)param_1);
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x533b6aa4,0,0);
  iVar3 = *(int *)((int)param_1 + 0x44);
  if (*(char *)(iVar3 + 0x54) != '\0') {
    FUN_00809c50(*(int **)(iVar3 + 0x4c),0);
    *(undefined1 *)(iVar3 + 0x54) = 0;
  }
  FUN_00ad87d0(*(void **)((int)param_1 + 0x44),'\0');
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x44) + 0x24) + 0x7c))((void *)(*(int *)(*(int *)((int)param_1 + 0x44) + 0x24)), 1,0);
  FUN_0103c4f0((void *)((int)param_1 + 0x7c),*(int **)((int)param_1 + 0x7c),
               *(int **)((int)param_1 + 0x80));
  piVar4 = *(int **)((int)param_1 + 0xb4);
  puVar9 = (uint *)*piVar4;
  if (puVar9 == (uint *)0x0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    puVar9 = (uint *)*piVar4;
  }
  if (puVar9 != *(uint **)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4)) {
    do {
      FUN_00ad7ca0(&stack0xffffffb8,(int)(puVar9 + 1));
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c)), cVar2 != '\0')
         ) {
        if (cStack_1c == '\0') {
          (**(code **)(*piStack_3c + 0xc))((void *)(piStack_3c), cStack_1e != '\0');
          piVar8 = (int *)0x0;
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
          }
        }
        else {
          puVar11 = &stack0xffffffb8;
          pvVar5 = (void *)FUN_00addfa0((void *)((int)param_1 + 0xd0),puVar9);
          FUN_00ad8e80(pvVar5,(int)puVar11);
        }
      }
      for (puVar9 = (uint *)puVar9[0xe]; puVar9 == (uint *)0x0; puVar9 = (uint *)*puVar9) {
        puVar9 = (uint *)(piVar4 + 1);
        piVar4 = piVar4 + 1;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    } while (puVar9 != *(uint **)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4)
            );
  }
  piVar4 = *(int **)((int)param_1 + 0x94);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  if (iVar3 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4)) {
    do {
      FUN_00ad7ca0(&stack0xffffffb8,iVar3 + 4);
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c)), cVar2 != '\0')
         ) {
        (**(code **)(*piStack_3c + 0xc))((void *)(piStack_3c), cStack_1e != '\0');
        piVar8 = (int *)0x0;
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
      }
      iVar3 = *(int *)(iVar3 + 0x38);
      while (iVar3 == 0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar3 = *piVar1;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    } while (iVar3 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4));
  }
  FUN_00adb680(*(int *)((int)param_1 + 0x94),*(uint *)((int)param_1 + 0x98));
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  FUN_00adb680(*(int *)((int)param_1 + 0xb4),*(uint *)((int)param_1 + 0xb8));
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  FUN_00adb0b0(param_1,0);
  piVar4 = *(int **)((int)param_1 + 0xf4);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar13 = *(int *)(*(int *)((int)param_1 + 0xf4) + *(int *)((int)param_1 + 0xf8) * 4);
  if (iVar3 != iVar13) {
    do {
      uVar12 = *(undefined4 *)(iVar3 + 4);
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), uVar12);
      }
      iVar3 = *(int *)(iVar3 + 0xc);
      while (iVar3 == 0) {
        piVar8 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar3 = *piVar8;
      }
    } while (iVar3 != iVar13);
  }
  FUN_0093dc70(*(int *)((int)param_1 + 0xf4),*(uint *)((int)param_1 + 0xf8));
  *(undefined4 *)((int)param_1 + 0xfc) = 0;
  FUN_00adde00(param_1,*(int *)((int)param_1 + 0x148));
  if (*(char *)((int)param_1 + 0x2a) != '\0') {
    piVar4 = (int *)FUN_0067dd10();
    iVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if (*(int *)((int)param_1 + 0x158) == iVar3) {
      *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x10b) = 1;
      (**(code **)(**(int **)((int)param_1 + 0x168) + 0x58))((void *)(*(int *)((int)param_1 + 0x168)));
      if (*(char *)((int)param_1 + 0x171) != '\0') {
        piVar4 = (int *)FUN_0067dd10();
        cVar10 = '\0';
        cVar2 = '\0';
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        FUN_007c50b0(*(void **)((int)param_1 + 0x40),pfVar6,cVar2,cVar10);
      }
      piVar4 = (int *)FUN_0067dd10();
      pfVar6 = *(float **)((int)param_1 + 0x40);
      cVar10 = '\0';
      cVar2 = '\0';
      pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      FUN_007c50b0(pvVar5,pfVar6,cVar2,cVar10);
      uVar12 = *(undefined4 *)((int)param_1 + 0x144);
      FUN_00b3d230();
      FUN_00b5cde0(uVar12);
      iVar3 = FUN_00b3d280();
      if (iVar3 != 0) {
        FUN_00b0f6f0(iVar3);
      }
    }
  }
  cVar2 = *(char *)((int)param_1 + 0x170);
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  pvVar5 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar5,cVar2);
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined4 *)((int)param_1 + 0x154) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x15c) = 0;
  (**(code **)(**(int **)((int)param_1 + 0x140) + 0x28))((void *)(*(int *)((int)param_1 + 0x140)), *(undefined4 *)((int)param_1 + 0x14c));
  piVar4 = (int *)FUN_00b3d260();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  piVar4 = *(int **)((int)param_1 + 0x1ac);
  if (piVar4 != *(int **)((int)param_1 + 0x1b0)) {
    do {
      piVar8 = (int *)*piVar4;
      if ((piVar8 != (int *)0x0) && (iVar3 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8)), iVar3 != 0)) {
        iVar3 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)((int)param_1 + 0x1b0));
  }
  piVar4 = *(int **)((int)param_1 + 0x1ac);
  piVar8 = *(int **)((int)param_1 + 0x1b0);
  piVar7 = FUN_00c83c90(piVar8,piVar8,piVar4);
  piVar1 = *(int **)((int)param_1 + 0x1b0);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0xc0))((void *)(*piVar7));
    }
  }
  *(int *)((int)param_1 + 0x1b0) =
       *(int *)((int)param_1 + 0x1b0) + ((int)piVar8 - (int)piVar4 >> 2) * -4;
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x604c6f4,0,0);
  return;
}
#undef DAT_015664a8
#define DAT_015664a8 (*(undefined4 *)GIMG(0x15664a8))

// FUN_00ae0e00 @ 0x00ae0e00 (SporeApp(V2).c:1099755) [code_label]
char * FUN_00ae0e00(void *this, uint param_1)
{
  extern uint LAB_00ae05c0();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae05c0,&LAB_00b1e520,param_1);
  return pcVar1 + 4;
}
