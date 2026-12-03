#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIResourceInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x39bb9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIEffectsParser
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tScriptFlags {
                kGatherEffectLocations = 0,
                kErrorOnMissingResource = 1,
                kErrorOnMissingSurfaceOrMap = 2,
                kWatchFilesAlways = 3,
                kIgnoreNames = 4,
                kMaxScriptFlags = 5,
            };
        enum __unnamed {
                kIID = 1310522910,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void SetFlag(int, bool8) = 0;
            virtual bool8 Flag(int) = 0;
            virtual void SetFilePaths(const char *, const char *) = 0;
            virtual void SetEffectCollectionIDs(const unsigned int *) = 0;
            virtual bool8 LoadScripts() = 0;
            virtual void ReloadScripts() = 0;
            virtual bool8 CompileScripts() = 0;
            virtual void SetManager(EA::Swarm::cIEffectsManager *) = 0;
            virtual void SetResourceInfo(EA::Swarm::cIResourceInfo *) = 0;
            virtual const char * EffectLocation(const char *) = 0;
            virtual EA::Swarm::cICollection * AsCollection() = 0;
            virtual EA::ArgScript::cIParser * AsParser() = 0;
            cIEffectsParser(const EA::Swarm::cIEffectsParser *);
            cIEffectsParser();
        };

        static_assert(sizeof(cIEffectsParser) == 0x4, "EA::Swarm::cIEffectsParser size mismatch vs pre-release PDB");
    }
}
