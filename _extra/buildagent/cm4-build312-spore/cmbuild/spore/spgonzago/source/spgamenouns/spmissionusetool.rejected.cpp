// [PDB] SP::cSPMissionUseTool::GetConversationGroupID - see headers/SP/cSPMissionUseTool.h
// [PDB] authentic signature: thiscall __thiscall SP::eConversationGroupID(this: const SP::cSPMissionUseTool *; void)
// [PDB] SP::cSPMissionUseTool::GetConversationGroupID - see headers/SP/cSPMissionUseTool.h
// [PDB] authentic signature: thiscall __thiscall SP::eConversationGroupID(this: const SP::cSPMissionUseTool *; void)
uint __thiscall __thiscall SP::cSPMissionUseTool::GetConversationGroupID(void *this,int param_1,uint param_2,undefined4 *param_3,float *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar4 = *(int *)((int)this + 0x14) + param_2 * 8;
  iVar1 = (int)*(short *)(iVar4 + 6);
  iVar4 = *(char *)(iVar4 + 4) + iVar1;
  fVar5 = 0.0;
  if (iVar1 < iVar4) {
    if (3 < iVar4 - iVar1) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + 4 + iVar1 * 8);
      iVar3 = ((iVar4 - iVar1) - 4U >> 2) + 1;
      iVar1 = iVar1 + iVar3 * 4;
      do {
        if ((piVar2[-1] == param_1) && (fVar5 < *(float *)(*piVar2 + 0x20))) {
          fVar5 = *(float *)(*piVar2 + 0x20);
        }
        if ((piVar2[1] == param_1) && (fVar5 < *(float *)(piVar2[2] + 0x20))) {
          fVar5 = *(float *)(piVar2[2] + 0x20);
        }
        if ((piVar2[3] == param_1) && (fVar5 < *(float *)(piVar2[4] + 0x20))) {
          fVar5 = *(float *)(piVar2[4] + 0x20);
        }
        if ((piVar2[5] == param_1) && (fVar5 < *(float *)(piVar2[6] + 0x20))) {
          fVar5 = *(float *)(piVar2[6] + 0x20);
        }
        piVar2 = piVar2 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 < iVar4) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + iVar1 * 8);
      iVar4 = iVar4 - iVar1;
      do {
        if ((*piVar2 == param_1) && (fVar5 < *(float *)(piVar2[1] + 0x20))) {
          fVar5 = *(float *)(piVar2[1] + 0x20);
        }
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *param_3 = 0;
  *param_4 = fVar5;
  if (fVar5 <= 0.0) {
    return 0;
  }
  return 1;
}

