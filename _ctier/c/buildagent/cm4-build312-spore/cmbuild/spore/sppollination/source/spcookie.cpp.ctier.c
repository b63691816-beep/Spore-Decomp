/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060a340 @ 0x0060a340 (SporeApp(V2).c:265921) [ci_lift]
#undef PTR_s_Max_Age_0151eb90
#define PTR_s_Max_Age_0151eb90 (*(undefined4 *)GIMG(0x151eb90))
int FUN_0060a340_ghidra(void *this, char *param_1)
{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_1 + 1)) < *(uint *)((int)this + 0xc)) {
    pcVar2 = *(char **)((int)this + 8);
    pcVar8 = param_1;
    do {
      cVar1 = *pcVar8;
      *pcVar2 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pbVar3 = FUN_0092cd20(*(byte **)((int)this + 8),&_SubStr_013fb1c0,&param_1);
    pcVar2 = (char *)0x0;
    if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)) {
      *pcVar8 = '\0';
      pcVar2 = (char *)FUN_00609cc0();
    }
    pcVar8 = (char *)FUN_00609cc0();
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '$')) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"UTFInternet/SessionCookie",0);
      if (puVar4 == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_0060a040(puVar4);
      }
      *(undefined2 *)(iVar5 + 0x52) = 0;
      *(undefined4 *)(iVar5 + 0x3c) = 1;
      *(undefined1 *)(iVar5 + 0x38) = 1;
      *(undefined1 *)(iVar5 + 0x50) = 1;
      pcVar6 = pcVar8;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00454cb0((void *)(iVar5 + 8),pcVar8,pcVar8 + ((int)pcVar6 - (int)(pcVar8 + 1)));
      if (pcVar2 != (char *)0x0) {
        FUN_006a4380((void *)(iVar5 + 0x18),pcVar2);
      }
      pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      while (pbVar3 != (byte *)0x0) {
        pcVar2 = (char *)0x0;
        if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)
           ) {
          *pcVar8 = '\0';
          pcVar2 = (char *)FUN_00609cc0();
        }
        pcVar8 = (char *)FUN_00609cc0();
        if (pcVar8 != (char *)0x0) {
          iVar7 = _stricmp(pcVar8,PTR_s_Domain_0151eb8c);
          if (iVar7 == 0) {
            if (pcVar2 != (char *)0x0) {
              pcVar8 = pcVar2;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              if (2 < (uint)((int)pcVar8 - (int)(pcVar2 + 1))) {
                FUN_006a4380((void *)(iVar5 + 0x28),pcVar2);
                *(undefined1 *)(iVar5 + 0x38) = 0;
              }
            }
          }
          else {
            iVar7 = _stricmp(pcVar8,PTR_s_Max_Age_0151eb90);
            if (iVar7 == 0) {
              if ((pcVar2 != (char *)0x0) && (*pcVar2 == '0')) {
                *(undefined4 *)(iVar5 + 0x3c) = 0;
              }
            }
            else {
              iVar7 = _stricmp(pcVar8,PTR_DAT_0151eb94);
              if (iVar7 == 0) {
                if (pcVar2 != (char *)0x0) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (pcVar8 != pcVar2 + 1) {
                    *(undefined1 *)(iVar5 + 0x50) = 0;
                    FUN_006a4380((void *)(iVar5 + 0x40),pcVar2);
                  }
                }
              }
              else {
                iVar7 = _stricmp(pcVar8,PTR_s_Version_0151eb98);
                if ((iVar7 == 0) && (pcVar2 != (char *)0x0)) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (((int)pcVar8 - (int)(pcVar2 + 1) == 1) && (*pcVar2 == '1')) {
                    *(undefined2 *)(iVar5 + 0x52) = 1;
                  }
                }
              }
            }
          }
        }
        pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      }
      return iVar5;
    }
  }
  return 0;
}
#undef PTR_s_Max_Age_0151eb90

// FUN_0060a720 @ 0x0060a720 (SporeApp(V2).c:266141) [ci_lift, code_label, frame]
undefined4 FUN_0060a720_ghidra(int param_1, char *param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_0060a794();
  extern uint LAB_0060a841();
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
#define local_c0 GHIDRA_FARR(int, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [176], 0xb0)
  
  FUN_0094a560(local_b0,param_2);
  if (*(char *)(param_1 + 0x38) == '\0') {
    puVar9 = FUN_0094baf0(local_b0,3);
    FUN_0057cb10(local_c0,puVar9);
    uVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
    if (((uVar5 < 2) || (uVar6 = FUN_00607580((void *)(param_1 + 0x28),'.',1), uVar6 == 0xffffffff))
       || (uVar5 - 1 <= uVar6)) {
      uVar5 = eastl_basic_string_compare((void *)(param_1 + 0x28),local_c0);
      if (uVar5 != 0) {
LAB_0060a841: ;
        local_b8 = local_b8 - local_c0[0];
        iVar10 = local_b8 + -1;
        bVar11 = local_b8 == 1;
        goto LAB_0060a84e;
      }
    }
    else {
      uVar8 = FUN_00609e50(local_c0);
      if ((char)uVar8 == '\0') goto LAB_0060a841;
    }
    iVar10 = local_b8 - local_c0[0];
LAB_0060a892: ;
    if ((1 < iVar10) && (local_c0[0] != 0)) {
      FUN_00f47380(local_c0[0]);
    }
  }
  else {
    puVar3 = FUN_0094baf0(local_b0,3);
    puVar9 = (undefined4 *)(param_1 + 0x28);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    pcVar1 = *(char **)(param_1 + 0x2c);
    pcVar2 = (char *)*puVar9;
    if ((pcVar1 == pcVar2) || (pcVar4 = pcVar2, pcVar2 == pcVar1)) {
LAB_0060a794: ;
      uVar5 = 0xffffffff;
    }
    else {
      do {
        if (*pcVar4 == '.') break;
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != pcVar1);
      if (pcVar4 == pcVar1) goto LAB_0060a794;
      uVar5 = (int)pcVar4 - (int)pcVar2;
    }
    if (((uVar5 != 0xffffffff) && (uVar5 + 1 < (uint)((int)pcVar1 - (int)pcVar2))) &&
       ((uVar6 = FUN_00607580(puVar9,'.',uVar5 + 1), uVar6 != 0xffffffff &&
        (uVar6 < ((int)pcVar1 - (int)pcVar2) - 1U)))) {
      puVar3 = FUN_006082a0(puVar9,local_c0,uVar5,0xffffffff);
      if (puVar3 != puVar9) {
        FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
      }
      iVar10 = local_b8 - local_c0[0];
      goto LAB_0060a892;
    }
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    puVar9 = FUN_0094baf0(local_b0,5);
    FUN_0057cb10(local_c0,puVar9);
    iVar10 = eastl_basic_string_find(local_c0,(undefined4 *)(param_1 + 0x40),0);
    if (iVar10 != 0) {
      local_b8 = local_b8 - local_c0[0];
      iVar10 = local_b8 + -1;
      bVar11 = iVar10 == 0;
LAB_0060a84e: ;
      if ((!bVar11 && SBORROW4(local_b8,1) == iVar10 < 0) && (local_c0[0] != 0)) {
        FUN_00f47380(local_c0[0]);
      }
      uVar5 = SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
      return uVar5 & 0xffffff00;
    }
  }
  else {
    puVar3 = FUN_0094baf0(local_b0,5);
    puVar9 = (undefined4 *)(param_1 + 0x40);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    sVar7 = rfind_da7500(puVar9,'/',0xffffffff);
    puVar3 = FUN_006082a0(puVar9,local_c0,0,sVar7);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
  }
  if ((1 < local_b8 - local_c0[0]) && (local_c0[0] != 0)) {
    FUN_00f47380(local_c0[0]);
  }
  uVar8 = SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_c0
#undef local_b8
#undef local_b0

// FUN_0060a960 @ 0x0060a960 (SporeApp(V2).c:266253)
void FUN_0060a960(int param_1)
{
  undefined4 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar1 = (undefined4 *)(param_1 + 0x14);
  FUN_0060a270(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(undefined2 *)(param_1 + 0x20) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

// FUN_0060a990 @ 0x0060a990 (SporeApp(V2).c:266270)
undefined4 * FUN_0060a990(void *this, uint param_1_, undefined4 param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_LAB_013fb19c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined2 *)((int)this + 0x10) = param_1;
  iVar1 = (int)this + 0x14;
  *(undefined ***)this = &PTR_FUN_013fb1c4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined2 *)((int)this + 0x20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  uVar2 = DoAllocateBuckets_e68c90(*(uint *)((int)this + 0xc),"UTFInternet/char8_t",0);
  *(undefined4 *)((int)this + 8) = uVar2;
  return this;
}

// FUN_0060ada0 @ 0x0060ada0 (SporeApp(V2).c:266311) [ci_lift, frame, vcall_this]
void FUN_0060ada0_ghidra(void *this, int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  char **ppcVar7;
  char *pcVar8;
  char *pcVar9;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = (undefined4 *)FUN_0060a340(this,(char *)param_1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
    local_4 = puVar3;
    uVar4 = FUN_0060a720((int)puVar3,param_2);
    if ((char)uVar4 != '\0') {
      param_1 = *(int **)((int)this + 0x14);
      if (param_1 != (int *)((int)this + 0x14)) {
        do {
          iVar1 = param_1[2];
          pcVar8 = (char *)(*(int *)(iVar1 + 0xc) - (int)*(byte **)(iVar1 + 8));
          pcVar9 = (char *)(puVar3[3] - (int)puVar3[2]);
          local_8 = pcVar8;
          ppcVar7 = &param_2;
          if ((int)pcVar8 <= (int)pcVar9) {
            ppcVar7 = &local_8;
          }
          param_2 = pcVar9;
          uVar6 = FUN_005f7870(*(byte **)(iVar1 + 8),(byte *)puVar3[2],(uint)*ppcVar7);
          if ((((uVar6 == 0) && ((int)pcVar9 <= (int)pcVar8)) && ((int)pcVar8 <= (int)pcVar9)) &&
             ((uVar6 = eastl_basic_string_compare((void *)(iVar1 + 0x28),puVar3 + 10), uVar6 == 0 &&
              (uVar6 = FUN_00609ee0((void *)(iVar1 + 0x40),puVar3 + 0x10), uVar6 == 0)))) {
            if (puVar3[0xf] == 0) {
              FUN_0060a5a0((int *)&param_1,param_1);
              *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + -1;
            }
            else {
              FUN_00609ea0(param_1 + 2,(int *)&local_4);
            }
            iVar1 = puVar3[1];
            puVar3[1] = iVar1 + -1;
            if (iVar1 + -1 != 0) {
              return;
            }
            puVar3[1] = 1;
            (**(code **)*puVar3)((void *)(puVar3), 1);
            return;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)((int)this + 0x14));
      }
      iVar1 = *(int *)((int)this + 0x14);
      piVar5 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (piVar5 + 2 != (int *)0x0) {
        piVar5[2] = (int)puVar3;
        puVar3[1] = puVar3[1] + 1;
      }
      *piVar5 = iVar1;
      piVar5[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar5;
      *(int **)(iVar1 + 4) = piVar5;
      *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + 1;
      if (*(ushort *)((int)this + 0x10) < *(ushort *)((int)this + 0x20)) {
        piVar5 = *(int **)((int)this + 0x18);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        puVar2 = (undefined4 *)piVar5[2];
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          puVar2[1] = 1;
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
        FUN_00f47380((int)piVar5);
        *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + -1;
      }
    }
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_0060afa0 @ 0x0060afa0 (SporeApp(V2).c:266404) [ci_lift, frame, regvars]
undefined4 FUN_0060afa0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  char cVar1;
  undefined4 extraout_EAX;
  int iVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  local_4 = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(local_4);
  iVar2 = 0;
  this_00 = (void *)(param_1 + 0x4a4);
  cVar1 = GetHeaderEntry(this_00,0x34,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = GetHeaderEntry(this_00,0x34,&local_8,iVar2);
  }
  iVar2 = 0;
  cVar1 = GetHeaderEntry(this_00,0x35,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = GetHeaderEntry(this_00,0x35,&local_8,iVar2);
  }
  LeaveCriticalSection(local_4);
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_8
#undef local_4
