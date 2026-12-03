#pragma once
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0xad4a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IEmitter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual bool8 Create() = 0;
            virtual bool8 Start(double) = 0;
            virtual bool8 Stop() = 0;
            virtual bool8 Pause(bool8) = 0;
            virtual bool8 Paused() = 0;
            virtual void SetName(const char *) = 0;
            virtual void SetId(unsigned int) = 0;
            virtual void SetKey(const EA::ResourceMan::Key *) = 0;
            virtual bool8 SetProperty(unsigned int, float, bool8) = 0;
            virtual bool8 GetProperty(unsigned int, float *) = 0;
            virtual bool8 SetData(unsigned int, const void *, unsigned int) = 0;
            virtual void SetConfiguration(EA::Audio::IConfiguration *) = 0;
            virtual void EnableAttenuation(bool8) = 0;
            virtual float ComputeGainAttenuation(float, float, float, float) = 0;
            virtual void ReadTuningValues() = 0;
            IEmitter(const EA::Audio::IEmitter *);
            IEmitter();
        };

        static_assert(sizeof(IEmitter) == 0x4, "EA::Audio::IEmitter size mismatch vs pre-release PDB");
    }
}
