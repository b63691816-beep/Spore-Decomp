/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0064e230 @ 0x0064e230 (SporeApp(V2).c:313666) [regvars, vcall_this]
uint FUN_0064e230(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0x70) != 0) {
    this_00 = (void *)((int)this + 0xc);
    XHTMLFrameSet_SetCursors(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0(this_00,param_1,0x53f6d0f);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_CommentsFrame_015258dc);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      piVar1 = *(int **)((int)this + 0x74);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x74) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      return (uint)(*(int *)((int)this + 0x74) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0064e300 @ 0x0064e300 (SporeApp(V2).c:313719) [frame, regvars, vcall_this]
#undef PTR_u_sporeprofile__015258e0
#define PTR_u_sporeprofile__015258e0 (*(undefined4 *)GIMG(0x15258e0))
uint FUN_0064e300(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  wint_t *pwVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined3 extraout_var;
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  piVar4 = (int *)*param_2;
  if (piVar4 != *(int **)((int)this + 0x74)) {
    return (uint)piVar4 & 0xffffff00;
  }
  iVar3 = param_2[2];
  if (iVar3 == 0x3326e8a) {
    piVar2 = (int *)param_2[6];
    piVar4 = (int *)0x0;
    if ((wchar_t *)*piVar2 != (wchar_t *)0x0) {
      iVar3 = wcsncmp((wchar_t *)*piVar2,(wchar_t *)PTR_u_sporeprofile__015258e0,DAT_015f9a28);
      if (iVar3 != 0) {
        uVar5 = FUN_00997730((void *)((int)this + 0xc),(int *)*param_2,*piVar2,(ushort *)piVar2[1],0
                            );
        return uVar5;
      }
      pwVar1 = (wint_t *)(*piVar2 + DAT_015f9a28 * 2);
      piVar4 = (int *)0x0;
      if (pwVar1 != (wint_t *)0x0) {
        local_8 = FUN_0092d710(pwVar1,(undefined4 *)0x0,10);
        piVar4 = (int *)SP_MessageServer();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6299932,&local_8,0);
      }
    }
  }
  else {
    if (iVar3 == 0x3326e8b) {
      uVar5 = FUN_009978b0((void *)((int)this + 0xc),piVar4,(void *)param_2[6]);
      return uVar5;
    }
    if (iVar3 == 0x43b0aee) {
      FUN_00809db0(0,(undefined4 *)&DAT_01525ba4);
      return CONCAT31(extraout_var,1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_8
#undef PTR_u_sporeprofile__015258e0

// FUN_0064e400 @ 0x0064e400 (SporeApp(V2).c:313769) [vcall_this]
void FUN_0064e400(void *this, undefined4 param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_CommentsFrame_015258dc);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))((void *)(uVar1 + 4), 1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))((void *)(*(int *)((int)this + 0x70)), 0x561dd60,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
  }
  return;
}

// FUN_0064e460 @ 0x0064e460 (SporeApp(V2).c:313791) [ci_lift, regvars, stackref, vcall_this]
uint FUN_0064e460_ghidra(int param_1)
{
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined *puVar4;
  ushort *puVar5;
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x561dd60,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_ESI);
  }
  piVar2 = (int *)FUN_00996d40((void *)(param_1 + 0xc),(ushort *)PTR_u_CommentsFrame_015258dc);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(piVar2[1] + 0x7c))((void *)(piVar2 + 1), 1,cVar1 == '\0');
  if (cVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  FUN_006214c0(0x53f0df9,(undefined4 *)&stack0xffffffe0);
  FUN_004e0850(&stack0xffffffe0,L"%I64u");
  uVar3 = 0;
  puVar5 = (ushort *)0x0;
  puVar4 = &_Src_01667bac;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))((void *)(piVar2));
  uVar3 = FUN_00997730((void *)(param_1 + 0xc),piVar2,puVar4,puVar5,uVar3);
  return CONCAT31(0x1667b,(char)uVar3);
}
