/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// cSPUICursorManager_GetLocalCursor @ 0x008013c0 (SporeApp(V2).c:615184)
undefined4 cSPUICursorManager_GetLocalCursor(int param_1)
{
  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c);
  }
  return 0;
}

// FUN_008013d0 @ 0x008013d0 (SporeApp(V2).c:615195) [regvars, vcall_this]
undefined4 FUN_008013d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 in_EAX;
  undefined3 uVar2;
  int *piVar1;
  undefined3 extraout_var;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x40) != param_1) {
    *(char *)((int)this + 0x40) = param_1;
    piVar1 = (int *)FUN_0067dcf0();
    (**(code **)(*piVar1 + 0x78))((void *)(piVar1), *(undefined1 *)((int)this + 0x40));
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

// FUN_008014c0 @ 0x008014c0 (SporeApp(V2).c:615266) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_008014c0_ghidra(int *param_1)
{
  extern uint LAB_008015e8();
  uint *puVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  uint *puVar4;
  void *this;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if ((char)param_1[10] == '\0') {
    piVar3 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x20c,4,"UI/UI/Cursor info parent window",piVar3);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      FUN_00962a10(puVar4);
      *puVar4 = (uint)&PTR_FUN_01414b10;
      puVar4 = puVar4 + 1;
      *puVar4 = (uint)&PTR_FUN_014431e8;
    }
    puVar1 = (uint *)param_1[0x13];
    if (puVar4 != puVar1) {
      if (puVar4 != (uint *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
      param_1[0x13] = (int)puVar4;
      if (puVar1 != (uint *)0x0) {
        (**(code **)(*puVar1 + 4))((void *)(puVar1));
      }
    }
    (**(code **)(*(int *)param_1[0x13] + 0x7c))();
    uVar8 = 1;
    (**(code **)(*(int *)param_1[0x13] + 0x7c))();
    (**(code **)(*(int *)param_1[0x13] + 0xac))();
    uVar7 = 0x5b598fa;
    this = (void *)thunk_FUN_0080fee0();
    piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar7);
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), param_1[0x13]);
    (**(code **)(*(int *)param_1[0x13] + 0x68))(0x3f800000,0x3f800000);
    HelpWFun();
    (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar8,0);
    piVar5 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x20c,4,"UI/CursorWindow",piVar5);
    if (puVar4 == (uint *)0x0) {
  LAB_008015e8: ;
      piVar5 = (int *)0x0;
    }
    else {
      puVar6 = FUN_00962a10(puVar4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_008015e8;
      piVar5 = puVar6 + 1;
    }
    piVar2 = (int *)param_1[0x14];
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x14] = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(*(int *)param_1[0x14] + 0x7c))(0x10,1);
    (**(code **)(*(int *)param_1[0x14] + 0x7c))(1,0);
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), param_1[0x14]);
    (**(code **)(*(int *)param_1[0x14] + 0x68))(0x42000000,0x42000000);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/DropCursorIcons",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar6);
    }
    piVar5 = (int *)param_1[0x15];
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      param_1[0x15] = (int)piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    in_EAX = cSPUILayout_Init_fb5740((void *)param_1[0x15],L"DropCursorIcons",0x40464100,'\x01',0x5b598fa);
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_00810590((void *)param_1[0x15],0);
    }
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_008017f0 @ 0x008017f0 (SporeApp(V2).c:615366) [regvars, vcall_this]
undefined4 FUN_008017f0(void *this, int *param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x48);
  piVar3 = (int *)((int)this + 0x48);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        (**(code **)(**(int **)((int)this + 0x4c) + 0xdc))((void *)(*(int *)((int)this + 0x4c)));
      }
      (**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)));
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (param_1 != (int *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
      if ((char)uVar2 != '\0') {
        piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        if (piVar1 != (int *)0x0) {
          FUN_00b5f950(piVar3,param_1);
          piVar3 = piVar1;
          (**(code **)(**(int **)((int)this + 0x4c) + 0xd8))((void *)(*(int *)((int)this + 0x4c)));
          (**(code **)(*piVar1 + 100))((void *)(piVar1));
          (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,1);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
          HelpWFun();
          in_EAX = (**(code **)(*(int *)this + 0x38))((void *)(this), 0,piVar3);
          goto LAB_008018f6;
        }
        uVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_008018f6: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00801930 @ 0x00801930 (SporeApp(V2).c:615425) [vcall_this]
void FUN_00801930(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x41) = (char)param_1;
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,param_1);
  }
  return;
}

// FUN_00801bb0 @ 0x00801bb0 (SporeApp(V2).c:615552) [frame]
bool FUN_00801bb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if (local_4 != (void *)((int)this + 0x10)) {
    iVar1 = (int)local_4 + 0x14;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x2c))) {
      *(int *)((int)this + 0x2c) = iVar1;
      FUN_008027e0((int)this);
    }
    return iVar1 != 0;
  }
  return false;
}
#undef local_4

// FUN_00802160 @ 0x00802160 (SporeApp(V2).c:615788) [frame]
undefined4 FUN_00802160(void *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00802050(param_1,0x1001,L"STD_None",'\x01',0,0);
  FUN_00802050(param_1,0x1005,L"STD_Center",'\0',0,0);
  FUN_00802050(param_1,0x1004,L"STD_IBeam",'\0',0,0);
  FUN_00802050(param_1,0x1006,L"cursor_link",'\0',0,0);
  FUN_00802050(param_1,0x1007,L"STD_Help",'\0',0,0);
  FUN_00802050(param_1,0x1008,L"STD_SizeNS",'\0',0,0);
  FUN_00802050(param_1,0x1009,L"STD_SizeWE",'\0',0,0);
  FUN_00802050(param_1,0x100a,L"STD_SizeNWSE",'\0',0,0);
  FUN_00802050(param_1,0x100b,L"STD_SizeNESW",'\0',0,0);
  FUN_00802050(param_1,0x100c,L"STD_SizeAll",'\0',0,0);
  FUN_00802050(param_1,0x100d,L"cursor-dragselect",'\x01',0,0);
  FUN_00802050(param_1,0x1002,L"cursor-default",'\x01',0,0);
  FUN_00802050(param_1,0x1011,L"cursor-default-debug",'\x01',0,0);
  FUN_00802050(param_1,0x1003,L"cursor-wait",'\x01',0,0);
  FUN_00802050(param_1,0x1024,L"cursor-active-wait",'\x01',0,0);
  FUN_00802050(param_1,0x100e,L"cursor-magicwand",'\x01',0,0);
  FUN_00802050(param_1,0x100f,L"cursor-paint",'\x01',0,0);
  FUN_00802050(param_1,0x1010,L"cursor-eyedropper",'\x01',0,0);
  FUN_00802050(param_1,0x1012,L"cursor-default-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x1013,L"cursor-default-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x1014,L"cursor-default-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x1015,L"cursor-default-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x1016,L"cursor-default-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1017,L"cursor-default-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1018,L"cursor-default-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1019,L"cursor-default-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x101a,L"cursor-default-alpha09",'\x01',0,0);
  FUN_00802050(param_1,0x101b,L"STD_Center-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x101c,L"STD_Center-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x101d,L"STD_Center-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x101e,L"STD_Center-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x101f,L"STD_Center-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1020,L"STD_Center-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1021,L"STD_Center-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1022,L"STD_Center-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x1023,L"STD_Center-alpha09",'\x01',0,0);
  local_8 = 0x1003;
  sym_1_find_5c3d00((void *)((int)param_1 + 0xc),&local_4,&local_8);
  if (local_4 != (int)param_1 + 0x10) {
    *(int *)((int)param_1 + 0x3c) = local_4 + 0x14;
    return CONCAT31((int3)((uint)(local_4 + 0x14) >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  return 1;
}
#undef local_8
#undef local_4
