#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x39be1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIResourceInfo
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 ResourceIDFromName(tFXResourceType, const char *, uint64 *) = 0;
            virtual EA::Swarm::cICollection * CreateCollection() = 0;
            virtual bool8 WriteCollection(uint64, EA::Swarm::cICollection *) = 0;
            virtual void RegisterSurfaceName(const char *, uint64, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *)) = 0;
            virtual void RegisterMapName(const char *, uint64) = 0;
            virtual bool8 GetSurfaceInfo(const char *, uint64 *, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *)) = 0;
            virtual uint64 GetMapID(const char *) = 0;
            virtual int GetParamType(uint64, uint64) = 0;
            cIResourceInfo(const EA::Swarm::cIResourceInfo *);
            cIResourceInfo();
        };

        static_assert(sizeof(cIResourceInfo) == 0x4, "EA::Swarm::cIResourceInfo size mismatch vs pre-release PDB");
    }
}
