/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a7d280 @ 0x00a7d280 (SporeApp(V2).c:1044613) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00a7d280_ghidra(void *param_1, undefined4 param_2, uint *param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  int *piVar1;
  void *this;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *unaff_ESI;
  float10 fVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)param_4[5];
  local_4 = (void *)0x0;
  cVar2 = (**(code **)(*(int *)param_4[0x23] + 0x18))(param_1,param_3 + 2,&local_4);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_4 + 0x14))((void *)(param_4), 2);
    if (cVar2 != '\0') {
      return;
    }
    param_3[2] = 0xffffffff;
    param_3[3] = 0xffffffff;
  }
  this = local_4;
  uVar3 = HasFlag(local_4,"pin");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this,"pinMove");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(this,"pinEmit");
      if ((char)uVar3 == '\0') {
        puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"repel",2);
        if (puVar4 == (undefined4 *)0x0) {
          uVar3 = HasFlag(this,"align");
          if ((char)uVar3 == '\0') {
            puVar4 = (undefined4 *)OptionArguments(this,"bounce",(int *)&stack0x00000000,1,2);
            if (puVar4 != (undefined4 *)0x0) {
              fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
              param_3[4] = (uint)(float)fVar6;
              *param_3 = *param_3 | 1;
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"slide",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[5] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"radius",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[6] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"death",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[7] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"collideEffect",1);
              if (puVar4 != (undefined4 *)0x0) {
                uVar5 = EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(param_1,(char *)*puVar4);
                param_3[0xe] = uVar5;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"deathEffect",1);
              if (puVar4 != (undefined4 *)0x0) {
                uVar5 = EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(param_1,(char *)*puVar4);
                param_3[0xf] = uVar5;
              }
            }
          }
          else {
            *param_3 = *param_3 | 0x20;
          }
        }
        else {
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
          param_3[9] = (uint)(float)fVar6;
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), puVar4[1]);
          param_3[10] = (uint)(float)fVar6;
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"scout",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xb] = (uint)(float)fVar6;
          }
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"vertical",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xc] = (uint)(float)fVar6;
          }
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"killHeight",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xd] = (uint)(float)fVar6;
          }
        }
      }
      else {
        *param_3 = *param_3 | 8;
        puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"surfaceOffset",1);
        if (puVar4 != (undefined4 *)0x0) {
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
          param_3[8] = (uint)(float)fVar6;
        }
      }
    }
    else {
      *param_3 = *param_3 | 4;
    }
  }
  else {
    *param_3 = *param_3 | 2;
  }
  uVar3 = HasFlag(this,"sourceSpace");
  if ((char)uVar3 != '\0') {
    *param_3 = *param_3 | 0x40;
  }
  uVar3 = HasFlag(this,"worldSpace");
  if ((char)uVar3 != '\0') {
    *param_3 = *param_3 | 0x80;
  }
  if (unaff_ESI != (code *)0x0) {
    (*unaff_ESI)(piVar1,this,param_3);
  }
  FUN_00837f60((int)this);
  return;
}
#undef local_4
