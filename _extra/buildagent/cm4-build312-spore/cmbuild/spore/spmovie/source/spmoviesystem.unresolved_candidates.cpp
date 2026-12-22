// Размещение по эвристике имени/темы (уверенность: высокая - декодер внутри системы воспроизведения роликов) - ТРЕБУЕТ ПРОВЕРКИ
// Кандидаты в методы MovieDecoder - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 2
void __fastcall FUN_00fc8660(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined4 *local_1ac;
  uint local_1a4;
  float local_1a0;
  uint local_19c;
  float local_198;
  uint local_18c;
  undefined4 local_188 [18];
  char local_140 [316];
  
  FUN_011e84f0(local_188);
  BN_dup(local_188,"EventLog.txt",7,0,0,0);
  iVar1 = FUN_011e8770((int)local_188);
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    anonymous_namespace_::ParsePaintUnsigned();
  }
  lVar8 = 0;
  local_19c = 0;
  lVar9 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1ac = (undefined4 *)(*(int *)(param_1 + 0x10) + 4);
LAB_00fc86e0:
        if (*(uint *)*local_1ac != local_19c) goto code_r0x00fc86ee;
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14 + uVar2 * 0x18) != '\0') {
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(
                              "-------------------------------------------------------------------------\n"
                              );
          BN_mask_bits(local_188,iVar1,0x14919b8,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                       puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar8 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,"EventTag %d is a duration event\n");
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,",%s \n");
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          uVar2 = *(uint *)(param_1 + 0x14);
          fVar6 = 1e+06;
          fVar7 = -1e+06;
          lVar8 = lVar8 + lVar9;
          local_1a0 = 1e+06;
          local_198 = -1e+06;
          local_18c = 0;
          if (3 < (int)uVar2) {
            local_1a4 = (uVar2 - 4 >> 2) + 1;
            local_1ac = (undefined4 *)0x0;
            puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
            local_18c = local_1a4 * 4;
            do {
              if (*(uint *)puVar4[-6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x10 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0xc + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)*puVar4 == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x28 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x24 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x40 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x3c + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[0xc] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x58 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x54 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              local_1ac = (undefined4 *)((int)local_1ac + 0x60);
              puVar4 = puVar4 + 0x18;
              local_1a4 = local_1a4 + -1;
              local_1a0 = fVar6;
              local_198 = fVar7;
            } while (local_1a4 != 0);
          }
          if (local_18c < uVar2) {
            iVar3 = local_18c * 0x18;
            local_1a4 = uVar2 - local_18c;
            local_1ac = (undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x10));
            do {
              if (*(uint *)*local_1ac == local_19c) {
                fVar6 = *(float *)(*(int *)(param_1 + 0x10) + 0x10 + iVar3) -
                        *(float *)(*(int *)(param_1 + 0x10) + 0xc + iVar3);
                if (fVar6 < local_1a0) {
                  local_1a0 = fVar6;
                }
                if (local_198 < fVar6) {
                  local_198 = fVar6;
                }
              }
              local_1ac = local_1ac + 6;
              iVar3 = iVar3 + 0x18;
              local_1a4 = local_1a4 + -1;
            } while (local_1a4 != 0);
          }
          FUN_011ea790(local_140,0x100,
                       "NumberEvents: %5d, TotalDuration: %12.4f ms\nAve: %12.4f ms = %6.2f Hz\nMin: %12.4f ms = %6.2f Hz\nMax: %12.4f ms = %6.2f Hz\n"
                      );
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar9 = lVar8 + lVar9;
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(
                              "-------------------------------------------------------------------------\n"
                              );
          pcVar11 = "-------------------------------------------------------------------------\n";
          goto LAB_00fc8749;
        }
      }
LAB_00fc86f9:
      FUN_011ea790(local_140,0x100,"EventTag %d is not a duration event \n");
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      pcVar11 = local_140;
LAB_00fc8749:
      BN_mask_bits(local_188,iVar1,(int)pcVar11,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar8 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_19c = local_19c + 1;
      lVar9 = lVar8;
    } while (local_19c < *(uint *)(param_1 + 0x1c));
  }
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("EVENT LOGGER DUMP ----------------------------------");
  BN_mask_bits(local_188,iVar1,0x1491a14,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("Time (ms): \n");
  BN_mask_bits(local_188,iVar1,0x1491a04,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1a4 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_1a0 = 0.0;
    lVar9 = lVar8;
    do {
      if (*(char *)((int)local_1a0 + 0x14 + *(int *)(param_1 + 0x10)) == '\0') {
        FUN_011ea790(local_140,0x100,"%12.4f: %s%d\n");
      }
      else {
        FUN_011ea790(local_140,0x100,"<%12.4f : %12.4f> = %12.4f: %s%d\n");
      }
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar10 = FUN_011e87a0((int)local_188);
      lVar8 = lVar10 + lVar9;
      local_1a0 = (float)((int)local_1a0 + 0x18);
      local_1a4 = local_1a4 + 1;
      lVar9 = lVar9 + lVar10;
    } while (local_1a4 < *(uint *)(param_1 + 0x14));
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    anonymous_namespace_::ParsePaintUnsigned();
    uVar13 = 0;
    puVar12 = (undefined *)0x0;
    iVar3 = FUN_011e8c40("**Entries log capacity reached.  Increase number of entries**");
    BN_mask_bits(local_188,iVar1,0x1491a74,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                 puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    lVar9 = FUN_011e87a0((int)local_188);
    lVar8 = lVar9 + lVar8;
  }
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("EVENT LOGGER DUMP ----------------------------------");
  BN_mask_bits(local_188,iVar1,0x1491a14,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1ac = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(
                          "-------------------------------------------------------------------------"
                          );
      BN_mask_bits(local_188,iVar1,0x1491888,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      FUN_011ea790(local_140,0x100,",%s \n");
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1a4 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1a0 = 0.0;
        do {
          if ((undefined4 *)**(uint **)(*(int *)(param_1 + 0x10) + 4 + (int)local_1a0) == local_1ac)
          {
            if (*(char *)(*(int *)(param_1 + 0x10) + (int)local_1a0 + 0x14) == '\0') {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f,\n");
              anonymous_namespace_::ParsePaintUnsigned();
            }
            else {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f -> %12.4f = %12.4f,\n");
              anonymous_namespace_::ParsePaintUnsigned();
            }
            uVar13 = 0;
            puVar12 = (undefined *)0x0;
            iVar3 = FUN_011e8c40(local_140);
            BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                         iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            lVar9 = FUN_011e87a0((int)local_188);
            lVar8 = lVar9 + lVar8;
          }
          local_1a4 = local_1a4 + 1;
          local_1a0 = (float)((int)local_1a0 + 0x18);
        } while (local_1a4 < *(uint *)(param_1 + 0x14));
      }
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(
                          "-------------------------------------------------------------------------"
                          );
      BN_mask_bits(local_188,iVar1,0x1491888,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1ac = (undefined4 *)((int)local_1ac + 1);
    } while (local_1ac < *(uint *)(param_1 + 0x1c));
  }
  FUN_011e89e0(local_188,iVar1,(undefined *)0x0,0,0);
  FUN_011e8740(local_188,(uint *)&DAT_0149183c);
  FUN_011e8530(local_188);
  return;
code_r0x00fc86ee:
  local_1ac = local_1ac + 6;
  uVar2 = uVar2 + 1;
  if (*(uint *)(param_1 + 0x14) <= uVar2) goto LAB_00fc86f9;
  goto LAB_00fc86e0;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __fastcall cSPUIPieMenu::rebuild_layout(cSPUIPieMenu *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((LPCRITICAL_SECTION)param_1[2] != (LPCRITICAL_SECTION)0x0) {
    SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)param_1[2]);
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[2],0);
    param_1[2] = 0;
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(0);
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[1],0);
    param_1[1] = 0;
  }
  if (param_1[8] != 0) {
    uVar2 = 0;
    if (param_1[7] != 0) {
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        **(undefined4 **)(param_1[8] + iVar1) = 0xffffffff;
      } while (uVar2 < (uint)param_1[7]);
    }
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[8],0);
    param_1[8] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[4],0);
    param_1[4] = 0;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
undefined4 * __thiscall cSPUIPieMenu::rebuild_layout(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *this_00;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0x10;
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar1 = *param_1;
  uVar5 = 1;
  pcVar4 = "mVideoDecodeThreadMem";
  uVar2 = SP::cUFOLocomotion::ResolveCollision();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x28) = puVar3;
  puVar3 = SP::cUFOLocomotion::ResolveCollision(puVar3);
  uVar7 = 0;
  uVar6 = 0x10;
  uVar5 = 1;
  *(undefined4 **)((int)this + 0x24) = puVar3;
  iVar1 = **(int **)this;
  pcVar4 = "mEmptyVideoRenderablesSemaphoreMem";
  uVar2 = FUN_009227f0();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x30) = puVar3;
  puVar3 = FUN_009228c0(puVar3);
  *(undefined4 **)((int)this + 0x2c) = puVar3;
  this_00 = (void *)(**(code **)(**(int **)this + 4))(0x50,"VideoRenderableManager object",1,4,0);
  *(void **)((int)this + 0x34) = this_00;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00fce560(this_00,*(int **)this);
  }
  *(undefined4 **)((int)this + 0x34) = puVar3;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return this;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 8) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0xc) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x10) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x14) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x18) = param_1;
    *(undefined4 *)((int)this + 0x1c) = param_2;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x20) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __cdecl cSPUIPieMenu::rebuild_layout(cSPUIPieMenu *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) < *(int *)(param_1 + 0x40)) {
    while (FUN_00922690(*(void **)(param_1 + 0x2c),(uint *)&DAT_01491ac8),
          *(int *)(param_1 + 0x48) < 3) {
      iVar1 = FUN_00fce2c0(*(int *)(param_1 + 0x34));
      *(undefined1 *)(iVar1 + 0x40) = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(iVar1);
      (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(undefined4 *)(param_1 + 0x3c),iVar1);
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
        FUN_00fce0a0(*(void **)(param_1 + 0x34),iVar1);
        anonymous_namespace_::Waypoint::Waypoint(*(void **)(param_1 + 0x2c),1);
      }
      else if (*(char *)(iVar1 + 0x50) == '\0') {
        if (*(char *)(iVar1 + 0x40) == '\0') {
          *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
          FUN_00fce250(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
          cSPUIHintCheat::Execute(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
        cSPUIHintCheat::Execute(*(void **)(param_1 + 0x34),iVar1);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
      if (*(int *)(param_1 + 0x40) <= *(int *)(param_1 + 0x3c)) {
        return 0;
      }
    }
    anonymous_namespace_::Waypoint::Waypoint(*(void **)(param_1 + 0x2c),1);
  }
  return 0;
}

void __thiscall
FUN_00fc9310(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,DWORD param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  char *pcStack_4;
  
  if (*(int *)((int)this + 0x48) == 0) {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x10) + 8))(*(undefined4 *)this);
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 4))(*(undefined4 *)this,param_1,param_2);
      *(undefined4 *)((int)this + 0x40) = unaff_retaddr;
      (**(code **)(**(int **)((int)this + 4) + 0x10))(*(undefined4 *)((int)this + 0x14));
      iVar2 = (**(code **)(**(int **)((int)this + 4) + 0xc))();
      iVar7 = param_1;
      if (iVar2 == 1) {
        iVar7 = param_1 + 0x60;
      }
      if (param_8 != 0) {
        param_1 = param_8;
        do {
          puVar3 = (undefined4 *)
                   (**(code **)(**(int **)this + 4))(0x54,"VideoRenderable object",1,4,0);
          if (puVar3 == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = cUIHints::UpdateHints(puVar3);
          }
          (**(code **)(**(int **)((int)this + 0x10) + 4))(iVar4,iVar7,uStack_c,iVar2,param_4);
          FUN_00fce0a0(*(void **)((int)this + 0x34),iVar4);
          *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
          anonymous_namespace_::Waypoint::Waypoint(*(void **)((int)this + 0x2c),1);
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    if (*(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 8) + 4))(*(undefined4 *)this,param_4,param_5,param_6);
      (**(code **)(**(int **)((int)this + 8) + 0xc))
                (*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c));
    }
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))(*(undefined4 *)this);
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))(*(undefined4 *)((int)this + 0x20));
    }
    *(undefined4 *)((int)this + 0x48) = 1;
    if (*(int *)((int)this + 4) != 0) {
      SP::cUFOLocomotion::ResolveCollision(auStack_18);
      pcStack_4 = "VideoDecodeThread";
      uVar5 = SP::cUFOLocomotion::ResolveCollision();
      FUN_00922f30(*(void **)((int)this + 0x24),cSPUIPieMenu::rebuild_layout,this,(int)auStack_18,uVar5);
      SP::cUFOLocomotion::ResolveCollision(*(void **)((int)this + 0x24),param_7);
      bVar1 = false;
      do {
        SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&DAT_01491ac4);
        iVar7 = eastl::copy_backward_EA::AutoRefCount_cUIHints::cHint_EA::AutoRefCount_cUIHints::cHint(*(int *)((int)this + 0x34));
        if (iVar7 == 0) {
          iVar7 = FUN_00fce1b0(*(int *)((int)this + 0x34));
          uVar6 = FUN_00fce290(*(int *)((int)this + 0x34));
          if (iVar7 != 0) {
            return;
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            do {
              iVar7 = FUN_00fce440(*(void **)((int)this + 0x34),uVar8);
              if (*(char *)(iVar7 + 0x40) == '\x01') {
                bVar1 = true;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar6);
          }
        }
      } while (!bVar1);
    }
  }
  return;
}

