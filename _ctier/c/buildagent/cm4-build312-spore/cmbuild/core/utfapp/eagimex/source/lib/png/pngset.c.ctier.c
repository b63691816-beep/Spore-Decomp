/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00875b10 @ 0x00875b10 (SporeApp(V2).c:697214)
void FUN_00875b10(int param_1, int param_2, undefined4 *param_3)
{
  undefined2 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x5a) = *param_3;
    *(undefined4 *)(param_2 + 0x5e) = param_3[1];
    uVar1 = *(undefined2 *)(param_3 + 2);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
    *(undefined2 *)(param_2 + 0x62) = uVar1;
  }
  return;
}

// FUN_00876140 @ 0x00876140 (SporeApp(V2).c:697438)
void FUN_00876140(int *param_1, int param_2, int param_3)
{
  void *pvVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((*(ushort *)(param_2 + 0x14) != 0) && (*(ushort *)(param_2 + 0x14) < 0x101)) {
      FUN_0086aaa0((int)param_1,param_2,8,0);
      pvVar1 = FUN_0086d880(param_1,0x200);
      param_1[0x7d] = (int)pvVar1;
      if (pvVar1 != (void *)0x0) {
        iVar2 = 0;
        if (*(short *)(param_2 + 0x14) != 0) {
          do {
            *(undefined2 *)(param_1[0x7d] + iVar2 * 2) = *(undefined2 *)(param_3 + iVar2 * 2);
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x14));
        }
        iVar2 = param_1[0x7d];
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
        *(int *)(param_2 + 0x7c) = iVar2;
        return;
      }
      png_set_pHYs((int)param_1,"Insufficient memory for hIST chunk data.");
      return;
    }
    png_set_pHYs((int)param_1,"Invalid palette size, hIST allocation skipped.");
  }
  return;
}

// FUN_00876430 @ 0x00876430 (SporeApp(V2).c:697562)
void FUN_00876430(int param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
    *(undefined4 *)(param_2 + 100) = param_3;
    *(undefined4 *)(param_2 + 0x68) = param_4;
    *(undefined1 *)(param_2 + 0x6c) = param_5;
  }
  return;
}

// FUN_00876640 @ 0x00876640 (SporeApp(V2).c:697669)
void FUN_00876640(int param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
    *(undefined4 *)(param_2 + 0x70) = param_3;
    *(undefined4 *)(param_2 + 0x74) = param_4;
    *(undefined1 *)(param_2 + 0x78) = param_5;
  }
  return;
}

// FUN_00876730 @ 0x00876730 (SporeApp(V2).c:697714)
void FUN_00876730(int param_1, int param_2, undefined4 *param_3)
{
  undefined1 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x44) = *param_3;
    uVar1 = *(undefined1 *)(param_3 + 1);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
    *(undefined1 *)(param_2 + 0x48) = uVar1;
  }
  return;
}

// FUN_00876760 @ 0x00876760 (SporeApp(V2).c:697730) [ci_lift, regvars]
void FUN_00876760_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 0x800;
    *(undefined1 *)(param_4 + 0x2c) = param_5;
    FUN_00876040(param_1,param_2,param_3,param_4,0.45454999804496765);
    FUN_008760c0(param_3,param_4,0xb18f);
    FUN_00875e50(param_3,param_4,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    FUN_00875b40(extraout_ECX,extraout_EDX,param_3,param_4,0.3127000033855438,0.32899999618530273,
                 0.6399999856948853,0.33000001311302185,0.30000001192092896,0.6000000238418579,
                 0.15000000596046448,0.05999999865889549);
  }
  return;
}

// FUN_00876930 @ 0x00876930 (SporeApp(V2).c:697794)
undefined4 FUN_00876930(int *param_1, int param_2, int param_3, int param_4)
{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  char *pcVar5;
  size_t _Size;
  void *pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  size_t _Size_00;
  int local_4;
  
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_4 == 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x34);
  iVar4 = *(int *)(param_2 + 0x30) + param_4;
  if (iVar3 < iVar4) {
    pvVar6 = *(void **)(param_2 + 0x38);
    if (pvVar6 == (void *)0x0) {
      *(int *)(param_2 + 0x34) = param_4 + 8;
      *(undefined4 *)(param_2 + 0x30) = 0;
      pvVar6 = FUN_0086d880(param_1,(param_4 + 8) * 0x10);
      *(void **)(param_2 + 0x38) = pvVar6;
      if (pvVar6 != (void *)0x0) {
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x4000;
        goto LAB_008769e1;
      }
    }
    else {
      iVar4 = iVar4 + 8;
      *(int *)(param_2 + 0x34) = iVar4;
      _Dst = FUN_0086d880(param_1,iVar4 * 0x10);
      *(void **)(param_2 + 0x38) = _Dst;
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,pvVar6,iVar3 << 4);
        png_write_end((int)param_1,pvVar6);
        goto LAB_008769e1;
      }
      png_write_end((int)param_1,pvVar6);
    }
    return 1;
  }
LAB_008769e1: ;
  local_4 = 0;
  if (0 < param_4) {
    puVar7 = (undefined4 *)(param_3 + 8);
    do {
      pcVar5 = (char *)puVar7[-1];
      piVar8 = (int *)(*(int *)(param_2 + 0x30) * 0x10 + *(int *)(param_2 + 0x38));
      if (pcVar5 != (char *)0x0) {
        pcVar1 = pcVar5 + 1;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        _Size = (int)pcVar5 - (int)pcVar1;
        if ((int)puVar7[-2] < 1) {
          pcVar5 = (char *)*puVar7;
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            _Size_00 = 0;
            *piVar8 = -1;
          }
          else {
            pcVar1 = pcVar5 + 1;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            _Size_00 = (int)pcVar5 - (int)pcVar1;
            *piVar8 = puVar7[-2];
          }
          pvVar6 = FUN_0086d880(param_1,_Size_00 + 4 + _Size);
          piVar8[1] = (int)pvVar6;
          if (pvVar6 == (void *)0x0) {
            return 1;
          }
          memcpy(pvVar6,(void *)puVar7[-1],_Size);
          *(undefined1 *)(_Size + piVar8[1]) = 0;
          pvVar6 = (void *)(_Size + 1 + piVar8[1]);
          piVar8[2] = (int)pvVar6;
          if (_Size_00 != 0) {
            memcpy(pvVar6,(void *)*puVar7,_Size_00);
          }
          *(undefined1 *)(_Size_00 + piVar8[2]) = 0;
          piVar8[3] = _Size_00;
          *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
        }
        else {
          png_set_pHYs((int)param_1,"iTXt chunk not supported.");
        }
      }
      local_4 = local_4 + 1;
      puVar7 = puVar7 + 4;
    } while (local_4 < param_4);
  }
  return 0;
}

// png_set_tIME @ 0x00876b00 (SporeApp(V2).c:697899)
void png_set_tIME(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((*(uint *)(param_1 + 0x68) & 0x200) == 0)) {
    *(undefined4 *)(param_2 + 0x3c) = *param_3;
    uVar1 = param_3[1];
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  return;
}
