/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00921cc0 @ 0x00921cc0 (SporeApp(V2).c:820796) [code_label, frame]
LPVOID FUN_00921cc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00921d55();
  LPVOID pvVar1;
  HANDLE hSourceHandle;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  LPVOID pvVar2;
  LPVOID *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar3;
  char cVar4;
  DWORD dwOptions;
#define local_4 GHIDRA_FVAR(LPVOID, 0x4)
  
  if ((DAT_0154df38 != 0xffffffff) && (pvVar1 = TlsGetValue(DAT_0154df38), pvVar1 != (LPVOID)0x0)) {
    return pvVar1;
  }
  hSourceHandle = GetCurrentThread();
  dwOptions = 2;
  BVar3 = 1;
  dwDesiredAccess = 0;
  lpTargetHandle = &local_4;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceProcessHandle = GetCurrentProcess();
  BVar3 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                          dwDesiredAccess,BVar3,dwOptions);
  pvVar1 = local_4;
  if (BVar3 == 0) {
    return local_4;
  }
  if ((DAT_0154df38 == 0xffffffff) && (DAT_0154df38 = TlsAlloc(), DAT_0154df38 == 0xffffffff)) {
    return local_4;
  }
  FUN_00921b40(&DAT_01667bc0,'\0');
  if (pvVar1 == (LPVOID)0x0) {
    pvVar2 = TlsGetValue(DAT_0154df38);
    if (pvVar2 == (LPVOID)0x0) goto LAB_00921d55;
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
    pvVar2 = pvVar1;
  }
  FUN_00921bc0(&DAT_01667bc0,pvVar2,cVar4);
LAB_00921d55: ;
  TlsSetValue(DAT_0154df38,pvVar1);
  return local_4;
}
#undef local_4

// FUN_00921df0 @ 0x00921df0 (SporeApp(V2).c:820860) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00921df0_ghidra(DWORD *param_1)
{
  return (undefined4)SleepEx(*param_1,1);
  return GHIDRA_UNKNOWN_RET;
}
