// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
void __cdecl __thiscall SP::cMissionBalance::OnAccept(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  void *_Src;
  
  iVar1 = param_1;
  _Dst = (void *)((uint)*(ushort *)(param_4 + 10) * *param_5 + *(int *)(param_4 + 4));
  _Src = (void *)((uint)*(ushort *)(param_1 + 10) * param_2 + *(int *)(param_1 + 4));
  iVar2 = param_3 - param_2;
  if ((*(ushort *)(param_1 + 8) == *(ushort *)(param_1 + 10)) &&
     (*(short *)(param_4 + 8) == *(short *)(param_4 + 10))) {
    memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 8) * iVar2);
    *param_5 = *param_5 + iVar2;
    return;
  }
  param_1 = iVar2;
  if (0 < iVar2) {
    do {
      memcpy(_Dst,_Src,(uint)*(ushort *)(iVar1 + 8));
      _Dst = (void *)((int)_Dst + (uint)*(ushort *)(param_4 + 10));
      _Src = (void *)((int)_Src + (uint)*(ushort *)(iVar1 + 10));
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  *param_5 = *param_5 + iVar2;
  return;
}

// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
void __cdecl __thiscall SP::cMissionBalance::OnAccept(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 == 0) {
    uVar1 = *(ushort *)(param_1 + 2);
    if (((uVar1 == *(ushort *)(param_2 + 8)) && (uVar1 == *(ushort *)((int)param_1 + 10))) &&
       (*(ushort *)(param_2 + 8) == *(ushort *)(param_2 + 10))) {
      memcpy((void *)((uint)*(ushort *)(param_2 + 10) * param_3 + *(int *)(param_2 + 4)),
             (void *)param_1[1],(uint)uVar1 * *param_1);
      return;
    }
  }
  sVar2 = *(short *)(param_2 + 8);
  if (sVar2 == 1) {
    iVar3 = 0;
    if (0 < *param_1) {
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
        iVar5 = param_3 + iVar3;
        iVar3 = iVar3 + 1;
        *(byte *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             ((&DAT_0140d018)[(uint)*(ushort *)(param_1 + 2) * 4] & *(byte *)(iVar4 + param_1[1])) +
             (char)param_4;
      } while (iVar3 < *param_1);
    }
  }
  else if (sVar2 == 2) {
    if (0 < *param_1) {
      iVar3 = 0;
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
        iVar5 = param_3 + iVar3;
        iVar3 = iVar3 + 1;
        *(ushort *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             (*(ushort *)(&DAT_0140d018 + (uint)*(ushort *)(param_1 + 2) * 4) &
             *(ushort *)(iVar4 + param_1[1])) + (short)param_4;
      } while (iVar3 < *param_1);
      return;
    }
  }
  else if ((sVar2 == 4) && (0 < *param_1)) {
    iVar3 = 0;
    do {
      iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
      iVar5 = param_3 + iVar3;
      iVar3 = iVar3 + 1;
      *(uint *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
           (*(uint *)(&DAT_0140d018 + (uint)*(ushort *)(param_1 + 2) * 4) &
           *(uint *)(iVar4 + param_1[1])) + param_4;
    } while (iVar3 < *param_1);
    return;
  }
  return;
}

// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
// [PDB] SP::cMissionBalance::OnAccept - see headers/SP/cMissionBalance.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionBalance *; void)
void __cdecl __thiscall SP::cMissionBalance::OnAccept(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 1) {
    iVar3 = 0;
    if (0 < param_1) {
      do {
        iVar5 = param_3 + iVar3;
        cVar2 = (char)iVar3;
        iVar3 = iVar3 + 1;
        *(char *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             (char)param_4 + cVar2;
      } while (iVar3 < param_1);
    }
  }
  else if (sVar1 == 2) {
    iVar3 = 0;
    if (0 < param_1) {
      do {
        iVar5 = param_3 + iVar3;
        sVar1 = (short)iVar3;
        iVar3 = iVar3 + 1;
        *(short *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             sVar1 + (short)param_4;
      } while (iVar3 < param_1);
      return;
    }
  }
  else if ((sVar1 == 4) && (0 < param_1)) {
    iVar3 = param_4 - param_3;
    do {
      iVar4 = (uint)*(ushort *)(param_2 + 10) * param_3;
      iVar5 = iVar3 + param_3;
      param_3 = param_3 + 1;
      param_1 = param_1 + -1;
      *(int *)(iVar4 + *(int *)(param_2 + 4)) = iVar5;
    } while (param_1 != 0);
    return;
  }
  return;
}

