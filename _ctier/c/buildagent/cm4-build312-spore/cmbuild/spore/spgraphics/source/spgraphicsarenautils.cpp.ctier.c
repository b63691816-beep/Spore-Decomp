/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006c22b0 @ 0x006c22b0 (SporeApp(V2).c:401723) [code_label, frame, regvars]
undefined4 * FUN_006c22b0(void *this, undefined4 *param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120ec58();
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_74 GHIDRA_FVAR(undefined **, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FARR(int, [8], 0x6c)
#define local_4c GHIDRA_FARR(int, [8], 0x4c)
#define local_2c GHIDRA_FARR(int, [8], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ec58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_70 = this;
  FUN_006c2240(this,param_1);
  *(undefined ***)this = &PTR_FUN_0140a5a8;
  *(undefined4 *)((int)this + 0x20) = 0;
  puVar3 = (undefined4 *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  puVar2 = (undefined4 *)((int)this + 0x34);
  *puVar3 = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *puVar2 = 0;
  local_74 = &PTR_LAB_0140a578;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  puVar1 = FUN_011e3e70((int *)&local_74);
  GHIDRA_PART(uchar, local_4, 0) = 0;
  local_74 = &PTR_LAB_0140a578;
  FUN_011e4dd0(local_2c,(int)param_4,param_3,0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_006c2060((int)puVar2,(int)local_2c);
  puVar2 = FUN_011e4e70(puVar2,param_4,param_3,0,(int *)0x0);
  *(undefined4 **)((int)this + 0x20) = puVar2;
  _eh_vector_constructor_iterator_(local_6c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  local_6c[0] = 0;
  local_6c[1] = 1;
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_011e3190(local_4c,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_006c2060((int)puVar3,(int)local_4c);
  puVar3 = FUN_011e3f20(puVar3,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c,
                        (undefined4 *)(puVar1 + 4));
  *(undefined4 **)((int)this + 0x18) = puVar3;
  FUN_011e3ed0(puVar1 + 4,(int)puVar3);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  _eh_vector_destructor_iterator_(local_4c,8,4,sys_gui);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  _eh_vector_destructor_iterator_(local_6c,8,4,sys_gui);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  _eh_vector_destructor_iterator_(local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return this;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_4c
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00e043c0 @ 0x00e043c0 (SporeApp(V2).c:1588308)
undefined4 FUN_00e043c0(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0x10037;
  case 1: ;
    return 0x1003d;
  default: ;
    return 0x1006f;
  case 3: ;
    return 0x10033;
  case 4: ;
    return 0x1003f;
  case 5: ;
    return 0x1006b;
  case 6: ;
    return 0x1003b;
  case 7: ;
    return 0x10041;
  case 8: ;
    return 0x1006d;
  case 9: ;
    return 0x10035;
  case 10: ;
    return 0x10031;
  case 0xb: ;
    return 0x10039;
  }
}
