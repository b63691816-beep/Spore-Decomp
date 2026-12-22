#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
#include "EA/Swarm/cIResourceInfo.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned___int64_eastl__hash_eastl__ba_897c63a8.h"
// Generated from App1.pdb TPI stream - type_index=0x45c53, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Fix: mSurfaceInfo is an opaque byte buffer, not its real flattened
// hash_map wrapper type - circular self-referencing-nested-type,
// same shape as EA::Swarm::cCollection's vectors (see that file's
// vector-header fix notes for the full explanation), except via
// hash_map/hashtable/pair machinery instead of vector.

namespace EA {
namespace Swarm {
class cResourceInfoBase : public EA::Swarm::cIResourceInfo
        {
        public:
        typedef EA::Swarm::cResourceInfoBase_cSurfaceResInfo cSurfaceResInfo;
virtual ~cResourceInfoBase();
            virtual bool8 ResourceIDFromName(tFXResourceType, const char *, uint64 *);
            virtual EA::Swarm::cICollection * CreateCollection();
            virtual bool8 WriteCollection(uint64, EA::Swarm::cICollection *);
            virtual void RegisterSurfaceName(const char *, uint64, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *));
            virtual bool8 GetSurfaceInfo(const char *, uint64 *, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *));
            virtual void RegisterMapName(const char *, uint64);
            virtual uint64 GetMapID(const char *);
            virtual int GetParamType(uint64, uint64);
        protected:
            unsigned char mSurfaceInfo[0x20];  // 0x4 (opaque: eastl::hash_map_..._EA__Swarm__cResourceInfoBase__cSurfaceResInfo_..._ - see fix note at file top)
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned___int64_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mMapIDs;  // 0x24
            eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x44
        public:
            cResourceInfoBase(const EA::Swarm::cResourceInfoBase *);
            cResourceInfoBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cResourceInfoBase) == 0x54, "EA::Swarm::cResourceInfoBase size mismatch vs pre-release PDB");
    }
}
