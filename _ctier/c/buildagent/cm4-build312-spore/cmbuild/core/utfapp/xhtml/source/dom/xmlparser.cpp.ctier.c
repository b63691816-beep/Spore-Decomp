/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e59a0 @ 0x008e59a0 (SporeApp(V2).c:778494)
void FUN_008e59a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  
  if ((*(int *)((int)this + 0x21c) != 0) &&
     (*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 1 != 0)) {
    psVar1 = *(short **)((int)this + 8);
    iVar2 = *(int *)((int)this + 0xc) - (int)psVar1 >> 1;
    if (param_1 != '\0') {
      if (iVar2 != 0) {
        psVar4 = psVar1 + iVar2 + -1;
        do {
          if (*psVar4 != 0x20) break;
          iVar2 = iVar2 + -1;
          psVar4 = psVar4 + -1;
        } while (iVar2 != 0);
      }
      psVar1[iVar2] = 0;
    }
    if (iVar2 != 0) {
      puVar3 = FUN_008e26e0(*(void **)((int)this + 4),psVar1,iVar2,'\x01');
      EA_XHTML_DOM_Element_AppendChild(*(void **)((int)this + 0x21c),(int)puVar3);
    }
    if (*(undefined2 **)((int)this + 8) != *(undefined2 **)((int)this + 0xc)) {
      **(undefined2 **)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 8);
    }
  }
  return;
}

// FUN_008e5c50 @ 0x008e5c50 (SporeApp(V2).c:778531) [vcall_this]
void FUN_008e5c50(void *param_1)
{
  undefined4 uVar1;
  
  FUN_008e59a0(param_1,'\x01');
  if (*(undefined4 **)((int)param_1 + 0x21c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x21c))((void *)(*(int *)((int)param_1 + 0x21c)));
    uVar1 = FUN_00ff0420(*(int *)((int)param_1 + 0x21c));
    *(undefined4 *)((int)param_1 + 0x21c) = uVar1;
  }
  *(undefined1 *)((int)param_1 + 0x224) = 0;
  FUN_00904680(*(int *)((int)param_1 + 0x220));
  return;
}

// FUN_008e5ca0 @ 0x008e5ca0 (SporeApp(V2).c:778549)
void FUN_008e5ca0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01437be4;
  if (param_1[0x88] != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x88]);
    param_1[0x88] = 0;
  }
  iVar1 = param_1[2];
  if (((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_014357e4;
  return;
}

// FUN_008e5da0 @ 0x008e5da0 (SporeApp(V2).c:778624)
void FUN_008e5da0(void *this, short *param_1, int param_2)
{
  short sVar1;
  
  for (; 0 < param_2; param_2 = param_2 + -1) {
    sVar1 = *param_1;
    if ((((sVar1 == 0x20) || (sVar1 == 9)) || (sVar1 == 0xc)) ||
       (((sVar1 == 0xd || (sVar1 == 10)) || (sVar1 == 0x200b)))) {
      if (*(char *)((int)this + 0x224) == '\0') {
        FUN_008e5d10((void *)((int)this + 8),0x20);
        *(undefined1 *)((int)this + 0x224) = 1;
      }
    }
    else {
      FUN_008e5d10((void *)((int)this + 8),sVar1);
      *(undefined1 *)((int)this + 0x224) = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_008e5fb0 @ 0x008e5fb0 (SporeApp(V2).c:778687) [code_label, frame]
void FUN_008e5fb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008e5930();
  extern uint LAB_008e5980();
  extern uint LAB_008e5a70();
  extern uint LAB_008e5b90();
  extern uint LAB_008e5e20();
  extern uint LAB_008e5e50();
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (*(int *)(param_1 + 0x220) != 0) {
    ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(*(int *)(param_1 + 0x220),local_8);
    if (local_8[0] != 0) {
      FUN_0090a870(*(int *)(param_1 + 0x220));
      XML_SetUserData(*(int *)(param_1 + 0x220),&LAB_008e5b90,FUN_008e5c50);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0x220),&LAB_008e5e20);
      XML_ExternalEntityParserCreate(*(int *)(param_1 + 0x220),&LAB_008e5930);
      XML_SetDoctypeDeclHandler_08d1e0(*(int *)(param_1 + 0x220),sys_gui,sys_gui);
      XML_ParserCreate(*(int *)(param_1 + 0x220),&LAB_008e5a70);
      XML_SetDefaultHandlerExpand_08d1c0(*(int *)(param_1 + 0x220),&LAB_008e5980);
      XML_SetDefaultHandlerExpand(*(int *)(param_1 + 0x220),&LAB_008e5e50);
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0x220),param_1);
      XML_SetDoctypeDeclHandler(*(int *)(param_1 + 0x220),1);
    }
  }
  return;
}
#undef local_8

// FUN_008e60a0 @ 0x008e60a0 (SporeApp(V2).c:778712) [vcall_this]
undefined4 FUN_008e60a0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_008e5fb0((int)this);
  while( true ) {
    iVar1 = FUN_00903400(*(int *)((int)this + 0x220),0x1000);
    if (iVar1 == 0) break;
    iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar1,0x1000);
    if (iVar1 == -1) break;
    iVar2 = FUN_00904580(*(int *)((int)this + 0x220),iVar1,(uint)(iVar1 != 0x1000));
    if (iVar2 != 1) break;
    if ((iVar1 != 0x1000) == 1) {
      return 0;
    }
  }
  uVar3 = FUN_008e5730(this,*(int *)((int)this + 0x220),
                       *(undefined4 *)(*(int *)((int)this + 4) + 0x48));
  return uVar3;
}
