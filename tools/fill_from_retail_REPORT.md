# Наполнение из retail (SporeApp(V2).c)

Инструмент: `tools/fill_from_retail.py` (+ `parse_retail_c.py`, `index_header_layouts.py`).

Итог: src/auto/simple 253 → 287 функций (+34), 21 файл (13 новых, 8 дополнены). GCC -fsyntax-only: 131/132 (единственная ошибка — старая, EA_UTFWin_Window.cpp).

Кросс-проверка: 10 retail-аксессоров уже были заполнены из App1_named.c — у всех 10 совпали смещение и поле.

## Добавлено

| retail | FUN | метод | поле | смещение | вид | CSV | сопоставление имени |
|---|---|---|---|---|---|---|---|
| SetCanvas_120320 | FUN_00ff0380 | `EA::App::IMEServerWin32::SetCanvas` | `mpCanvas` | 0xb8 | set | by_body | exact |
| SetInputMan | FUN_0095fa40 | `EA::App::IMEServerWin32::SetInputMan` | `mpInputMan` | 0xbc | set | by_body | exact |
| Codec | FUN_00bce3d0 | `EA::Audio::Sound::Codec` | `mCodec` | 0x698 | get | by_body | exact |
| Priority | FUN_00a34ed0 | `EA::Audio::Sound::Priority` | `mPriority` | 0x6c | get | by_body | exact |
| Type_3ce700 | FUN_00bce3e0 | `EA::Audio::Sound::Type` | `mType` | 0x69c | get | by_body | exact |
| GetLineState | FUN_00897680 | `EA::Text::Typesetter::GetLineState` | `mLineState` | 0x414 | get | by_body | exact |
| SetFlags | FUN_009233e0 | `EA::Trace::LogFormatterFancy::SetFlags` | `mnFlags` | 0x21c | set | by_body | exact |
| Type_0b52a0 | FUN_00fc7e50 | `EA::XHTML::DOM::Node::Type` | `mnType` | 0xc | get | fuzzy | exact |
| EA_XHTML_Style_StyleState_HasBackground | FUN_008fba70 | `EA::XHTML::Style::StyleState::HasBackground` | `mpBackgroundImage` | 0x2a0 | test | by_body | prefix |
| SetViewer_ec9cb0 | FUN_0112c870 | `SP::cCameraManager::SetViewer` | `mViewer` | 0xa8 | set | by_body | exact |
| GetDepthFallOff | FUN_00ce6920 | `SP::cFilterChain::GetDepthFallOff` | `mDepthFallOff` | 0x1a8 | get | by_body | exact |
| SetBloomFadeValue_f0ecf0 | FUN_00563c60 | `SP::cFilterChain::SetBloomFadeValue` | `mBloomFadeValue` | 0x1c4 | set | by_body | exact |
| SetStats | FUN_006f3f00 | `SP::cForegroundScreenEffects::SetStats` | `mStats` | 0x170 | set | by_body | exact |
| GetSnapType | FUN_00ba70a0 | `SP::cSPEditorBlock::GetSnapType` | `mSnapType` | 0x148 | get | by_body | exact |
| SetClonedFrom | FUN_005f22f0 | `SP::cSPEditorBlock::SetClonedFrom` | `mClonedFrom` | 0x188 | set | by_body | exact |
| GetBounds_c0a220 | FUN_0097eeb0 | `SP::cSPEditorModel::GetBounds` | `mBounds` | 0x34 | get | by_body | exact |
| SetSkinNeedsUpdating | FUN_004adba0 | `SP::cSPEditorModel::SetSkinNeedsUpdating` | `mSkinNeedsUpdating` | 0x4c | set | by_body | exact |
| SP_cSPEditorVerbIcon_GetAspectRatio | FUN_006f4010 | `SP::cSPEditorVerbIcon::GetAspectRatio` | `mAspectRatio` | 0x158 | get | by_body | exact |
| EnableFileDump | FUN_007eaf20 | `SP::cTelemetry::EnableFileDump` | `mbFileDump` | 0x38 | set | by_body | exact |
| SetMaxTimePerRenderJob | FUN_00b2fba0 | `SP::cTerrainEditor::SetMaxTimePerRenderJob` | `mMaxTimePerRenderJob` | 0x154 | set | by_body | exact |
| SetInStarManagerStressTest | FUN_004adfc0 | `SP::cTerrainResourceManager::SetInStarManagerStressTest` | `mInStarManagerStressTest` | 0x51 | set | by_body | exact |
| GetAtmosphereType | FUN_00bd8120 | `SP::cTerrainStateMgr::GetAtmosphereType` | `mAtmosphereType` | 0x64c | get | by_body | exact |
| GetRenderType | FUN_0044e7e0 | `SP::cViewer::GetRenderType` | `mRenderType` | 0x150 | get | by_body | exact |
| GetDownRatio | FUN_01040850 | `nSPCreatureAnim::dynamics_phasegroup::GetDownRatio` | `mDownRatio` | 0x54 | get | by_body | exact |
| GetIdx | FUN_0098f940 | `nSPCreatureAnim::dynamics_phasegroup::GetIdx` | `mIdx` | 0xa8 | get | by_body | exact |
| GetPhaseVelocity | FUN_00c373b0 | `nSPCreatureAnim::dynamics_phasegroup::GetPhaseVelocity` | `mPhaseVelocity` | 0x94 | get | by_body | exact |
| GetStepHeight | FUN_01040840 | `nSPCreatureAnim::dynamics_phasegroup::GetStepHeight` | `mStepHeight` | 0x50 | get | by_body | exact |
| rw_audio_core_System_GetSampleRate | FUN_00c37460 | `rw::audio::core::System::GetSampleRate` | `mSampleRate` | 0xc0 | get | by_body | exact |
| GetThreadPriority_4c08ac | FUN_00cf74f0 | `rw::audio::core::System::GetThreadPriority` | `mThreadPriority` | 0xe8 | get | by_body | exact |
| GetThreadStackSize | FUN_00cf7500 | `rw::audio::core::System::GetThreadStackSize` | `mThreadStackSize` | 0xec | get | by_body | exact |
| rw_graphics_BlendShape_HasNormals | FUN_006c10f0 | `rw::graphics::BlendShape::HasNormals` | `m_normals` | 0x8 | test | by_body | exact |
| rw_graphics_BlendShape_HasTangents | FUN_006c1100 | `rw::graphics::BlendShape::HasTangents` | `m_tangents` | 0xc | test | by_body | exact |
| rw_graphics_BlendShape_HasUV | FUN_006c1110 | `rw::graphics::BlendShape::HasUV` | `m_uv` | 0x10 | test | by_body | exact |
| SetProjectionType | FUN_00ecb780 | `rw::graphics::Camera::SetProjectionType` | `m_projectionType` | 0x6c | set | by_body | exact |

## Отклонено (для ручной проверки)

| retail | FUN | смещение | вид | причина |
|---|---|---|---|---|
| SP_cAppSystem_SetFixedStepping | FUN_0044e7c0 | 0x150 | set | already_defined |
| SP_cSPEditorModel_SetChanged | FUN_004adbe0 | 0x4d | set | already_defined |
| GetCurrentTerrainSphere | FUN_004ae000 | 0x7c | get | no_match |
| cSPUIRolloverTribe_SetAnchoredToTribeHut | FUN_005ca900 | 0x69 | set | no_match |
| GetLayerId | FUN_005e2cb0 | 0x174 | get | no_match |
| RWCameraFIXME | FUN_005e2d00 | 0x170 | get | no_match |
| SP_cTotemPole_SetIsVisible | FUN_005e5ee0 | 0xe4 | set | already_defined |
| XML_GetIdAttributeIndex | FUN_005f33f0 | 0x180 | get | no_match |
| png_get_error_ptr_240dc0 | FUN_00801920 | 0x48 | get | no_match |
| SetOnSphere | FUN_0080d7d0 | 0x78 | set | no_match |
| C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA | FUN_008130b0 | 0x220 | get | no_match |
| SP_cGameBundle_SetAmount | FUN_0084a350 | 0xd0 | set | already_defined |
| SP_cSPEditorVerbIconTray_GetTotal | FUN_00885d10 | 0x88 | get | no_match |
| GetEndCharIndex | FUN_00897690 | 0x40c | get | no_match |
| rw_movie_BufferedWriter_GetBuffer | FUN_0093b6c0 | 0x8 | get | already_defined |
| GetTerraformScore | FUN_00c06330 | 0x20 | get | no_match |
| SetLODScale_276970 | FUN_00c35b40 | 0x134 | set | no_match |
| SP_cLocomotiveObject_SetAngleVelocity | FUN_00c3f9a0 | 0x110 | set | already_defined |
| SP_cSmoothCameraController_SetTracking | FUN_00c6ffc0 | 0x190 | set | already_defined |
| XML_GetIdAttributeIndex_08d0e0 | FUN_00ce6950 | 0x184 | get | no_match |
| SetDesiredSpeed | FUN_00edcc70 | 0x104 | set | no_match |
| SP_cTerrainStateMgr_GetDeadTerrainType | FUN_00fb7ba0 | 0xc | get | no_match |
| EA_XML_XmlReader_GetResultCode | FUN_00fcc210 | 0x4 | get | already_defined |
| namespace_cSporeHavokErrorHandler_SetIgnoreAsserts | FUN_00fe7280 | 0x28 | set | no_match |
| SP_cGameCameraController_SetUIRotateL | FUN_00feba60 | 0x17 | set | already_defined |
| SP_FIGHT_memory_block_GetAttackAngle | FUN_0104bdb0 | 0x1ac | get | no_match |
| SP_LOUNGE_memory_block_GetLocationAreaRadius | FUN_0104bdd0 | 0x1bc | get | no_match |
| EA_UTFWinExtras_WinXHTML_GetDocument | FUN_0104bf30 | 0x228 | get | no_match |
| cSPUIMainWin_SerializationService | FUN_0104bf80 | 0x24c | get | no_match |
| setDeactivationClass | FUN_01088350 | 0xbc | set | no_match |
| EA_XML_XmlReader_SourcePath | FUN_0113ae10 | 0x44 | get | already_defined |
| Snd_CMTBLKDecf_SetCodecVersion | FUN_01175d90 | 0xd64 | set | no_match |
| rw_graphics_BuildState_D3D9SetPrimitiveType | FUN_011f9c10 | 0x1230 | set | no_match |
| D3D9GetPrimitiveType_60e790 | FUN_011f9c20 | 0x1230 | get | no_match |
| rw_graphics_BuildState_D3D9GetVertexDescriptor | FUN_011f9c30 | 0x1234 | get | no_match |
