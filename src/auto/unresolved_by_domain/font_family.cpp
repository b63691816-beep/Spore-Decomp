// Извлечено из _unresolved.cpp по строковым зацепкам (font_family).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

undefined4 __thiscall FUN_00887530(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  LPCWSTR pWVar12;
  undefined4 *puVar13;
  int *piVar14;
  LPCWSTR pWVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  double dVar19;
  void *pvStack_2d4;
  void *local_2d0;
  ushort uStack_2cc;
  undefined2 uStack_2ca;
  uint uStack_2c4;
  undefined4 uStack_2c0;
  undefined2 auStack_2bc [2];
  uint uStack_2b8;
  undefined1 auStack_2b4 [4];
  ushort auStack_2b0 [2];
  undefined1 auStack_2ac [4];
  uint uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  ushort auStack_298 [2];
  uint uStack_294;
  ushort auStack_290 [2];
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  char *pcStack_270;
  LPCWSTR pWStack_26c;
  char *pcStack_268;
  LPCWSTR pWStack_264;
  LPCWSTR local_260;
  LPCWSTR local_25c;
  int local_258;
  LPCWSTR local_250;
  undefined1 local_24c [512];
  undefined4 uStack_4c;
  undefined4 auStack_44 [2];
  int aiStack_3c [3];
  undefined4 auStack_30 [3];
  undefined1 auStack_24 [32];
  
  local_260 = (LPCWSTR)local_24c;
  local_258 = (int)&uStack_4c + 1;
  local_24c[0] = 0;
  local_2d0 = this;
  local_25c = local_260;
  local_250 = local_260;
  SP::cEmpireGrowthSim::cEmpireGrowthSim(&local_260,(int *)0x200,0);
  uStack_2c0 = (**(code **)(*param_1 + 0x24))(0);
  uVar5 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,(char *)pWStack_264);
  pWVar7 = local_260;
  do {
    local_260 = pWVar7;
    if (0xfffffffd < uVar5) {
      (**(code **)(*param_1 + 0x28))(uStack_2c0,0);
      if (((1 < (int)pWStack_264 - (int)pWStack_26c) && (pWStack_26c != (LPCWSTR)0x0)) &&
         (pWStack_26c != local_25c)) {
        pWStack_26c = (LPCWSTR)SP::cMeshSimplifier::Simplify((int)pWStack_26c);
      }
      return CONCAT31((int3)((uint)pWStack_26c >> 8),1);
    }
    uVar6 = (int)pWVar7 - (int)pWStack_264;
    if (uVar5 < uVar6) {
      pWVar15 = (LPCWSTR)((int)pWStack_264 + uVar5);
      if (pWVar15 != pWVar7) {
        memmove(pWVar15,pWVar7,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    else if (uVar6 < uVar5) {
      SP::cEmpireGrowthSim::cEmpireGrowthSim(&pWStack_264,(int *)(uVar5 - uVar6),0);
    }
    pWVar15 = pWStack_264;
    pWVar7 = pWStack_264;
    if (local_260 != pWStack_264) {
      for (; pWVar7 != local_260; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != local_260) {
            uVar6 = (int)pWVar7 - (int)pWStack_264;
            goto LAB_0088763d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0088763d:
    if (uVar6 < (uint)((int)local_260 - (int)pWStack_264)) {
      *(undefined1 *)((int)pWStack_264 + uVar6) = 0;
      uVar16 = (int)local_260 - (int)pWStack_264;
      if ((uVar16 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)SP::nProcLevelGen::IsLegalLocation((char *)((int)pWStack_264 + uVar6 + 1),(char *)local_260,
                                         " \t",""), pWVar7 == local_260)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar15;
      }
      if (uVar6 < uVar16) {
        uVar16 = uVar6;
      }
      pWVar7 = (LPCWSTR)(uVar16 + (int)pWVar15);
      iVar8 = _stricmp((char *)pWVar15,"Family");
      if (iVar8 == 0) {
        SP::cSPUISpace::CreateToolButtons((LPWSTR)((int)this + 0x48),0x20,pWVar7,0xffffffff);
        *(undefined2 *)((int)this + 0x86) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_264,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar19 = strtod((char *)pWVar7,&pcStack_268);
          *(float *)((int)this + 0x88) = (float)dVar19;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_264,"Style");
          if (iVar8 == 0) {
            pbVar9 = FUN_0092cc00((byte *)pWVar7,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = FUN_0092cc00((byte *)pWVar7,(byte *)"oblique");
              *(uint *)((int)this + 0x8c) = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              *(undefined4 *)((int)this + 0x8c) = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_264,"Weight");
            if (iVar8 == 0) {
              dVar19 = strtod((char *)pWVar7,(char **)&pWStack_26c);
              *(float *)((int)this + 0x90) = (float)dVar19;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_264,"Stretch");
              if (iVar8 == 0) {
                dVar19 = strtod((char *)pWVar7,&pcStack_270);
                *(float *)((int)this + 0x94) = (float)dVar19;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_264,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = FUN_0092cc00((byte *)pWVar7,&DAT_01427b8c);
                  *(uint *)((int)this + 0xa0) = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_264,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = FUN_0092cc00((byte *)pWVar7,(byte *)"SmallCaps");
                    *(uint *)((int)this + 0x9c) = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_264,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = FUN_0092cc00((byte *)pWVar7,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        *(undefined4 *)((int)this + 0xc0) = 1;
                        *(undefined4 *)((int)this + 0x98) = 1;
                      }
                      else {
                        *(undefined4 *)((int)this + 0xc0) = 0;
                        *(undefined4 *)((int)this + 0x98) = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_264,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                        *(float *)((int)this + 0xc4) = (float)fVar18;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_264,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                          *(float *)((int)this + 200) = (float)fVar18;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_264,"Ascent");
                          if (iVar8 == 0) {
                            fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                            *(float *)((int)this + 0xcc) = (float)fVar18;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_264,"Descent");
                            if (iVar8 == 0) {
                              fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                              *(float *)((int)this + 0xd0) = (float)fVar18;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_264,"Leading");
                              if (iVar8 == 0) {
                                fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                *(float *)((int)this + 0xd4) = (float)fVar18;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_264,"Baseline");
                                if (iVar8 == 0) {
                                  fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                  *(float *)((int)this + 0xd8) = (float)fVar18;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_264,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                    *(float *)((int)this + 0xdc) = (float)fVar18;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_264,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                      *(float *)((int)this + 0xe0) = (float)fVar18;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_264,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                        *(float *)((int)this + 0xe4) = (float)fVar18;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_264,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                          *(float *)((int)this + 0xe8) = (float)fVar18;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_264,"UnderlineThickness")
                                          ;
                                          if (iVar8 == 0) {
                                            fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                            *(float *)((int)this + 0xec) = (float)fVar18;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_264,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                              *(float *)((int)this + 0xf0) = (float)fVar18;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_264,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar18 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar7);
                                                *(float *)((int)this + 0xf4) = (float)fVar18;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_264,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887ac0:
                                                  sscanf((char *)pWVar7,"%u %d %d %d %f %f %f %f %f"
                                                         ,&local_2d0,&uStack_2a8,&uStack_2b8,
                                                         &iStack_2a4,&uStack_284,auStack_280,
                                                         auStack_27c,auStack_278,auStack_274);
                                                  uStack_2c4 = (uint)local_2d0 & 0xffff;
                                                  uVar17 = uStack_2b8 & 0xfff;
                                                  uVar16 = iStack_2a4 << 0xc;
                                                  uVar6 = uStack_2a8 & 0xff;
                                                  puVar10 = (ushort *)
                                                            SP::BehaviorRule::Execute(auStack_24,
                                                                         (undefined2 *)&uStack_2c4,
                                                                         &uStack_284);
                                                  SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x128),
                                                               aiStack_3c,puVar10);
                                                  auStack_298[0] = (ushort)local_2d0;
                                                  uStack_294 = (uVar17 | uVar16) << 8 | uVar6;
                                                  SP::cEmpireGrowthSim::TakeTurn((void *)((int)pvStack_2d4 + 0x14c),
                                                               auStack_30,auStack_298);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00887b98;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"KerningMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887c26:
                                                  sscanf((char *)pWVar7,"%u %u %f",auStack_2b4,
                                                         auStack_2ac,&uStack_2a0);
                                                  uStack_28c = uStack_2a0;
                                                  uStack_288 = uStack_29c;
                                                  SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x170),
                                                               &uStack_4c,auStack_290);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887c93;
                                                  goto LAB_00887c9c;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"CharMapSet");
                                                pWVar15 = pWStack_264;
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887d30:
                                                  sscanf((char *)pWVar7,"%u %u",auStack_2b0,
                                                         auStack_2bc);
                                                  uStack_2cc = auStack_2b0[0];
                                                  uStack_2ca = auStack_2bc[0];
                                                  SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x1b8),
                                                               auStack_44,&uStack_2cc);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887d80;
                                                  goto LAB_00887d89;
                                                }
                                                pWVar12 = (LPCWSTR)FUN_0092cc00((byte *)pWStack_264,
                                                                                (byte *)"Texture");
                                                if (pWVar12 == pWVar15) {
                                                  puVar13 = (undefined4 *)
                                                            SP::cMeshSimplifier::Simplify(0x2d0,
                                                  "EAText/BmpTextureInfo",0);
                                                  if (puVar13 == (undefined4 *)0x0) {
                                                    piVar14 = (int *)0x0;
                                                  }
                                                  else {
                                                    piVar14 = SP::cEmpireGrowthSim::TakeTurn(puVar13);
                                                  }
                                                  (**(code **)(*piVar14 + 4))();
                                                  piVar1 = piVar14 + 0x12;
                                                  sscanf((char *)pWVar7,"%u %u %u",piVar14 + 0xae,
                                                         piVar1,piVar1);
                                                  fVar3 = (float)*piVar1;
                                                  if (*piVar1 < 0) {
                                                    fVar3 = fVar3 + 4.2949673e+09;
                                                  }
                                                  piVar14[0x10] = (int)(1.0 / fVar3);
                                                  pcVar11 = strchr((char *)pWVar7,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  bVar4 = pcVar11[1];
                                                  if (bVar4 != 0) {
                                                    do {
                                                      SP::cEmpireGrowthSim::TakeTurn(piVar14 + 0x68,(ushort)bVar4);
                                                      bVar4 = pcVar11[2];
                                                      pcVar11 = pcVar11 + 1;
                                                    } while (bVar4 != 0);
                                                  }
                                                  SP::cEmpireGrowthSim::TakeTurn((void *)((int)pvStack_2d4 + 400),
                                                               (undefined4 *)&stack0xfffffd28);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00887ebf:
    pWVar7 = local_260;
    uVar5 = (int)local_260 - (int)pWStack_264;
    if (uVar5 < 0x201) {
      if (uVar5 < 0x200) {
        SP::cEmpireGrowthSim::cEmpireGrowthSim(&pWStack_264,(int *)(0x200 - uVar5),0);
      }
    }
    else {
      pWVar15 = pWStack_264 + 0x100;
      if (pWVar15 != local_260) {
        memmove(pWVar15,local_260,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    uVar5 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,(char *)pWStack_264);
    this = pvStack_2d4;
    pWVar7 = local_260;
  } while( true );
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887b98:
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      SP::RelationShipDebugDraw(&pWStack_264,0x200);
      uVar5 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,(char *)pWStack_264);
      SP::RelationShipDebugDraw(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887ac0;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887ac0;
code_r0x00887c93:
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887c9c:
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      SP::RelationShipDebugDraw(&pWStack_264,0x200);
      uVar5 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,(char *)pWStack_264);
      SP::RelationShipDebugDraw(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887c26;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887c26;
code_r0x00887d80:
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887d89:
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      SP::RelationShipDebugDraw(&pWStack_264,0x200);
      uVar5 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,(char *)pWStack_264);
      SP::RelationShipDebugDraw(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887d30;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887d30;
}




undefined1 FUN_008934e0(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  code *pcVar3;
  float fVar4;
  LPCWSTR pWVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  uint *puVar15;
  int *piVar16;
  undefined1 uVar17;
  uint uVar18;
  LPCWSTR pWVar19;
  float10 fVar20;
  double dVar21;
  int *piStack_10a4;
  undefined2 *local_10a0;
  uint uStack_109c;
  uint uStack_1098;
  uint uStack_1094;
  uint uStack_1090;
  undefined4 uStack_108c;
  ushort uStack_1088;
  undefined2 uStack_1086;
  ushort auStack_1084 [2];
  undefined4 uStack_1080;
  undefined4 uStack_107c;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  ushort auStack_1068 [2];
  undefined1 auStack_1064 [4];
  char *pcStack_1060;
  char *pcStack_105c;
  char *pcStack_1058;
  undefined1 auStack_1054 [4];
  int aiStack_1050 [3];
  undefined4 auStack_1044 [2];
  undefined1 auStack_103c [16];
  undefined1 *puStack_102c;
  LPCWSTR pWStack_1024;
  LPCWSTR pWStack_1020;
  undefined1 *puStack_101c;
  LPCWSTR pWStack_1014;
  undefined1 auStack_1010 [4096];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uStack_c = 0x8934f0;
  uStack_106c = (**(code **)(*param_1 + 0x24))(0);
  pWStack_1024 = (LPCWSTR)auStack_1010;
  puStack_101c = auStack_10;
  auStack_1010[0] = 0;
  pWStack_1020 = pWStack_1024;
  pWStack_1014 = pWStack_1024;
  uStack_109c = SP::cCityData::cCityData_cCity(&pWStack_1024,param_1);
  pWVar5 = pWStack_1024;
  pWVar19 = pWStack_1020;
  do {
    pWStack_1024 = pWVar5;
    pWStack_1020 = pWVar19;
    if (0xfffffffd < uStack_109c) {
      if ((piStack_10a4[0x62] == 0) || (piStack_10a4[0x4e] == 0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = 1;
        FUN_0088b640(piStack_10a4);
        puVar14 = *(undefined2 **)piStack_10a4[0x4c];
        if (puVar14 == (undefined2 *)0x0) {
          piVar16 = (undefined4 *)piStack_10a4[0x4c] + 1;
          iVar8 = *piVar16;
          while (iVar8 == 0) {
            piVar16 = piVar16 + 1;
            iVar8 = *piVar16;
          }
          puVar14 = (undefined2 *)*piVar16;
        }
        pcVar3 = *(code **)(*piStack_10a4 + 0x38);
        *(undefined2 *)(piStack_10a4 + 5) = *puVar14;
        uStack_108c = 0x5f;
        (*pcVar3)(&uStack_108c,1,piStack_10a4 + 5,0,2);
        uStack_1094 = uStack_1094 & 0xffffff00;
        uStack_1080 = 0;
        uStack_107c = 0;
        uStack_1078 = 0;
        uStack_1074 = 0;
        uStack_1070 = 0;
        auStack_1084[0] = 0xfffe;
        SP::RelationShipDebugDraw(piStack_10a4 + 0x4b,aiStack_1050,auStack_1084);
      }
      (**(code **)(*param_1 + 0x28))(uStack_106c,0);
      if (((1 < (int)pWStack_1024 - (int)puStack_102c) && (puStack_102c != (undefined1 *)0x0)) &&
         (puStack_102c != puStack_101c)) {
        SP::cMeshSimplifier::Simplify((int)puStack_102c);
      }
      return uVar17;
    }
    pWVar7 = pWVar5;
    if (pWVar19 != pWVar5) {
      for (; pWVar7 != pWVar19; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != pWVar19) {
            uVar6 = (int)pWVar7 - (int)pWVar5;
            goto LAB_0089358d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0089358d:
    if (uVar6 < (uint)((int)pWVar19 - (int)pWVar5)) {
      *(char *)((int)pWVar5 + uVar6) = '\0';
      uVar18 = (int)pWVar19 - (int)pWVar5;
      if ((uVar18 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)SP::nProcLevelGen::IsLegalLocation((char *)((int)pWVar5 + uVar6 + 1),(char *)pWVar19," \t","")
         , pWVar7 == pWVar19)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar5;
      }
      if (uVar6 < uVar18) {
        uVar18 = uVar6;
      }
      pWVar19 = (LPCWSTR)(uVar18 + (int)pWVar5);
      iVar8 = _stricmp((char *)pWVar5,"Family");
      if (iVar8 == 0) {
        SP::cSPUISpace::CreateToolButtons((LPWSTR)(piStack_10a4 + 0x13),0x20,pWVar19,0xffffffff);
        *(undefined2 *)((int)piStack_10a4 + 0x8a) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_1024,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar21 = strtod((char *)pWVar19,&pcStack_1060);
          piStack_10a4[0x23] = (int)(float)dVar21;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_1024,"Style");
          if (iVar8 == 0) {
            pbVar9 = FUN_0092cc00((byte *)pWVar19,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = FUN_0092cc00((byte *)pWVar19,(byte *)"oblique");
              piStack_10a4[0x24] = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              piStack_10a4[0x24] = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_1024,"Weight");
            if (iVar8 == 0) {
              dVar21 = strtod((char *)pWVar19,&pcStack_105c);
              piStack_10a4[0x25] = (int)(float)dVar21;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_1024,"Stretch");
              if (iVar8 == 0) {
                dVar21 = strtod((char *)pWVar19,&pcStack_1058);
                piStack_10a4[0x26] = (int)(float)dVar21;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_1024,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = FUN_0092cc00((byte *)pWVar19,&DAT_01427b8c);
                  piStack_10a4[0x29] = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_1024,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = FUN_0092cc00((byte *)pWVar19,(byte *)"SmallCaps");
                    piStack_10a4[0x28] = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_1024,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = FUN_0092cc00((byte *)pWVar19,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        piStack_10a4[0x31] = 1;
                        piStack_10a4[0x27] = 1;
                      }
                      else {
                        piStack_10a4[0x31] = 0;
                        piStack_10a4[0x27] = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_1024,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                        piStack_10a4[0x32] = (int)(float)fVar20;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_1024,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                          piStack_10a4[0x33] = (int)(float)fVar20;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_1024,"Ascent");
                          if (iVar8 == 0) {
                            fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                            piStack_10a4[0x34] = (int)(float)fVar20;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_1024,"Descent");
                            if (iVar8 == 0) {
                              fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                              piStack_10a4[0x35] = (int)(float)fVar20;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_1024,"Leading");
                              if (iVar8 == 0) {
                                fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                piStack_10a4[0x36] = (int)(float)fVar20;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_1024,"Baseline");
                                if (iVar8 == 0) {
                                  fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                  piStack_10a4[0x37] = (int)(float)fVar20;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_1024,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                    piStack_10a4[0x38] = (int)(float)fVar20;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_1024,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                      piStack_10a4[0x39] = (int)(float)fVar20;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_1024,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                        piStack_10a4[0x3a] = (int)(float)fVar20;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_1024,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                          piStack_10a4[0x3b] = (int)(float)fVar20;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_1024,"UnderlineThickness"
                                                          );
                                          if (iVar8 == 0) {
                                            fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                            piStack_10a4[0x3c] = (int)(float)fVar20;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_1024,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                              piStack_10a4[0x3d] = (int)(float)fVar20;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_1024,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar20 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding((char *)pWVar19);
                                                piStack_10a4[0x3e] = (int)(float)fVar20;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_1024,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893a66:
                                                  sscanf((char *)pWVar19,"%u %f %f %f %f %f",
                                                         auStack_1068,auStack_1084,&uStack_1080,
                                                         &uStack_107c,&uStack_1078,&uStack_1074);
                                                  local_10a0 = (undefined2 *)(uint)auStack_1068[0];
                                                  puVar10 = (ushort *)
                                                            SP::BehaviorRule::Execute(auStack_103c,
                                                                         (undefined2 *)&local_10a0,
                                                                         (undefined4 *)auStack_1084)
                                                  ;
                                                  SP::cEmpireGrowthSim::TakeTurn(piStack_10a4 + 0x4b,aiStack_1050,
                                                               puVar10);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00893ad9;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_1024,"CharMapSet");
                                                pWVar5 = pWStack_1024;
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893b46:
                                                  sscanf((char *)pWVar19,"%u %u",&uStack_1094,
                                                         &uStack_108c);
                                                  uStack_1088 = (ushort)uStack_1094;
                                                  uStack_1086 = (undefined2)uStack_108c;
                                                  SP::cEmpireGrowthSim::TakeTurn(piStack_10a4 + 0x5d,auStack_1044,
                                                               &uStack_1088);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00893b93;
                                                  goto LAB_00893b9c;
                                                }
                                                pWVar7 = (LPCWSTR)FUN_0092cc00((byte *)pWStack_1024,
                                                                               &DAT_0142eb9c);
                                                if ((pWVar7 == pWVar5) &&
                                                   ((char)piStack_10a4[0x12] == '\0')) {
                                                  piVar16 = (int *)piStack_10a4[0x5b];
                                                  uVar12 = strtoul((char *)((int)pWStack_1024 + 5),
                                                                   (char **)0x0,10);
                                                  sscanf((char *)pWVar19,"%u %u %u %u",&uStack_1090,
                                                         &uStack_1098,auStack_1064,auStack_1054);
                                                  local_10a0 = (undefined2 *)(uVar12 & 0xffff);
                                                  puVar13 = (undefined4 *)
                                                            FUN_00893170(piStack_10a4 + 0x54,
                                                                         (ushort *)&local_10a0);
                                                  puVar14 = (undefined2 *)
                                                            (**(code **)(*piVar16 + 8))
                                                                      (0x2c,"PolygonGlyph",0);
                                                  *puVar13 = puVar14;
                                                  if (puVar14 != (undefined2 *)0x0) {
                                                    puVar14 = FUN_00892670(puVar14);
                                                    *puVar13 = puVar14;
                                                    local_10a0 = puVar14;
                                                    if (uStack_1090 != 0) {
                                                      piVar16 = (int *)(puVar14 + 2);
                                                      FUN_008933e0(piVar16,uStack_1090);
                                                      SP::cCivData::Read(puVar14 + 0xc,uStack_1098);
                                                      pcVar11 = strchr((char *)pWVar19,0x2c);
                                                      uVar6 = 0;
                                                      puVar15 = (uint *)(pcVar11 + 1);
                                                      if (uStack_1090 != 0) {
                                                        iVar8 = 0;
                                                        do {
                                                          uVar18 = *puVar15;
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[1];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 4 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[2];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[3];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0xc + *piVar16) = fVar4
                                                          ;
                                                          uVar18 = puVar15[4];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x10 + *piVar16) =
                                                               fVar4;
                                                          uVar18 = puVar15[5];
                                                          local_10a0 = (undefined2 *)
                                                                       (uVar18 >> 0x18 |
                                                                        (uVar18 & 0xff0000) >> 8 |
                                                                        (uVar18 & 0xff00) << 8 |
                                                                       uVar18 << 0x18);
                                                          puVar15 = puVar15 + 6;
                                                          fVar4 = (float)(int)local_10a0;
                                                          if ((int)local_10a0 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x14 + *piVar16) =
                                                               fVar4;
                                                          uVar6 = uVar6 + 1;
                                                          iVar8 = iVar8 + 0x18;
                                                        } while (uVar6 < uStack_1090);
                                                      }
                                                      uVar6 = 0;
                                                      if (uStack_1098 != 0) {
                                                        do {
                                                          uVar2 = *(undefined2 *)
                                                                   ((int)puVar15 + uVar6 * 2);
                                                          uVar6 = uVar6 + 1;
                                                          *(ushort *)
                                                           (*(int *)(puVar14 + 0xc) + -2 + uVar6 * 2
                                                           ) = CONCAT11((char)uVar2,
                                                                        (char)((ushort)uVar2 >> 8));
                                                        } while (uVar6 < uStack_1098);
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00893db6:
    uStack_109c = SP::cCityData::cCityData_cCity(&pWStack_1024,param_1);
    pWVar5 = pWStack_1024;
    pWVar19 = pWStack_1020;
  } while( true );
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893ad9:
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = SP::cCityData::cCityData_cCity(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893a66;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893a66;
code_r0x00893b93:
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893b9c:
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = SP::cCityData::cCityData_cCity(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893b46;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893b46;
}




void FUN_0132ea70(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  code *local_18;
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  code *local_4;
  
  local_3c[0] = "mCenterAxis";
  local_3c[1] = (char *)0x2f1a511;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x338;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f588;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpCity";
  local_3c[1] = (char *)0x2f1a512;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9e00;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x264;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f5c4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDock";
  local_3c[1] = (char *)0x6567f8d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cSpeciesArchetype_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSpeciesArchetype_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode;
  local_14 = &LAB_00bca960;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x10c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f600;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mWallSize";
  local_3c[1] = (char *)0x474ea17;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x254;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f63c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStyle";
  local_3c[1] = (char *)0x474ea18;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x344;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f678;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLevel";
  local_3c[1] = (char *)0x474ea19;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x348;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f6b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAppliedStamp";
  local_3c[1] = (char *)0x4dacb55;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x350;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f6f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"@mWallOffset" + 1);
  local_3c[1] = (char *)0x50793d5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x34c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156f72c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



undefined4 __thiscall FUN_00891b10(void *this,int param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  wchar_t *_Source;
  uint local_230 [6];
  undefined1 local_218 [24];
  wchar_t local_200 [256];
  
  puVar7 = (ushort *)((int)this + 0x160);
  uVar3 = FUN_008b6870(*(int **)((int)this + 0x154),puVar7);
  puVar4 = (undefined4 *)(uVar3 & 0xffff);
  if ((short)uVar3 == -1) {
LAB_00891df5:
    return (uint)puVar4 & 0xffffff00;
  }
  puVar4 = FUN_008d0c10(*(undefined **)((int)this + 0x150),(short)uVar3,param_1,
                        *(int **)((int)this + 0x154),(int *)0x0,(undefined4 *)0x0,(int *)puVar7);
  *(undefined4 **)((int)this + 0x158) = puVar4;
  if ((puVar4 == (undefined4 *)0x0) || ((int)puVar4[0x3d] <= param_1)) goto LAB_00891df5;
  puVar5 = FUN_008bfac0(*(int *)((int)this + 0x150),(int)puVar4,(int *)puVar7);
  *(undefined4 **)((int)this + 0x15c) = puVar5;
  puVar4 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) goto LAB_00891df5;
  *(undefined2 *)(puVar5[0x61] + 0x88) = 3;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x15c) + 0x184) + 0x8a) = 1;
  FUN_008c1e20(*(int *)((int)this + 0x15c),0x409,4,(int *)puVar7);
  puVar4 = *(undefined4 **)((int)this + 0x15c);
  if ((puVar4[0x15] == 0) && (puVar4[0x14] == 0)) goto LAB_00891df5;
  local_230[0] = 0xff;
  if ((wchar_t *)puVar4[0x15] == (wchar_t *)0x0) {
    if ((LPCWSTR)puVar4[0x14] != (LPCWSTR)0x0) {
      FUN_0093c950((LPCWSTR)puVar4[0x14],0xffffffff,4,local_200,local_230,0x10);
    }
  }
  else {
    wcsncpy(local_200,(wchar_t *)puVar4[0x15],0xff);
  }
  iVar1 = *(int *)((int)this + 0x15c);
  local_200[local_230[0]] = L'\0';
  FUN_008c1e20(iVar1,0x409,1,(int *)puVar7);
  local_230[0] = 0x1f;
  _Source = *(wchar_t **)(*(int *)((int)this + 0x15c) + 0x54);
  if (_Source == (wchar_t *)0x0) {
    pWVar2 = *(LPCWSTR *)(*(int *)((int)this + 0x15c) + 0x50);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_0093c950(pWVar2,0xffffffff,4,(LPWSTR)((int)this + 0x48),local_230,0x10);
      goto LAB_00891caa;
    }
    _Source = local_200;
  }
  wcsncpy((wchar_t *)((int)this + 0x48),_Source,0x1f);
LAB_00891caa:
  *(undefined2 *)((int)this + local_230[0] * 2 + 0x48) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"italic");
  if (psVar6 == (short *)0x0) {
    psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"oblique");
    *(uint *)((int)this + 0x8c) = (uint)(psVar6 != (short *)0x0);
  }
  else {
    *(undefined4 *)((int)this + 0x8c) = 2;
  }
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"bold");
  if (psVar6 == (short *)0x0) {
    uVar9 = 0x43c80000;
  }
  else {
    uVar9 = 0x442f0000;
  }
  *(undefined4 *)((int)this + 0x90) = uVar9;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(uint *)((int)this + 0x98) = (uint)(*(int *)(*(int *)((int)this + 0x15c) + 0x5c) != 0);
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"smallcaps");
  *(uint *)((int)this + 0x9c) = (uint)(psVar6 != (short *)0x0);
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(uint *)(*(int *)((int)this + 0x15c) + 0x48) = (uint)(*(int *)((int)this + 0xa4) == 0);
  FUN_0088b640(this);
  uVar3 = SP::cSPSpacePlanetCameraController::UpdateZoom(*(int *)((int)this + 0x15c),0x20,(int *)puVar7);
  *(short *)((int)this + 0x14) = (short)uVar3;
  local_230[1] = 0;
  local_230[2] = 0;
  local_230[3] = 0;
  local_230[4] = 0;
  local_230[5] = 0;
  puVar7 = (ushort *)SP::BehaviorRule::Execute(local_218,(undefined2 *)&DAT_0142ea54,local_230 + 1);
  piVar8 = SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x100),(int *)(local_230 + 1),puVar7);
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}




undefined4 * FUN_008fa050(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *this;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  pvVar2 = (void *)SP::cMeshSimplifier::Simplify(0x70,"XHTML/Style/CreateDefaultStylesheet",0);
  if (pvVar2 == (void *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = SP::cSPSpaceTrading::ConsiderSellingTool(pvVar2,0);
  }
  puVar1 = this + 2;
  (**(code **)*this)();
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436d54,(undefined4 *)0x0);
  iVar4 = FUN_008f9fd0(puVar1,&LAB_008f26b0,0,0,0,L"web-default");
  piVar8 = *(int **)(iVar3 + 8);
  *(int *)(iVar4 + 4) = *piVar8;
  *piVar8 = iVar4;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = eastl::fixed_vector_allocator_12_3_4_0_1_::fixed_vector_allocator_12_3_4_0_1(puVar1,&LAB_008f2990,0,0,0,0x3f8ccccd,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27f0,0,0,0,0xffffffff);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27e0,0,0,0,0xff000000);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa1cf;
LAB_008fa1e8:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa1cf:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fa1e8;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,2);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d98,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d90,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d88,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d80,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d78,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d70,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1401044,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d68,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d60,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d54,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436f1c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d4c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d44,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d34,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d1c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1438114,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436df8,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d14,puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa319;
LAB_008fa332:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa319:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fa332;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,3);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d10,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d00,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1437d7c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x143912c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cf4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cec,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439ce4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cd8,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cd0,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cc4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436df0,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb8,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436e04,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x13fd9a4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436e10,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x143811c,puVar7);
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d98,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008fb8a0,0,0,0,6);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d90,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008fb8a0,0,0,0,5);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d88,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008fb8a0,0,0,0,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2700,0,0,0,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d80,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d78,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2700,0,0,0,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d70,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1401044,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa9e7;
LAB_008faa00:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa9e7:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008faa00;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d10,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d00,puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008faa64;
LAB_008faa7d:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008faa64:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008faa7d;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2700,0,0,0,2);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1437d7c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cf4,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x143912c,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cec,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d34,puVar7);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d1c,puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fab12;
LAB_008fab2b:
    piVar8 = (int *)0x0;
  }
  else {
LAB_008fab12:
    piVar8 = (int *)this[5];
    this[5] = piVar8 + 2;
    this[6] = piVar8 + 2;
    if (piVar8 == (int *)0x0) goto LAB_008fab2b;
    *piVar8 = 0;
    piVar8[1] = 0;
  }
  iVar3 = FUN_008f9fd0(puVar1,&LAB_008f26b0,0,0,0,L"monospace");
  *(int *)(iVar3 + 4) = *piVar8;
  *piVar8 = iVar3;
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1438114,piVar8);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439ce4,piVar8);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cd8,piVar8);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cd0,piVar8);
  SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cc4,piVar8);
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb0,(undefined4 *)0x0);
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439ca0,(undefined4 *)0x0);
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,2,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x143811c,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2ca0,0,0,0,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1438114,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2ca0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d1c,(undefined4 *)0x0);
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x40400000,7,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x40400000,7,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c98,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2cb0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c98,(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fad99;
LAB_008fadfb:
    puVar5 = (undefined4 *)0x0;
  }
  else {
LAB_008fad99:
    puVar5 = (undefined4 *)this[5];
    puVar7 = puVar5 + 4;
    this[5] = puVar7;
    this[6] = puVar7;
    if (puVar5 == (undefined4 *)0x0) goto LAB_008fadfb;
    if ((this[4] - (int)puVar7) + -0x10 < 0) {
      uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
      if ((char)uVar6 != '\0') goto LAB_008fadc0;
LAB_008fade6:
      puVar7 = (undefined4 *)0x0;
    }
    else {
LAB_008fadc0:
      puVar7 = (undefined4 *)this[5];
      this[5] = puVar7 + 4;
      this[6] = puVar7 + 4;
      if (puVar7 == (undefined4 *)0x0) goto LAB_008fade6;
      puVar7[1] = 0;
      *puVar7 = &PTR_LAB_014399dc;
      puVar7[2] = &DAT_01439c98;
    }
    puVar5[1] = 0;
    *puVar5 = &PTR_LAB_01439a0c;
    puVar5[2] = puVar7;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar5;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar5);
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2cb0,0,0,0,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d68,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2cb0,0,0,0,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439d60,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2cb0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c90,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,5);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x40a00000,7,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f19999a,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f19999a,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3410(puVar1,&LAB_008fca70,0,0,0,L"list",1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb4,(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb02b;
LAB_008fb04d:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb02b:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb04d;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 3;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27e0,0,0,0,0xff0000ff);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb4,(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb0ed;
LAB_008fb10f:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb0ed:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb10f;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 4;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27e0,0,0,0,0xffff0000);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb4,(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb1af;
LAB_008fb1d1:
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb1af:
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb1d1;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 6;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27e0,0,0,0,0xff00ff00);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439cb4,(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(puVar1,0x10);
    if (!((char)uVar6 !=)) {
  }
  else {
    }
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = 0;
      *puVar7 = &PTR_LAB_01439a00;
      puVar7[2] = 5;
      goto LAB_008fb295;
    }
  }
  puVar7 = (undefined4 *)0x0;
LAB_008fb295:
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f27e0,0,0,0,0xffffff00);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3100(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1436edc,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,6);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = eastl::fixed_vector_allocator_12_3_4_0_1_::fixed_vector_allocator_12_3_4_0_1(puVar1,&LAB_008f2bc0,0,0,0,0x3f800000,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f2a90,0,0,0,0,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3410(puVar1,&LAB_008f2b40,0,0,0,8,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c88,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,8);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c7c,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,10);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c70,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,9);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c64,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xb);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c5c,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xc);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c48,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xd);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c40,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xe);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f2a20,0,0,0,0x3f800000,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3410(puVar1,&LAB_008f2b40,0,0,0,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c38,(undefined4 *)0x0);
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xe);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3170(puVar1,&LAB_008f2a20,0,0,0,0x3f800000,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f3410(puVar1,&LAB_008f2b40,0,0,0,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = FUN_008f33a0(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this,0x1439c28,(undefined4 *)0x0);
  puVar7 = FUN_008f33a0(puVar1,&LAB_008f2c90,0,0,0,0xf);
  puVar1 = *(undefined4 **)(iVar3 + 8);
  puVar7[1] = *puVar1;
  *puVar1 = puVar7;
  return this;
}

// [PDB] SP::cSpaceRelationshipTuning::GetWarEndThreshold - see headers/SP/cSpaceRelationshipTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cSpaceRelationshipTuning *; void)
// [PDB] SP::cSpaceRelationshipTuning::GetWarEndThreshold - see headers/SP/cSpaceRelationshipTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cSpaceRelationshipTuning *; void)
uint __cdecl __thiscall SP::cSpaceRelationshipTuning::GetWarEndThreshold(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_4;
  
  uVar1 = param_2;
  uVar2 = param_1 >> 0x18;
  uVar3 = param_2 >> 8;
  iVar4 = ((param_1 >> 0x10 & 0xff) - (param_2 >> 0x10 & 0xff)) * uVar2;
  local_4 = (char)(param_2 >> 0x10);
  param_2._0_1_ = (char)(param_2 >> 8);
  iVar5 = ((param_1 >> 8 & 0xff) - (uVar3 & 0xff)) * uVar2;
  iVar6 = ((param_1 & 0xff) - (uVar1 & 0xff)) * uVar2;
  return (((uint)(byte)((((char)(iVar4 / 0xff) + (char)(iVar4 >> 0x1f)) -
                        (char)((longlong)iVar4 * 0x80808081 >> 0x3f)) + local_4) |
          (uVar1 >> 0x18) << 8) << 8 |
         (uint)(byte)((((char)(iVar5 / 0xff) + (char)(iVar5 >> 0x1f)) -
                      (char)((longlong)iVar5 * 0x80808081 >> 0x3f)) + (char)param_2)) << 8 |
         (uint)(byte)((((char)(iVar6 / 0xff) + (char)(iVar6 >> 0x1f)) -
                      (char)((longlong)iVar6 * 0x80808081 >> 0x3f)) + (char)uVar1);
}



void __thiscall FUN_008ffb40(void *this,uint param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iStack_1c;
  int *piStack_18;
  int *local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  int *local_4;
  
  uVar1 = param_1;
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(int *)(param_1 + 0x38);
  local_4 = (int *)0x0;
  local_14 = param_2;
  if (*(int *)((int)this + 0x284) != 0) {
    local_c = (int *)CONCAT31(local_c._1_3_,1);
    if (*(int *)((int)this + 0x284) == local_10) goto LAB_008ffb81;
  }
  local_c = (int *)((uint)local_c & 0xffffff00);
LAB_008ffb81:
  if (param_2 == (int *)0x2) {
    param_2 = (int *)0x0;
    param_1 = 0;
    iVar3 = FUN_008ff170(this,&param_2,&param_1,uVar1);
    if (iVar3 == 0) {
      if ((*(char *)(uVar1 + 0x2c) != '\0') &&
         (uVar4 = SP::Smooth3DSphericalMotionWithRealAcceleration((void *)((int)this + 0x13c),*(int *)(uVar1 + 0xc),param_2,param_1),
         (char)uVar4 != '\0')) {
        *(undefined4 *)(uVar1 + 0xc) = 0;
      }
      piVar2 = local_4;
      piVar5 = param_2;
      if (param_2 != local_4) {
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)();
        }
        local_4 = piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*param_2 + 4))();
    }
    else {
      if (iVar3 == 2) {
        if (local_4 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_4 + 4))();
        return;
      }
      local_14 = (int *)0x3;
    }
  }
  (**(code **)(uVar1 + 0x30))(&local_14,*(undefined4 *)(uVar1 + 0x34));
  SP::Smooth3DSphericalMotionWithRealAcceleration((void *)((int)this + 0x288),&iStack_1c,&local_8);
  if (iStack_1c != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    param_2 = *(int **)(iStack_1c + 0xc);
    piVar5 = *(int **)(iStack_1c + 8);
    if (piVar5 != param_2) {
      do {
        (*(code *)*piVar5)(&local_14,piVar5[1]);
        piVar5 = piVar5 + 2;
      } while (piVar5 != param_2);
    }
    FUN_008ff3c0((void *)((int)this + 0x288),&iStack_1c,iStack_1c,piStack_18);
  }
  if (*(int *)(uVar1 + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))(*(int *)(uVar1 + 0xc),0);
  }
  param_2 = *(int **)(uVar1 + 0x38);
  *(undefined4 *)(uVar1 + 0xc) = 0;
  SP::GetRandomTableProperty((void *)((int)this + 0x124),(uint *)&param_2);
  piVar5 = *(int **)((int)this + 8);
  if (*(int **)(uVar1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x3c) + 8))();
  }
  if (*(int **)(uVar1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x20) + 4))();
  }
  iVar3 = *(int *)(uVar1 + 0x10);
  if ((1 < *(int *)(uVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  (**(code **)(*piVar5 + 0xc))(uVar1,0);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))();
  }
  return;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
void __thiscall __thiscall SP::DebugDrawCubesAt(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x10);
  for (piVar3 = *(int **)((int)this + 0xc); (piVar3 != piVar1 && ((undefined4 *)*piVar3 != param_1))
      ; piVar3 = piVar3 + 1) {
  }
  if ((char)param_2 == '\0') {
    if (piVar3 != piVar1) {
      FUN_008ff370((void *)((int)this + 0xc),piVar3);
    }
  }
  else if (piVar3 == piVar1) {
    param_2 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar3 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)param_1;
        if (param_1 == (undefined4 *)0x0) {
          return;
        }
        param_1[1] = param_1[1] + 1;
      }
    }
    else {
      FUN_008ff4c0((void *)((int)this + 0xc),piVar3,(int *)&param_2);
    }
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      param_2[1] = 1;
      (**(code **)*param_2)(1);
      return;
    }
  }
  return;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
uint * __thiscall __thiscall SP::DebugDrawCubesAt(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint local_8 [2];
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)SP::BlockGetAbilities((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_8[1] = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8[0] = uVar3;
    puVar4 = (uint *)SP::BlockGetAbilities((int)puVar5,(int)puVar6,local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)SP::MOVE_WITHIN_RANGE_Activate(this,puVar4,local_8);
    }
  }
  return puVar4 + 1;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::DebugDrawCubesAt(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0143a02c;
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  }
  *(int *)((int)this + 8) = iVar1;
  iVar1 = (int)this + 0x24;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x14) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  if (param_1 == 0) {
    param_1 = SP::cUFOLocomotion::UpdateIdleHover();
  }
  FUN_008fe830((void *)((int)this + 0x13c),param_1,0x500000,10);
  *(undefined4 *)((int)this + 0x274) = 0x3f800000;
  *(undefined4 *)((int)this + 0x278) = 0x40000000;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 **)((int)this + 0x268) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x26c) = 1;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x298) = 0x3f800000;
  *(undefined4 *)((int)this + 0x29c) = 0x40000000;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 **)((int)this + 0x28c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x290) = 1;
  return this;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
void __fastcall __thiscall SP::DebugDrawCubesAt(const cSPVector3 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143a02c;
  SP::Smooth3DSphericalMotionWithRealAcceleration(param_1[0xa3],param_1[0xa4]);
  param_1[0xa5] = 0;
  if (1 < (uint)param_1[0xa4]) {
    SP::cMeshSimplifier::Simplify(param_1[0xa3]);
  }
  SP::Smooth3DSphericalMotionWithRealAcceleration(param_1[0x9a],param_1[0x9b]);
  param_1[0x9c] = 0;
  if (1 < (uint)param_1[0x9b]) {
    SP::cMeshSimplifier::Simplify(param_1[0x9a]);
  }
  SP::Smooth3DSphericalMotionWithRealAcceleration(param_1 + 0x4f);
  SP::nProcLevelGen::GenerateNouns(param_1 + 0x97);
  if (param_1[0x49] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x49]);
  }
  SP::sUpdateTileBackground((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::DebugDrawCubesAt(void *this,byte param_1)

{
  SP::DebugDrawCubesAt(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

undefined4 __thiscall __thiscall SP::DebugDrawCubesAt(void *this,undefined4 *param_1,short *param_2,undefined *param_3,undefined4 param_4,
            undefined4 param_5,char param_6)

{
  short *psVar1;
  short sVar2;
  size_t _Size;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  short *psVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 unaff_retaddr;
  undefined4 in_stack_ffffff64;
  char *pcVar12;
  int iVar13;
  int *local_54;
  int iStack_50;
  int local_4c [2];
  undefined1 uStack_44;
  short *psStack_40;
  int *apiStack_3c [2];
  int iStack_34;
  uint *puStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  psVar9 = param_2;
  piVar4 = (int *)SP::Smooth3DSphericalMotionWithRealAcceleration(this,param_2);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  local_54 = piVar4;
  if (param_6 == '\0') {
    piVar5 = (int *)SP::Smooth3DSphericalMotionWithRealAcceleration((int)this + 0x13c);
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar4 + 0x14))();
      if (cVar3 != '\0') {
        apiStack_3c[0] = (int *)0x0;
        local_4c[0] = 2;
        local_4c[1] = 0;
        uStack_44 = 1;
        psStack_40 = psVar9;
        FUN_00b5f950(apiStack_3c,piVar5);
        *param_1 = 0;
        uVar6 = (*(code *)param_3)();
        if (apiStack_3c[0] != (int *)0x0) {
          uVar6 = (**(code **)(*apiStack_3c[0] + 4))();
        }
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  SP::Smooth3DSphericalMotionWithRealAcceleration((void *)((int)this + 0x288),local_4c,&param_2);
  if (local_4c[0] != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    puVar11 = *(undefined4 **)(local_4c[0] + 0xc);
    local_54 = (int *)param_3;
    iStack_50 = param_4;
    if (puVar11 < *(undefined4 **)(local_4c[0] + 0x10)) {
      *(undefined4 **)(local_4c[0] + 0xc) = puVar11 + 2;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = param_3;
        puVar11[1] = param_4;
        iVar13 = *(int *)(local_4c[0] + 4);
        *param_1 = *(undefined4 *)(iVar13 + 0x38);
        return CONCAT31((int3)((uint)iVar13 >> 8),1);
      }
    }
    else {
      FUN_009a0c50((void *)(local_4c[0] + 8),puVar11,&local_54);
    }
    iVar13 = *(int *)(local_4c[0] + 4);
    *param_1 = *(undefined4 *)(iVar13 + 0x38);
    return CONCAT31((int3)((uint)iVar13 >> 8),1);
  }
  iVar13 = 4;
  pcVar12 = "ResourceProvider/ResourceRequest";
  pvVar7 = (void *)(**(code **)(**(int **)((int)this + 8) + 4))
                             (0x40,"ResourceProvider/ResourceRequest",0);
  if (pvVar7 == (void *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = SP::DebugDrawCubesAt(pvVar7,0,unaff_retaddr);
  }
  psVar1 = psVar9 + 1;
  do {
    sVar2 = *psVar9;
    psVar9 = psVar9 + 1;
  } while (sVar2 != 0);
  _Size = ((int)psVar9 - (int)psVar1 >> 1) * 2;
  pvVar7 = (void *)(**(code **)(**(int **)((int)this + 8) + 8))
                             (_Size + 2,"ResourceProvider/StrDup",0);
  memcpy(pvVar7,pvStack_18,_Size);
  *(undefined2 *)(_Size + (int)pvVar7) = 0;
  *(void **)(uVar8 + 0xc) = pvVar7;
  *(undefined4 *)(uVar8 + 0x30) = uStack_14;
  *(undefined4 *)(uVar8 + 0x34) = uStack_10;
  *puStack_1c = *(uint *)(uVar8 + 0x38);
  puVar10 = SP::DebugDrawCubesAt((void *)((int)this + 0x124),puStack_1c);
  *puVar10 = uVar8;
  puVar11 = SP::Smooth3DMotion(apiStack_3c,*(undefined4 *)(uVar8 + 0xc),in_stack_ffffff64,
                         (undefined4 *)0x0,(undefined4 *)0x0);
  SP::Smooth3DSphericalMotionWithRealAcceleration(&local_54,puVar11 + 1);
  pvStack_18 = (void *)((uint)pvStack_18 & 0xffffff00);
  FUN_008ffa20((void *)((int)this + 0x288),(undefined4 *)&stack0xffffff94,
               (undefined4 *)&stack0xffffffa8);
  if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_50);
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_34);
  }
  *(uint *)(iVar13 + 4) = uVar8;
  *(uint *)((int)this + 0x284) = *puStack_1c;
  uVar6 = (**(code **)(*(int *)pcVar12 + 0x10))(uVar8,uStack_8);
  *(undefined4 *)((int)this + 0x284) = 0;
  return uVar6;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
undefined4 __thiscall __thiscall SP::DebugDrawCubesAt(void *this,undefined4 param_1,int param_2)

{
  if (param_2 <= *(int *)((int)this + 0x28)) {
    *(int *)((int)this + 0x28) = param_2;
    *(undefined4 *)((int)this + 0x24) = param_1;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return param_2 & 0xffffff00;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
void __thiscall __thiscall SP::DebugDrawCubesAt(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 8;
  *(undefined4 *)((int)this + 0x28) = 4;
  *(undefined1 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(int *)((int)this + 0x38) = DAT_0154db08;
  DAT_0154db08 = DAT_0154db08 + 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
int __thiscall __thiscall SP::DebugDrawCubesAt(void *this,int *param_1)

{
  undefined4 *this_00;
  void *_Src;
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = *(int *)((int)this + 8);
  this_00 = (undefined4 *)((int)this + 8);
  _Src = *(void **)((int)this + 0xc);
  if ((uint)((int)_Src - iVar1) < 0x40) {
    uStack_4 = (void *)((uint)this & 0xffffff);
    SP::cDisplayStrategy::DrawLayer(this_00,_Src,(iVar1 - (int)_Src) + 0x40,(byte *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = this;
    memcpy((void *)(iVar1 + 0x40),_Src,0);
    *(int *)((int)this + 0xc) = iVar1 + 0x40 + (*(int *)((int)this + 0xc) - (int)_Src);
  }
  (**(code **)(*param_1 + 0x28))(0,0);
  iVar1 = (**(code **)(*param_1 + 0x30))(*this_00,0x40);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x28))(0,0);
    iVar1 = FUN_0093c730((char *)*this_00,0x40);
    return iVar1;
  }
  return 0;
}

// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
// [PDB] SP::DebugDrawCubesAt
// [PDB] authentic signature: near_c void (const cSPVector3 *)
undefined4 __thiscall __thiscall SP::DebugDrawCubesAt(void *this,int param_1,undefined4 *param_2,void *param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int unaff_EDI;
  int *this_01;
  bool bVar10;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_4;
  
  pbVar3 = *(byte **)((int)param_3 + 0x10);
  pbVar9 = PTR_s_text_css_0154db10;
  do {
    bVar1 = *pbVar3;
    bVar10 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00900448:
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0090044d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar10 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00900448;
    pbVar3 = pbVar3 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0090044d:
  if (iVar4 != 0) {
    return 3;
  }
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x70,"StylesheetFactory/Stylesheet",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = SP::cSPSpaceTrading::ConsiderSellingTool(this_00,*(undefined4 *)((int)param_3 + 0xc));
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
  }
  piVar2 = *(int **)((int)param_3 + 0x3c);
  uVar6 = (**(code **)(*piVar2 + 0x1c))();
  *param_2 = uVar6;
  if (1 < *(int *)((int)param_3 + 0x28)) {
    iVar4 = SP::DebugDrawCubesAt(this,piVar2);
    if (iVar4 != 0) {
      SP::DebugDrawCubesAt(param_3,iVar4,1);
    }
  }
  uVar7 = (**(code **)(*piVar2 + 0x1c))();
  if (*(int *)((int)param_3 + 0x24) == 0x10) {
    this_01 = (int *)((int)this + 0x1c);
    FUN_00429520(this_01,uVar7 >> 1);
    uVar8 = (**(code **)(*piVar2 + 0x30))(*this_01,uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))();
      goto LAB_009005dd;
    }
  }
  else {
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity((undefined4 *)((int)this + 8),uVar7);
    uVar8 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)((int)this + 8),uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))();
      goto LAB_009005dd;
    }
    this_01 = (int *)(unaff_EDI + 0x1c);
    if (*(undefined2 **)(unaff_EDI + 0x1c) != *(undefined2 **)(unaff_EDI + 0x20)) {
      **(undefined2 **)(unaff_EDI + 0x1c) = 0;
      *(int *)(unaff_EDI + 0x20) = *this_01;
    }
    SP::cSPUISpace::CreateToolButtons((LPCWSTR)*unaff_retaddr,uVar7,*(UINT *)(param_1 + 0x24),this_01);
  }
  FUN_008f3970(&stack0xffffff94,piVar5 + 2,*this_01,this_01[1] - *this_01 >> 1);
  uVar6 = FUN_008f9220(&stack0xffffff94,piVar5);
  if ((char)uVar6 != '\0') {
    (**(code **)*piVar5)();
    *puStack_4 = piVar5;
    SP::DropLoot((int)&stack0xffffff94);
    (**(code **)(*piVar5 + 4))();
    return 0;
  }
  SP::DropLoot((int)&stack0xffffff94);
LAB_009005dd:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  return 1;
}



void __thiscall FUN_008e3380(void *this,int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  wchar_t *_Str1;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
  wint_t *pwVar5;
  int *piVar6;
  int unaff_EBP;
  undefined *local_74;
  undefined *local_70;
  undefined2 *local_6c;
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  
  iVar2 = param_1[10];
  if (iVar2 == 6) {
    iVar2 = SP::GiveGift(param_1,&DAT_013f36b0);
    if (iVar2 != 0) {
      *(int *)((int)this + 0x4c) = iVar2;
      return;
    }
  }
  else if (iVar2 == 7) {
    bVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cStarRecord_1_1_::DoFreeNode((int)param_1);
    if ((!bVar1) &&
       ((_Str1 = (wchar_t *)SP::GiveGift(param_1,&DAT_013f36bc), _Str1 == L"text/css" ||
        ((_Str1 != (wchar_t *)0x0 && (iVar2 = _wcsicmp(_Str1,L"text/css"), iVar2 == 0)))))) {
      local_74 = &_Src_01667bac;
      local_70 = &_Src_01667bac;
      local_6c = &DAT_01667bae;
      (**(code **)(*param_1 + 8))(&local_74);
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x70,"XHTML/Page/Style/Stylesheet",0);
      if (this_00 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)((int)this + 0x4c);
        if (iVar2 == 0) {
          iVar2 = *(int *)((int)this + 0x48);
        }
        piVar3 = SP::cSPSpaceTrading::ConsiderSellingTool(this_00,iVar2);
      }
      FUN_008f3900(auStack_68,piVar3 + 2,unaff_EBP,local_74);
      uStack_20 = *(undefined4 *)((int)this + 0x44);
      uVar4 = FUN_008f9220(auStack_68,piVar3);
      if ((char)uVar4 == '\0') {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(1);
        }
        piVar3 = (int *)0x0;
      }
      eastl::median_EA::AutoRefCount_SP::cStarRecord_SP::CompareStarDistance(param_1,piVar3);
      SP::DropLoot((int)auStack_68);
      if ((2 < (int)((int)local_70 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
        SP::cMeshSimplifier::Simplify(unaff_EBP);
        return;
      }
    }
  }
  else if (iVar2 == 8) {
    pwVar5 = (wint_t *)SP::GiveGift(param_1,&DAT_013f36b0);
    bVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cStarRecord_1_1_::DoFreeNode((int)param_1);
    if ((!bVar1) &&
       (((bVar1 = FUN_008e2580(param_1), bVar1 || (bVar1 = FUN_008e2580(param_1), bVar1)) &&
        (eastl::median_EA::AutoRefCount_SP::cStarRecord_SP::CompareStarDistance(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)))) {
      FUN_008e3100(this,pwVar5,0,param_1[0xb],1,param_2);
    }
  }
  else if (iVar2 == 9) {
    pwVar5 = (wint_t *)SP::GiveGift(param_1,(ushort *)&DAT_01436bf8);
    bVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cStarRecord_1_1_::DoFreeNode((int)param_1);
    if ((!bVar1) && (eastl::median_EA::AutoRefCount_SP::cStarRecord_SP::CompareStarDistance(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)) {
      FUN_008e3100(this,pwVar5,1,param_1[0xb],0,param_2);
      return;
    }
  }
  else {
    if (param_1[6] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = param_1 + 5;
      }
      if (piVar3 == piVar6) break;
      iVar2 = cSPUIPieMenu::disjoin_items((int)piVar3);
      if (iVar2 == 1) {
        FUN_008e3380(this,piVar3,param_2);
      }
      if (piVar3[1] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar3[1] + -4);
      }
    }
  }
  return;
}

// [PDB] SP::UpdateAlliedUFOFormations
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateAlliedUFOFormations
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::UpdateAlliedUFOFormations(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    FUN_008e3380(this,*(int **)((int)this + 0x40),param_1);
  }
  return;
}

// [PDB] SP::UpdateAlliedUFOFormations
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateAlliedUFOFormations
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::UpdateAlliedUFOFormations(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
        return;
      }
    }
  }
  else {
    SP::GetBestUFOTarget(this,piVar1,param_1);
  }
  return;
}



undefined4 * __cdecl FUN_008b87e0(int *param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 == 3) {
    pcVar2 = "/FamilyName";
  }
  else {
    if (param_3 != 4) {
      return (undefined4 *)0x0;
    }
    pcVar2 = "/FullName";
  }
  pcVar2 = (char *)eastl::adjust_heap_EA::AutoRefCount_SP::cPlanetRecord_int_EA::AutoRefCount_SP::cPlanetRecord_anonymous_namespace_::DistanceToTarget((int)param_1,pcVar2,0,param_1[5]);
  if ((pcVar2 != (char *)0x0) &&
     ((((pcVar6 = pcVar2, *pcVar2 == '(' || (pcVar6 = pcVar2 + 1, *pcVar6 == '(')) ||
       (pcVar6 = pcVar2 + 2, *pcVar6 == '(')) || (pcVar6 = pcVar2 + 3, *pcVar6 == '(')))) {
    pcVar6 = pcVar6 + 1;
    iVar7 = 0;
    cVar1 = *pcVar6;
    while ((cVar1 != ')' && (iVar7 < 0x50))) {
      iVar7 = iVar7 + 1;
      cVar1 = pcVar6[iVar7];
    }
    puVar3 = FUN_008d1260(*param_1,iVar7 + 1);
    iVar5 = 0;
    if (0 < iVar7) {
      puVar4 = puVar3;
      iVar8 = iVar7;
      do {
        *(undefined1 *)puVar4 = *(undefined1 *)(((int)pcVar6 - (int)puVar3) + (int)puVar4);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        iVar8 = iVar8 + -1;
        iVar5 = iVar7;
      } while (iVar8 != 0);
    }
    *(undefined1 *)((int)puVar3 + iVar5) = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



void FUN_0134e560(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  code *local_c;
  code *local_8;
  undefined1 *local_4;
  
  local_3c[0] = "mStyle";
  local_3c[1] = (char *)0x3e82d11;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x228;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578698;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mModelID";
  local_3c[1] = (char *)0x3e82d13;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x22c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015786d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] nSPCreatureAnim::LerpStyleWeights
// [PDB] authentic signature: near_c void (float *, int, float, float *, float *)
// [PDB] nSPCreatureAnim::LerpStyleWeights
// [PDB] authentic signature: near_c void (float *, int, float, float *, float *)
void nSPCreatureAnim::LerpStyleWeights(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016944bc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



undefined4 * __thiscall FUN_00894970(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined4 *local_1c;
  undefined4 *local_14;
  ushort *puStack_10;
  int local_c [3];
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  puVar6 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  local_1c = puVar6;
  local_14 = puVar6;
  if (param_1 != (undefined4 *)0xfffffffe) {
    piVar2 = (int *)FUN_00645ed0((void *)((int)this + 0xc),local_c,(uint *)&param_1);
    local_1c = (undefined4 *)*piVar2;
    if ((local_1c != puVar6) &&
       (uVar3 = FUN_008942a0((ushort *)local_1c[1],(int)param_2), (char)uVar3 != '\0'))
    goto LAB_00894a45;
  }
  piVar2 = *(int **)((int)this + 0x10);
  puVar7 = (undefined4 *)*piVar2;
  if (puVar7 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    puVar7 = (undefined4 *)*piVar2;
  }
  if (puVar7 != puVar6) {
    do {
      puVar4 = (ushort *)puVar7[1];
      uVar3 = FUN_008942a0(puVar4,(int)param_2);
      if ((char)uVar3 != '\0') {
        if (param_1 == (undefined4 *)0xfffffffe) {
          param_1 = (undefined4 *)*puVar7;
        }
        if (puVar4 != (ushort *)0x0) goto LAB_00894a87;
        break;
      }
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    } while (puVar7 != local_14);
  }
LAB_00894a45:
  puVar4 = (ushort *)(**(code **)(**(int **)((int)this + 8) + 4))(0x27c,"EAText/TextStyle",0,4,0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
  }
  else {
    FUN_008941d0(puVar4);
    puVar4[0x13c] = 0;
    puVar4[0x13d] = 0;
    puVar6 = param_2;
    puVar8 = puVar4;
    for (iVar5 = 0x9e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 2;
    }
  }
LAB_00894a87:
  if (local_1c == local_14) {
    if (param_1 == (undefined4 *)0xfffffffe) {
      param_1 = (undefined4 *)SP::cPlanetEffectsMap8::Height((int)this);
    }
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
    local_14 = param_1;
    puStack_10 = puVar4;
    FUN_00a26ce0((void *)((int)this + 0xc),local_c,(uint *)&local_14);
  }
  else {
    iVar5 = local_1c[1];
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    local_1c[1] = puVar4;
    piVar2 = (int *)(iVar5 + 0x278);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))(iVar5,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return param_1;
}


