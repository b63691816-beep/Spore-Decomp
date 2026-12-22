/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00959640 @ 0x00959640 (SporeApp(V2).c:862319) [frame, vcall_this]
uint FUN_00959640(void *this, int param_1, int param_2, int *param_3, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0x20);
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
  
  uVar1 = *(undefined4 *)((int)this + 0x688);
  *(undefined4 *)((int)this + 0x688) = 0;
  if (param_2 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_2 + -4);
  }
  piVar6 = &local_1c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_3;
    param_3 = param_3 + 1;
    piVar6 = piVar6 + 1;
  }
  local_1c = param_1;
  if (piVar5 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = piVar5 + 1;
  }
  if (*(int **)((int)this + 200) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 0,0,&local_1c);
  }
  GHIDRA_PART(uchar, param_2, 0) = '\0';
  if (param_5 != '\0') {
    uVar2 = FUN_009593d0(this,piVar5,&local_1c,0);
    *(undefined4 *)((int)this + 0x688) = uVar1;
    return uVar2;
  }
  if (param_4 != '\0') {
    uVar2 = FUN_009592e0(this,&local_1c,'\0');
    *(undefined4 *)((int)this + 0x688) = uVar1;
    return uVar2;
  }
  uVar3 = FUN_009589f0(this,piVar5,(int)&local_1c,'\0');
  if ((char)uVar3 != '\0') {
    if (*(int **)((int)this + 200) != (int *)0x0) {
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = piVar5 + 1;
      }
      uVar3 = (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 4,piVar5,&local_1c);
    }
    GHIDRA_PART(uchar, param_2, 0) = '\x01';
  }
  if ((*(int **)((int)this + 200) != (int *)0x0) && ((char)param_2 == '\0')) {
    uVar3 = (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 5,0,&local_1c);
  }
  *(undefined4 *)((int)this + 0x688) = uVar1;
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)param_2);
}
#undef local_1c
#undef local_18

// FUN_00b3d250 @ 0x00b3d250 (SporeApp(V2).c:1156495)
undefined4 FUN_00b3d250(void)
{
  return DAT_0167ead0;
}

// FUN_00b3d260 @ 0x00b3d260 (SporeApp(V2).c:1156503)
undefined4 FUN_00b3d260(void)
{
  return DAT_0167ead8;
}

// FUN_00b3d280 @ 0x00b3d280 (SporeApp(V2).c:1156519)
undefined4 FUN_00b3d280(void)
{
  return DAT_0167eacc;
}

// FUN_00b3d290 @ 0x00b3d290 (SporeApp(V2).c:1156527)
undefined4 FUN_00b3d290(void)
{
  return DAT_0167ead4;
}

// FUN_00b3d2a0 @ 0x00b3d2a0 (SporeApp(V2).c:1156535)
undefined4 FUN_00b3d2a0(void)
{
  return DAT_0167eae4;
}

// FUN_00b3d2b0 @ 0x00b3d2b0 (SporeApp(V2).c:1156543)
undefined4 FUN_00b3d2b0(void)
{
  return DAT_0167eadc;
}

// FUN_00b3d300 @ 0x00b3d300 (SporeApp(V2).c:1156580)
undefined4 FUN_00b3d300(void)
{
  return DAT_0167eae0;
}

// FUN_00b3d310 @ 0x00b3d310 (SporeApp(V2).c:1156588)
undefined4 FUN_00b3d310(void)
{
  return DAT_0167eae8;
}

// FUN_00b3d320 @ 0x00b3d320 (SporeApp(V2).c:1156596)
undefined4 FUN_00b3d320(void)
{
  return DAT_0167eaec;
}

// FUN_00b3d330 @ 0x00b3d330 (SporeApp(V2).c:1156604)
undefined4 FUN_00b3d330(void)
{
  return DAT_0167eaf0;
}

// FUN_00b3d340 @ 0x00b3d340 (SporeApp(V2).c:1156612)
undefined4 FUN_00b3d340(void)
{
  return DAT_0167eaf4;
}

// FUN_00b3d350 @ 0x00b3d350 (SporeApp(V2).c:1156620)
undefined4 FUN_00b3d350(void)
{
  return DAT_0167eaf8;
}

// FUN_00b3d360 @ 0x00b3d360 (SporeApp(V2).c:1156628)
undefined4 FUN_00b3d360(void)
{
  return DAT_0167eafc;
}

// FUN_00b3d370 @ 0x00b3d370 (SporeApp(V2).c:1156636)
undefined4 FUN_00b3d370(void)
{
  return DAT_0167eb00;
}

// FUN_00b3d380 @ 0x00b3d380 (SporeApp(V2).c:1156644)
undefined4 FUN_00b3d380(void)
{
  return DAT_0167eb04;
}

// FUN_00b3d3b0 @ 0x00b3d3b0 (SporeApp(V2).c:1156668)
undefined4 FUN_00b3d3b0(void)
{
  return DAT_0167eb10;
}

// FUN_00b3d3c0 @ 0x00b3d3c0 (SporeApp(V2).c:1156676)
undefined4 FUN_00b3d3c0(void)
{
  return DAT_0167eb14;
}

// FUN_00b3d3d0 @ 0x00b3d3d0 (SporeApp(V2).c:1156684)
undefined4 FUN_00b3d3d0(void)
{
  return DAT_0167eb20;
}

// FUN_00b3d3e0 @ 0x00b3d3e0 (SporeApp(V2).c:1156692)
undefined4 FUN_00b3d3e0(void)
{
  return DAT_0167eb24;
}

// FUN_00b3d3f0 @ 0x00b3d3f0 (SporeApp(V2).c:1156700)
undefined4 FUN_00b3d3f0(void)
{
  return DAT_0167eb5c;
}

// FUN_00b3d400 @ 0x00b3d400 (SporeApp(V2).c:1156708)
undefined4 FUN_00b3d400(void)
{
  return DAT_0167eb60;
}

// FUN_00b3d410 @ 0x00b3d410 (SporeApp(V2).c:1156716)
undefined4 FUN_00b3d410(void)
{
  return DAT_0167eb28;
}

// FUN_00b3d420 @ 0x00b3d420 (SporeApp(V2).c:1156724)
undefined4 FUN_00b3d420(void)
{
  return DAT_0167eb2c;
}

// FUN_00b3d430 @ 0x00b3d430 (SporeApp(V2).c:1156732)
undefined4 FUN_00b3d430(void)
{
  return DAT_0167eb30;
}

// FUN_00b3d440 @ 0x00b3d440 (SporeApp(V2).c:1156740)
undefined4 FUN_00b3d440(void)
{
  return DAT_0167eb34;
}

// FUN_00b3d450 @ 0x00b3d450 (SporeApp(V2).c:1156748)
undefined4 FUN_00b3d450(void)
{
  return DAT_0167eb38;
}

// FUN_00b3d460 @ 0x00b3d460 (SporeApp(V2).c:1156756)
undefined4 FUN_00b3d460(void)
{
  return DAT_0167eb1c;
}

// FUN_00b3d470 @ 0x00b3d470 (SporeApp(V2).c:1156764)
undefined4 FUN_00b3d470(void)
{
  return DAT_0167eb18;
}

// FUN_00b3d480 @ 0x00b3d480 (SporeApp(V2).c:1156772)
undefined4 FUN_00b3d480(void)
{
  return DAT_0167eb3c;
}

// FUN_00b3d490 @ 0x00b3d490 (SporeApp(V2).c:1156780)
undefined4 FUN_00b3d490(void)
{
  return DAT_0167eb40;
}

// FUN_00b3d4a0 @ 0x00b3d4a0 (SporeApp(V2).c:1156788)
undefined4 FUN_00b3d4a0(void)
{
  return DAT_0167eb44;
}

// FUN_00b3d4c0 @ 0x00b3d4c0 (SporeApp(V2).c:1156804)
undefined4 FUN_00b3d4c0(void)
{
  return DAT_0167eb4c;
}

// FUN_00b3d4d0 @ 0x00b3d4d0 (SporeApp(V2).c:1156812)
undefined4 FUN_00b3d4d0(void)
{
  return DAT_0167eb50;
}

// FUN_00b3d4e0 @ 0x00b3d4e0 (SporeApp(V2).c:1156820)
undefined4 FUN_00b3d4e0(void)
{
  return DAT_0167eb54;
}

// FUN_00b3d4f0 @ 0x00b3d4f0 (SporeApp(V2).c:1156828)
undefined4 FUN_00b3d4f0(void)
{
  return DAT_0167eb64;
}

// FUN_00b3d520 @ 0x00b3d520 (SporeApp(V2).c:1156852) [code_label, vcall_this]
int * FUN_00b3d520(void)
{
  extern uint LAB_00eb9968();
  int *piVar1;
  
  piVar1 = (int *)SP_ModelManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &LAB_00eb9968);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return piVar1;
}
