/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009a4430 @ 0x009a4430 (SporeApp(V2).c:906216) [code_label, frame]
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
#define DAT_0166c060 (*(uint *)GIMG(0x166c060))
int * FUN_009a4430(LPCSTR param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x208);
  extern uint LAB_009a4524();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(byte, [512], 0x200)
  
  if (param_2 == 0) {
    if (param_1 == (LPCSTR)0x0) {
      return (int *)0x0;
    }
    FUN_009a9b70(param_1,0x200,(LPSTR)local_200,(LPSTR *)0x0);
    param_2 = EA_Hash_FNV1_String8(local_200,0x811c9dc5,1);
  }
  pvVar4 = DAT_0166c058;
  local_204 = param_2;
  sym_1_find_5c3d00(DAT_0166c058,(int *)&local_208,&local_204);
  if ((local_208 == (int)pvVar4 + 4U) ||
     (piVar5 = *(int **)(local_208 + 0x14), piVar5 == (int *)0x0)) {
    piVar5 = FUN_0099efd0(param_1,param_2);
    local_208 = param_2;
    piVar6 = FUN_009a4310(DAT_0166c058,&local_208);
    piVar2 = (int *)*piVar6;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        FUN_0099c660((int)piVar5);
      }
      *piVar6 = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        FUN_0099d060((int)piVar2);
      }
    }
    if (piVar5 == (int *)0x0) goto LAB_009a4524;
    if (param_3 != (char *)0x0) {
      iVar3 = 0xc - (int)param_3;
      do {
        cVar1 = *param_3;
        param_3[(int)piVar5 + iVar3] = cVar1;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
    }
    DAT_0166c060 = DAT_0166c060 + piVar5[1];
  }
  piVar5[0x4b] = DAT_0166b260;
  DAT_0166b260 = DAT_0166b260 + 1;
LAB_009a4524: ;
  FUN_009a4190((int)piVar5);
  return piVar5;
}
#undef local_208
#undef local_204
#undef local_200
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))
#define DAT_0166c060 (*(int *)GIMG(0x166c060))
