/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);

// FUN_006c1ae0 @ 0x006c1ae0 (SporeApp(V2).c:401125) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006c1ae0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define auStack_30 GHIDRA_FARR(uint, [3], 0x30)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  local_18 = param_1[2];
  local_14 = (int *)param_1[3];
  local_10 = (int *)param_1[4];
  param_1 = (int *)0x0;
  local_4 = 0;
  if (((((uint)local_10 & 0xc0000000) == 0x40000000) && (((uint)local_10 & 0xff0000) == 0x600000))
     && (((uint)local_10 & 0x1f000000) == 0)) {
    local_10 = (int *)((uint)local_10 & 0xe1ffffff | 0x1000000);
    pvStack_24 = (void *)0x6c1b61;
    ExceptionList = &pvStack_c;
    piVar3 = (int *)FUN_0067dcd0();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      pvStack_24 = (void *)0x6c1b7a;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 0;
    cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_18,&param_1);
    if ((cVar2 != '\0') && (local_14 != (int *)0x0)) {
      puVar4 = (undefined4 *)(**(code **)(*local_14 + 0xc))((void *)(local_14), 0x2f4e681b);
      piVar5 = local_10;
      if (puVar4 != (undefined4 *)0x0) {
        *local_10 = (int)puVar4;
        (**(code **)*puVar4)((void *)(puVar4));
        goto LAB_006c1bf4;
      }
    }
  }
  else {
    pvStack_24 = (void *)0x6c1bc6;
    ExceptionList = &pvStack_c;
    piVar5 = (int *)FUN_0067de60();
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 1;
    (**(code **)(*piVar5 + 4))((void *)(piVar5), &local_18,0x2f4e681b);
  }
  piVar5 = local_10;
  FUN_006c1680(piVar1,local_10,auStack_30);
LAB_006c1bf4: ;
  if (*piVar5 != 0) {
    FUN_006ac040(9,*piVar5);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  ExceptionList = pvStack_24;
  return;
}
#undef auStack_30
#undef pvStack_24
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
