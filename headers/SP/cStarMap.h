#pragma once
#include "SP/cStarMap_StarMapVisual.h"
#include "SP/eFilter.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eFilterState.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cStarRecord; }
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/deque_SP__cStarRecord___eastl__allocator_64_.h"
#include "eastl/less_void_const___.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x11e3e, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eFilterState;
}

    #include "eastl/multimap_void_const___SP__cStarMap__StarMapVisual_eastl__less_void_const____eastl__allocator_.h"
namespace SP {
class cStarMap
    {
    public:
        typedef SP::cStarMap_eVisualType_Scope::eVisualType eVisualType;
        static const eVisualType kPlanetRecord = SP::cStarMap_eVisualType_Scope::kPlanetRecord;
        static const eVisualType kStarRecord = SP::cStarMap_eVisualType_Scope::kStarRecord;
        typedef SP::cStarMap_StarMapVisual StarMapVisual;
        static SP::cStarMap * Instance();
        ~cStarMap();
        void Init();
        void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerListcStarMap_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        void AddTravelTrail(SP::cStarRecord *);
        void ResetTravelTrail();
        unsigned int CreatePlanetRecordVisual(SP::cPlanetRecord *, unsigned int, unsigned int, bool8, bool8);
        unsigned int CreateStarRecordVisual(const SP::cStarRecord *, unsigned int, unsigned int);
        void HideVisual(unsigned int, bool8);
        void DisableVisual(unsigned int, bool8);
        void UpdateVisuals();
        void RemoveVisual(const void *, uint64, bool8);
        void RemoveVisual(unsigned int, bool8);
        void RemoveVisualGroup(unsigned int, bool8);
        SP::cStarMap::StarMapVisual * FindVisual(unsigned int);
        EA::Swarm::cIVisualEffect * FindVisual(const void *, unsigned int);
        EA::Swarm::cIVisualEffect * FindVisualByEffectID(const void *, uint64);
        void FilterHelper(SP::eFilter, SP::eFilterState);
        bool8 IsFilterOn(SP::eFilter);
        void FilterHelperRebuild(SP::eFilter);
        void FilterHelperRebuildAll();
        bool8 mCheatOmniscience;  // 0x0
        bool8 FilterHelperTestRange(const SP::cStarRecord *);
    private:
        cStarMap(const SP::cStarMap *);
        cStarMap();
        static SP::cStarMap * sInstance;  // static const/member (value not captured)
        bool8 mRequestZoom;  // 0x1
        bool8 FilterHelperUpdate(SP::eFilter, bool8);
        void FilterHelperAdd(SP::eFilter);
        void FilterHelperRemove(SP::eFilter);
        void FilterHelperEmpires(SP::eFilter);
        void FilterHelperTravelTrail(SP::eFilter);
        void FilterHelperVisited(SP::eFilter);
        void FilterHelperTraders(SP::eFilter);
        void FilterHelperWormholes(SP::eFilter);
        void FilterHelperSeti(SP::eFilter);
        void FilterHelperHome(SP::eFilter);
        void FilterHelperRelationships(SP::eFilter);
        void FilterHelperMissionsUpdate(bool8);
        void FilterHelperEmpiresUpdate(SP::eFilter, bool8);
        SP::eFilterState mFilterHelperStates[7];  // 0x4  (was [28] in PDB dump: dim was bytes, sizeof(eFilterState)=4)
        void DebugDrawEmpire(SP::cEmpire *, const cSPColorRGB *);
        void ModifyGalaxyEffects(bool8);
        eastl::deque_SP__cStarRecord___eastl__allocator_64_ mTravelTrail;  // 0x20
        float mZoomRequestHeight;  // 0x4c
        int mTravelTrailLength;  // 0x50
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRelationshipScreenEffect;  // 0x54
        eastl::multimap_void_const___SP__cStarMap__StarMapVisual_eastl__less_void_const____eastl__allocator_ mObjectVisuals;  // 0x58
        unsigned int mVisualCount;  // 0x74
        void ShowVisual(SP::cStarMap::StarMapVisual *, bool8);
        void SetPosition(SP::cStarMap::StarMapVisual *, const void *);
        unsigned int CreateVisual(const SP::cStarRecord *, SP::cPlanetRecord *, unsigned int, unsigned int, bool8, bool8);
        void UpdateCustomVisuals();
        bool8 CheckVisualVisibility(SP::cStarMap::StarMapVisual *, unsigned int);
        void UpdateDesiredCamera();
        void FilterHelpMiniCaptureBars();
        bool8 UpdateMiniCaptureBar(SP::cStarMap::StarMapVisual *, const void *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cStarMap) == 0x78, "SP::cStarMap size mismatch vs pre-release PDB");
}
