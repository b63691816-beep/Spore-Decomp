/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00956e30 @ 0x00956e30 (SporeApp(V2).c:860354)
void FUN_00956e30(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      param_2 = param_1;
      while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
        param_2 = puVar1;
        puVar2 = (undefined4 *)*puVar1;
      }
    }
    FUN_009221b0(&DAT_0166b100,(uint *)&DAT_01440538);
    *param_2 = DAT_0166b0f8;
    DAT_0166b0f8 = param_1;
    FUN_00922270((LPCRITICAL_SECTION)&DAT_0166b100);
    return;
  }
  return;
}

// FUN_00956e90 @ 0x00956e90 (SporeApp(V2).c:860380)
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))
void FUN_00956e90(int *param_1)
{
  FUN_009221b0(&DAT_0166b100,(uint *)&DAT_01440538);
  *param_1 = (int)PTR_LOOP_0154ed20;
  param_1[1] = (int)&PTR_LOOP_0154ed20;
  PTR_LOOP_0154ed20 = (undefined *)param_1;
  *(int **)(*param_1 + 4) = param_1;
  FUN_00922270((LPCRITICAL_SECTION)&DAT_0166b100);
  return;
}
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))

// FUN_00956ed0 @ 0x00956ed0 (SporeApp(V2).c:860394)
undefined4 * FUN_00956ed0(void)
{
  undefined4 *puVar1;
  
  FUN_009221b0(&DAT_0166b100,(uint *)&DAT_01440538);
  puVar1 = DAT_0166b0f8;
  if (DAT_0166b0f8 != (undefined4 *)0x0) {
    DAT_0166b0f8 = (undefined4 *)*DAT_0166b0f8;
  }
  FUN_00922270((LPCRITICAL_SECTION)&DAT_0166b100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UTFWin/RenderableListChunk",0);
  }
  puVar1[1] = 0;
  *puVar1 = 0;
  return puVar1;
}

// FUN_00956fa0 @ 0x00956fa0 (SporeApp(V2).c:860447)
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))
void FUN_00956fa0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  
  FUN_009221b0(&DAT_0166b100,(uint *)&DAT_01440538);
  puVar4 = PTR_LOOP_0154ed20;
  piVar1 = (int *)*param_1;
  if (piVar1 != param_1) {
    piVar2 = *(int **)(PTR_LOOP_0154ed20 + 4);
    puVar3 = (undefined4 *)param_1[1];
    *piVar2 = (int)piVar1;
    piVar1[1] = (int)piVar2;
    *puVar3 = puVar4;
    *(undefined4 **)(puVar4 + 4) = puVar3;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
  }
  FUN_00922270((LPCRITICAL_SECTION)&DAT_0166b100);
  return;
}
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))

// FUN_00956ff0 @ 0x00956ff0 (SporeApp(V2).c:860474)
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))
undefined4 * FUN_00956ff0(void)
{
  undefined *puVar1;
  undefined4 *puVar2;
  
  FUN_009221b0(&DAT_0166b100,(uint *)&DAT_01440538);
  puVar1 = PTR_LOOP_0154ed20;
  puVar2 = (undefined4 *)0x0;
  if ((undefined **)PTR_LOOP_0154ed24 != &PTR_LOOP_0154ed20) {
    *(undefined ***)(*(int *)PTR_LOOP_0154ed20 + 4) = &PTR_LOOP_0154ed20;
    PTR_LOOP_0154ed20 = *(undefined **)PTR_LOOP_0154ed20;
    puVar2 = (undefined4 *)puVar1;
    if ((undefined **)puVar1 != &PTR_LOOP_0154ed20) {
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined4 *)puVar1 = 0;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)&DAT_0166b100);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"UTFWin/DisplayList",0);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[7] = 0;
      puVar2[6] = 0;
      return puVar2;
    }
    puVar2 = (undefined4 *)0x0;
  }
  puVar2[7] = 0;
  puVar2[6] = 0;
  return puVar2;
}
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))
