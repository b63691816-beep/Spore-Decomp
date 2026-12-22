/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006200c0 @ 0x006200c0 (SporeApp(V2).c:281729) [ci_lift]
void FUN_006200c0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_00806e40(piVar1,1);
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x519e308,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00807340(piVar1);
    }
  }
  return;
}

// FUN_00620110 @ 0x00620110 (SporeApp(V2).c:281748) [code_label, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00620110(void *this, undefined4 param_1)
{
  extern uint LAB_00620150();
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x6555818,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    uVar2 = param_1;
    if (piVar1 == (int *)0x0) goto LAB_00620150;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00620150;
    uVar2 = 0;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar2);
LAB_00620150: ;
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e308,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006201a0 @ 0x006201a0 (SporeApp(V2).c:281780) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006201a0_ghidra(void *this, undefined4 param_1)
{
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519d9b8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,-0xe,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x65d20a8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00620380 @ 0x00620380 (SporeApp(V2).c:281873) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00620380_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x238de9c,0xffffd8f1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00997140(*(int *)(param_1 + 0x2c));
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),-1,'\x01');
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      FUN_00809950(0);
      FUN_00809930(0);
    }
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    FUN_00809c50(piVar1,0);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5dd52c7,0,0);
  return (undefined4)FUN_00811ad0((void *)(param_1 + 0x14),'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00620690 @ 0x00620690 (SporeApp(V2).c:281967)
int FUN_00620690(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x28) != 0x15) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x18) - 4;
    }
    while (uVar3 != param_1 + 0x14U) {
      iVar1 = Type_0b52a0(uVar3);
      if (iVar1 == 1) {
        uVar2 = FUN_008e52f0(uVar3);
        iVar1 = FUN_00620690(uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if (*(int *)(uVar3 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(uVar3 + 4) - 4;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_006208c0 @ 0x006208c0 (SporeApp(V2).c:282103) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006208c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00623f40();
  undefined4 stack0xffffffd0;
  void *this;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  int *piVar5;
  undefined3 extraout_var;
  undefined *puVar6;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
  
  iStack_20 = 0x6208d8;
  piVar3 = (int *)SP_MessageServer();
  iStack_20 = 0x44db12e;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  this = (void *)(param_1 + 0x14);
  iStack_20 = 0x34a6339e;
  uVar4 = cSPUILayout_Init(this,&iStack_20,'\0',0x5b598f7);
  if ((char)uVar4 != '\0') {
    *(undefined1 *)(param_1 + 0x65) = uStack_c;
    piVar3 = cSPUILayout_FindWindowByID(this,-1,'\x01');
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
      this_00 = (void *)DoAllocateBuckets_e68c90(100,"UI/Registration/XHTMLFrameSet",0);
      if (this_00 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00996cc0(this_00,&LAB_00623f40);
      }
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(param_1 + 0x2c) = piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      XHTMLFrameSet_SetCursors(*(void **)(param_1 + 0x2c),0x1002,0x1006,0x1003,0x1024);
      bVar2 = FUN_009979f0(*(void **)(param_1 + 0x2c),piVar3,0x451a4c0);
      uVar4 = CONCAT31(extraout_var,bVar2);
      if (bVar2) {
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5bd6378,0,0);
        FUN_008099a0(piVar3,0,'\x01');
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
          FUN_00809950(piVar3);
          FUN_00809930(1);
          piVar3 = cSPUILayout_FindWindowByID(this,0x6555818,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
        }
        piVar3 = cSPUILayout_FindWindowByID(this,0x519d9b8,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        }
        piVar3 = cSPUILayout_FindWindowByID(this,0x65d20a8,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
        FUN_006200c0(param_1);
        puVar6 = &_Src_01667bac;
        FUN_006214c0(0x538766b,(undefined4 *)&stack0xffffffd0);
        FUN_00997730(*(void **)(param_1 + 0x2c),(int *)0x0,puVar6,(ushort *)PTR_u_main_01520a0c,0);
        if ((2 < (int)((int)&DAT_01667bae - (int)puVar6 & 0xfffffffeU)) &&
           (puVar6 != (undefined *)0x0)) {
          puVar6 = (undefined *)FUN_00f47380((int)puVar6);
        }
        return CONCAT31((int3)((uint)puVar6 >> 8),1);
      }
      piVar3 = *(int **)(param_1 + 0x2c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef iStack_20
#undef uStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00620b30 @ 0x00620b30 (SporeApp(V2).c:282195)
#undef PTR_u_persona_displayName_01520a14
#undef PTR_u_user_email_01520a10
#undef PTR_u_user_password_01520a18
#define PTR_u_persona_displayName_01520a14 (*(undefined4 *)GIMG(0x1520a14))
#define PTR_u_user_email_01520a10 (*(undefined4 *)GIMG(0x1520a10))
#define PTR_u_user_password_01520a18 (*(undefined4 *)GIMG(0x1520a18))
void FUN_00620b30(wchar_t *param_1, short *param_2, int param_3)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  if (param_1 != (wchar_t *)0x0) {
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_email_01520a10);
    if (iVar2 == 0) {
      sVar1 = *param_2;
      psVar3 = param_2;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650((void *)(param_3 + 0x34),param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_persona_displayName_01520a14);
    if (iVar2 == 0) {
      FUN_005c3d90((void *)(param_3 + 0x44),param_2);
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_password_01520a18);
    if (iVar2 == 0) {
      FUN_005c3d90((void *)(param_3 + 0x54),param_2);
    }
  }
  return;
}
#undef PTR_u_persona_displayName_01520a14
#undef PTR_u_user_email_01520a10
#undef PTR_u_user_password_01520a18

// FUN_00620bd0 @ 0x00620bd0 (SporeApp(V2).c:282229) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04 (*(undefined4 *)GIMG(0x1520a04))
#define PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08 (*(undefined4 *)GIMG(0x1520a08))
void FUN_00620bd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  void *this;
  short *psVar3;
  void *this_00;
  undefined4 *this_01;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
  if (((uVar1 != 0) && (iVar2 = FUN_00cd8000(uVar1), iVar2 != 0)) &&
     (this = (void *)FUN_00620690(*(int *)(iVar2 + 0x40)), this != (void *)0x0)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08;
    }
    uVar1 = FUN_006aba80(psVar3,&local_10);
    if ((char)uVar1 != '\0') {
      uVar1 = eastl_allocator_find_da5480(&local_10,(short *)&DAT_013faf54,0);
      while (uVar1 != 0xffffffff) {
        FUN_005f8f80(&local_10,uVar1,1,&DAT_013ec468);
        uVar1 = eastl_allocator_find_da5480(&local_10,(short *)&DAT_013faf54,0);
      }
      FUN_00606e60(&local_10);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x50,"Pollinator/Registration/FormControl",0);
      if (this_00 == (void *)0x0) {
        this_01 = (undefined4 *)0x0;
      }
      else {
        this_01 = FUN_006206f0(this_00,iVar2,0x17,PTR_u_registrationCode_01520a1c);
      }
      FUN_008e45d0(this_01,&DAT_013f36bc,(ushort *)L"hidden",'\x01');
      FUN_008e45d0(this_01,&DAT_013f3868,(ushort *)PTR_u_registrationCode_01520a1c,'\x01');
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x20c,4,"UI/Registration/Window",piVar4);
      if ((puVar5 == (uint *)0x0) || (puVar6 = FUN_00962a10(puVar5), puVar6 == (undefined4 *)0x0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = puVar6 + 1;
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), unaff_ESI);
      SetControl(this_01,piVar4);
      EA_XHTML_DOM_Element_AppendChild(this,(int)this_01);
    }
    FUN_008e4f00(this,FUN_00620b30,param_1);
    uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
    if (uVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar1 + 4);
    }
    uVar7 = FUN_009978b0(*(void **)((int)param_1 + 0x2c),piVar4,this);
    if ((char)uVar7 != '\0') {
      FUN_006201a0(param_1,0);
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
