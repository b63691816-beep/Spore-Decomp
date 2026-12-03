#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cIEffectsManager_cEffectInfo.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cGlobalParams; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIDecalManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cIMap; }}
namespace EA { namespace Swarm { class cIRenderer; }}
namespace EA { namespace Swarm { class cIResources; }}
namespace EA { namespace Swarm { class cISurface; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cProperties; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1902, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace Swarm {
class cIEffectsManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tInfoLevel {
                kInfoUserOnly = 0,
                kInfoTopLevel = 1,
                kInfoAll = 2,
                kMaxInfoLevels = 3,
            };
        typedef EA::Swarm::cIEffectsManager_cEffectInfo cEffectInfo;
// Note: vector_EA__Swarm__cIEffectsManager__cEffectInfo_..._ used
        // only by pointer in method signatures below - the forward
        // declare at file top (line 21) is sufficient; the concrete
        // include is pulled in after this class closes (it names
        // cEffectInfo as its element type, so cannot be defined before
        // cEffectInfo exists - see closing include below).
        enum __unnamed {
                kIID = -1373831553,
            };
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void SetResources(EA::Swarm::cIResources *) = 0;
            virtual EA::Swarm::cIResources * Resources() = 0;
            virtual void SetRenderer(EA::Swarm::cIRenderer *) = 0;
            virtual EA::Swarm::cIRenderer * Renderer() = 0;
            virtual void SetDecalManager(EA::Swarm::cIDecalManager *, int) = 0;
            virtual EA::Swarm::cIDecalManager * DecalManager(int) = 0;
            virtual bool8 HasVisualEffect(uint64) = 0;
            virtual bool8 HasVisualEffect(const char *) = 0;
            virtual bool8 CreateVisualEffect(uint64, EA::Swarm::cIVisualEffect * *) = 0;
            virtual bool8 CreateVisualEffect(const char *, EA::Swarm::cIVisualEffect * *) = 0;
            virtual void SetState(EA::Swarm::tWorldState) = 0;
            virtual EA::Swarm::tWorldState State() = 0;
            virtual void SetCurrentLOD(float, int) = 0;
            virtual void SetDefaultTimeline(EA::Swarm::tTimelineType) = 0;
            virtual void DoUpdate(float, float) = 0;
            virtual void DoUpdate(unsigned int, unsigned int) = 0;
            virtual void ResetState() = 0;
            virtual EA::Swarm::cIEffectsWorld * CreateWorld(unsigned int, const char *) = 0;
            virtual bool8 RemoveWorld(unsigned int) = 0;
            virtual EA::Swarm::cIEffectsWorld * World(unsigned int) = 0;
            virtual void SetDefaultWorld(EA::Swarm::cIEffectsWorld *) = 0;
            virtual EA::Swarm::cIEffectsWorld * DefaultWorld() = 0;
            virtual bool8 AddCollection(EA::Swarm::cICollection *) = 0;
            virtual bool8 RemoveCollection(EA::Swarm::cICollection *) = 0;
            virtual EA::Swarm::cDescription * GetComponentDescription(int, int, int) = 0;
            virtual EA::Swarm::cDescription * GetAuxiliaryDescription(int, int, int) = 0;
            virtual void RegisterSurface(uint64, EA::Swarm::cISurface *) = 0;
            virtual EA::Swarm::cISurface * Surface(uint64) = 0;
            virtual void RegisterSurfaceName(const char *, uint64, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *)) = 0;
            virtual bool8 SurfaceInfo(const char *, uint64 *, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *)) = 0;
            virtual void RegisterMap(uint64, EA::Swarm::cIMap *) = 0;
            virtual EA::Swarm::cIMap * Map(uint64) = 0;
            virtual void RegisterMapName(const char *, uint64) = 0;
            virtual uint64 MapID(const char *) = 0;
            virtual void SetAppFlag(int, bool8) = 0;
            virtual bool8 AppFlag(int) = 0;
            virtual EA::Swarm::cGlobalParams * GlobalParams() = 0;
            // Fix: added missing `const` method-qualifier on the second
            // overload (was `const EA::Swarm::cGlobalParams * GlobalParams()`,
            // i.e. const applied only to the return type, making this an
            // illegal duplicate signature of the line above). Real C++
            // covariant-return const-overload pairs qualify the METHOD
            // itself; PDB/Ghidra vtable dumps routinely drop the trailing
            // `const` token. PURE GEOMETRIC ASSUMPTION on qualifier
            // placement, flag if the vtable slot order says otherwise.
            virtual const EA::Swarm::cGlobalParams * GlobalParams() const = 0;
            virtual void UpdateProperties(EA::Swarm::cProperties *) = 0;
            virtual const char * GetStatsString() = 0;
            virtual const EA::Swarm::cComponentStats * Stats() = 0;
            virtual void GetActiveEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *, EA::Swarm::cIEffectsManager::tInfoLevel) = 0;
            virtual bool8 GetEffectInfo(EA::Swarm::cIEffectsManager_cEffectInfo *, const char *) = 0;
            virtual void GetEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *) = 0;
            virtual bool8 OpenEffectFile(const EA::Swarm::cIEffectsManager_cEffectInfo *) = 0;
            virtual bool8 GetEffectDebugName(uint64, eastl::basic_string_char_eastl__allocator_ *) = 0;
            virtual void GetWorldIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *) = 0;
            cIEffectsManager(const EA::Swarm::cIEffectsManager *);
            cIEffectsManager();
        };


        static_assert(sizeof(cIEffectsManager) == 0x4, "EA::Swarm::cIEffectsManager size mismatch vs pre-release PDB");
    }
}
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
