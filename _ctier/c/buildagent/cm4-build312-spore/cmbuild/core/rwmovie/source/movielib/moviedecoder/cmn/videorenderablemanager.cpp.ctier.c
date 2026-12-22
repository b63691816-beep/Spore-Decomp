/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fce0a0 @ 0x00fce0a0 (SporeApp(V2).c:1874429) [frame, vcall_this]
void FUN_00fce0a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0149218c);
  local_4 = (void *)param_1;
  (**(code **)(**(int **)((int)this + 4) + 0x44))((void *)(*(int *)((int)this + 4)), &local_4,0);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return;
}
#undef local_4

// FUN_00fce440 @ 0x00fce440 (SporeApp(V2).c:1874683) [code_label, vcall_this]
undefined4 FUN_00fce440(void *this, uint param_1)
{
  extern uint LAB_00fce4ad();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x18);
  FUN_009221b0(this_00,(uint *)&DAT_0149218c);
  if (param_1 == 0) {
    piVar1 = *(int **)((int)this + 0xc);
    iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    if (iVar3 == 0) goto LAB_00fce4ad;
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  else {
    uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc)));
    if (uVar5 < param_1) goto LAB_00fce4ad;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4));
    uVar2 = *puVar4;
    FUN_00922270(this_00);
    return uVar2;
  }
LAB_00fce4ad: ;
  FUN_00922270(this_00);
  return 0;
}

// rw_movie_VideoRenderableManager_VideoRenderableManager @ 0x00fce560 (SporeApp(V2).c:1874760) [vcall_this]
undefined4 * rw_movie_VideoRenderableManager_VideoRenderableManager(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  sym_0Mutex((void *)((int)this + 0x18),(char *)0x0,'\x01');
  *(undefined ***)((int)this + 0x48) = &PTR_LAB_01492190;
  *(int **)this = param_1;
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x1c,"Empty List",0,4,0);
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 4) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 4))((void *)(*(int *)((int)this + 4)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Filled List",0,4,0);
  *(undefined4 **)((int)this + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 8) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 8))((void *)(*(int *)((int)this + 8)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Sent To Renderer List",0,4,0);
  *(undefined4 **)((int)this + 0x10) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 0x10) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 0x10))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Sent To Decoder List",0,4,0);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 0xc) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 0xc))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this);
  return this;
}
