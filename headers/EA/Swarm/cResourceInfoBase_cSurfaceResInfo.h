#pragma once
// Extracted from EA::Swarm::cResourceInfoBase (nested class) so the eastl hash_map/pair wrappers that hold it
// BY VALUE (pair<const string, cSurfaceResInfo>) can name it without including the owner (include cycle:
// owner -> hash_map<..., cSurfaceResInfo> -> pair -> owner). The owner keeps `using cSurfaceResInfo = ...` below
// its own include and still stores the map as an opaque 0x20 buffer (see its file-top fix note).
// Layout unchanged from the PDB dump: mID @0x0, mHook @0x8.
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA {
    namespace Swarm {
        class cResourceInfoBase_cSurfaceResInfo
        {
        public:
            uint64 mID;  // 0x0
            void (__near_c *mHook)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *);  // 0x8
        };
    }
}
