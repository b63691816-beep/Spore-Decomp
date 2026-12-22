#pragma once
namespace EA { namespace Audio { class ISystem; }}
namespace EA { class CommandLine; }
namespace SP { namespace Audio { class cAudioPreferences; }}
namespace SP { namespace Audio { class cEventModifierPrimitive; }}
namespace SP { namespace Audio { class cIAmbienceLayerManager; }}
namespace SP { namespace Audio { class cIAudioGonzagoAccessor; }}
// Generated from App1.pdb TPI stream - type_index=0xedfc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cISystem
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 PreInit(EA::CommandLine *) = 0;
            virtual bool8 Init(EA::CommandLine *) = 0;
            virtual bool8 Shutdown() = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void Update(float) = 0;
            virtual EA::Audio::ISystem * AsEAAudioSystem() = 0;
            virtual void SetAmbienceLayerManager(SP::Audio::cIAmbienceLayerManager *) = 0;
            virtual SP::Audio::cIAmbienceLayerManager * AmbienceLayerManager() = 0;
            virtual void SetAudioGonzagoAccessor(SP::Audio::cIAudioGonzagoAccessor *) = 0;
            virtual SP::Audio::cIAudioGonzagoAccessor * AudioGonzagoAccessor() = 0;
            virtual bool8 RegisterEventModifier(unsigned int, SP::Audio::cEventModifierPrimitive *) = 0;
            virtual bool8 UnregisterEventModifier(unsigned int) = 0;
            virtual int GetCurrentContext() = 0;
            virtual SP::Audio::cAudioPreferences * Preferences() = 0;
            cISystem(const SP::Audio::cISystem *);
            cISystem();
        };

        static_assert(sizeof(cISystem) == 0x4, "SP::Audio::cISystem size mismatch vs pre-release PDB");
    }
}
