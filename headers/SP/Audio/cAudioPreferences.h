#pragma once
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3dcee, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAudioPreferences : public EA::RefCountTemplate_int_
        {
        public:
        enum eSpeakerModes {
                kIdStereo = 2,
                kIdQuad = 4,
                kId5Point1 = 5,
            };
        enum ePropIds {
                kIdVolumeMaster = -1376955947,
                kIdVolumeMusic = -1948435988,
                kIdVolumeVOX = 161498954,
                kIdVolumeSFX = 988953028,
                kIdGroupAll = 1100754030,
                kIdGroupMusic = 1221856762,
                kIdGroupVOX = 414137216,
                kIdGroupSFX = -352698014,
                kIdGroupAmbience = 1035075557,
                kIdGroupUI = 432335019,
            };
            cAudioPreferences(const SP::Audio::cAudioPreferences *);
            cAudioPreferences();
            virtual ~cAudioPreferences();
            virtual int AddRef();
            virtual int Release();
            bool8 Init();
            void SetVolume(unsigned int, float);
            bool8 GetVolume(unsigned int, float *);
            void SetSpeakerMode(unsigned int);
            unsigned int GetSpeakerMode();
            void SetSoundQuality(unsigned int);
            unsigned int GetSoundQuality();
            void Mute(bool8);
            bool8 IsMuted();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAudioPreferences) == 0x8, "SP::Audio::cAudioPreferences size mismatch vs pre-release PDB");
    }
}
