#pragma once
class cPlanetTestBedCheat;
#include "EA/ResourceMan/Key.h"
#include "EA/Stopwatch.h"
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cPropertyList; }
namespace SP { class cTerrainSphere; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIAppMode.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cDebugDrawGroup_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cShadowWorld_.h"
#include "EA/AutoRefCount_SP__cTerrainDistributeInfo_.h"
#include "EA/AutoRefCount_SP__cTerrainSphere_.h"
#include "EA/AutoRefCount_SP__cTerrainUI_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/list_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x5728a, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    class cIApp;
}
namespace SP {
    class cITerrainResourceManager;
}
namespace SP {
    class cTerrainEditor;
}
namespace SP {
    class cTerrainShaderMgr;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cAppModeTerrainEditor : public SP::cIAppMode, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        enum tControlMode {
            kModePlanet = 0,
            kModeEditor = 1,
            kNumControllerModes = 2,
        };
        cAppModeTerrainEditor(const SP::cAppModeTerrainEditor *);
        cAppModeTerrainEditor();
        virtual ~cAppModeTerrainEditor();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 HandleGameCommandMessage(unsigned int, void *);
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        void LoadPlanet(const EA::ResourceMan::Key *);
        SP::cTerrainSphere * GetCurrentTerrainSphere();
        bool8 mWaitingOnTestBedCompletion;  // 0x10
        bool8 mTestBedComplete;  // 0x11
        bool8 ScriptPlay(unsigned int *, float *);
        bool8 ScriptLoad(const EA::ResourceMan::Key *);
        bool8 ScriptLoad(const wchar_t *);
        bool8 ScriptSave(const wchar_t *);
        void ScriptClear();
        void ScriptAddEffect(uint64, const EA::Swarm::cTransform *, const char *, const float, const float);
        void ScriptUndo(int);
        void ScriptMoveEffectUp(unsigned int);
        void ScriptDeleteEffect(unsigned int);
        void ScriptAddModel(const EA::ResourceMan::Key *, const EA::Swarm::cTransform *);
        void ScriptUndoModel();
        void ScriptSetCurrentModel(EA::ResourceMan::Key *);
        void ScriptClearModels();
        void ScriptDeleteModel(unsigned int);
        void ScriptRedisplayModels();
        void ScriptSetTheme(SP::cPropertyList *);
        SP::cPropertyList * ScriptGetTheme();
        void ScriptSetSeedOverride(unsigned int);
        void ScriptClearSeedOverride();
        bool8 ScriptSeedIsOverridden();
        unsigned int ScriptSeedOverride();
        bool8 IsABrushEffectRunning();
        void DisplayTerrainCursor(bool8, float);
        float GetTerrainCursorScale();
        float GetTerrainCursorAlpha();
        unsigned int GetScriptNumberOfObjects();
    protected:
        void UpdateEditedScript(bool8);
        cSPVector3 GetCursorRayPlanetHitLocation(float, float, bool8);
        void ReadCameraFromSaveFile();
        void WriteCameraToSaveFile();
        void BlendHeightmapEdges();
        void BlendNormalmapEdges();
        void UpdateAboveRaster();
        SP::cIApp * mApp;  // 0x14
        EA::AutoRefCount_SP__cTerrainDistributeInfo_ mpTerrainDistributeInfo;  // 0x18
        EA::AutoRefCount_SP__cTerrainSphere_ mpTerrainSphere;  // 0x1c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBrushEffect;  // 0x20
        bool8 mLMouseDown;  // 0x24
        eastl::list_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__allocator_ mRunningEffects;  // 0x28
        SP::cAppModeTerrainEditor::tControlMode mControlMode;  // 0x34
        SP::cTerrainEditor * mpTerrainEditor;  // 0x38
        SP::cTerrainShaderMgr * mpTerrainShaderMgr;  // 0x3c
        SP::cITerrainResourceManager * mpTerrainResourceManager;  // 0x40
        EA::AutoRefCount_SP__cTerrainUI_ mpUI;  // 0x44
        bool8 mCubeEditor;  // 0x48
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x4c
        EA::AutoRefCount_SP__cMWModel_ mpCursorModel;  // 0x50
        EA::AutoRefCount_SP__cShadowWorld_ mShadowWorld;  // 0x54
        bool8 mbDecalRotate;  // 0x58
        bool8 mbDecalTint;  // 0x59
        bool8 mbPlaceDecal;  // 0x5a
        bool8 mbPlanetRotate;  // 0x5b
        bool8 mbLockLightingToViewer;  // 0x5c
        float mTerrainScriptTimeLimit;  // 0x60
        bool8 mbDisplayCursor;  // 0x64
        bool8 mbRotateCursor;  // 0x65
        float mCursorRotationZ;  // 0x68
        float mCumulativeCursorRotationZ;  // 0x6c
        float mLockedX;  // 0x70
        cSPMatrix3 mLockedCursorRotation;  // 0x74
        bool8 mbUsingDefaultCam;  // 0x98
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mScreenEffect;  // 0x9c
        EA::AutoRefCount_SP__cDebugDrawGroup_ mDebugDrawGroup;  // 0xa0
        EA::AutoRefCount_SP__cPropertyList_ mEditedScript;  // 0xa4
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mScriptEffects;  // 0xa8
        eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ mScriptEffectTransforms;  // 0xb8
        eastl::vector_float_eastl__sp_vector_allocator_ mScriptEffectTimes;  // 0xc8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mScriptEffectSeeds;  // 0xd8
        eastl::vector_float_eastl__sp_vector_allocator_ mScriptEffectIntensities;  // 0xe8
        eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mScriptEffectNames;  // 0xf8
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mScriptModels;  // 0x108
        eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ mScriptModelTransforms;  // 0x118
        EA::ResourceMan::Key mScriptCurrentModel;  // 0x128
        EA::Stopwatch mBrushTimer;  // 0x138
        EA::Stopwatch mRightMouseButtonTimer;  // 0x150
        EA::ResourceMan::Key mTerrainScriptKey;  // 0x168
        cSPVector3 mTerrainHitLocationWorld;  // 0x174
        cSPVector3 mTerrainHitLocationSphere;  // 0x180
        cPlanetTestBedCheat * mTestBed;  // 0x18c
        rw::math::fpu::Matrix33Template_float_0_ PositionToCanonicalOrientation(const cSPVector3 *);
        void RotateAll();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppModeTerrainEditor) == 0x190, "SP::cAppModeTerrainEditor size mismatch vs pre-release PDB");
}
