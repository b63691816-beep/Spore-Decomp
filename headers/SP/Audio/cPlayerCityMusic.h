#pragma once
#include "SP/Audio/eMusicSection.h"
#include "SP/Audio/cNote.h"
#include "SP/Audio/eNoteState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "SP/Audio/cPlayerCityMusicConfig.h"
namespace SP { namespace Audio { class cResourceCityMusic; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/Messaging/IHandler.h"
#include "SP/Audio/cICityMusic.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_vector_float_3_0_.h"
#include "eastl/list_unsigned_int_SP__SP_STL_Sound_.h"
#include "eastl/ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP___ad8d51dc.h"
#include "eastl/ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Aud_1803d07e.h"
#include "eastl/vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_.h"
#include "eastl/vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_.h"
#include "eastl/vector_float_SP__SP_STL_Sound_.h"
#include "eastl/vector_unsigned_int_SP__SP_STL_Sound_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x9360, size=0x1c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    namespace Audio {
        class cPlayerCityMusicConfig;
    }
}

namespace SP {
    namespace Audio {
        class cPlayerCityMusic : public SP::Audio::cICityMusic, private EA::Messaging::IHandler, private EA::RefCountVTemplate_int_
        {
        public:
            static const unsigned int kMessageConfigReloaded;  // static const/member (value not captured)
            static const unsigned int kMessageMusicReloaded;  // static const/member (value not captured)
            cPlayerCityMusic(const SP::Audio::cPlayerCityMusic *);
            cPlayerCityMusic();
            virtual ~cPlayerCityMusic();
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            static SP::cDataSerializerGeneric smDataSerializerListPlayerCityMusic_ReadWrite[0];  // static const/member (value not captured)
            virtual bool8 WriteSerializableObjectCheck();
            virtual bool8 Write(SP::cIObjectDatabaseOStream *);
            virtual bool8 Read(SP::cIObjectDatabaseIStream *);
            static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
            virtual EA::COM::ClassId GetClassId();
            virtual void Start(const cSPVector3 *);
            virtual void Stop();
            virtual void Pause(bool8);
            virtual void SetPosition(const cSPVector3 *);
            virtual void SetSoundId(unsigned int);
            virtual bool8 HandleMessage(unsigned int, void *);
            void Restart();
            bool8 LoadData(SP::Audio::cResourceCityMusic *);
            bool8 SaveData(SP::Audio::cResourceCityMusic *);
            void ResetUndoBuffer();
            void AddUndoState();
            bool8 CanUndo();
            bool8 CanRedo();
            void Undo();
            void Redo();
            void Randomize();
            void SetName(const wchar_t *);
            void SetDescription(const wchar_t *);
            void SetVolume(SP::Audio::eMusicSection, float);
            void SelectAmbience(unsigned int, unsigned int *, unsigned int *);
            void DeselectAmbience(unsigned int, unsigned int *);
            bool8 SelectRhythm(unsigned int);
            bool8 SelectInstrument(unsigned int);
            void PlayMelody(unsigned int);
            void PlayNote(unsigned int);
            void LoopMelody(bool8);
            void GenerateMelody();
            SP::Audio::cNote AddNote();
            void RemoveNote(unsigned int);
            void MoveNote(unsigned int, unsigned int);
            void SetNotePitch(unsigned int, unsigned int);
            void SetNoteDuration(unsigned int, float);
            const wchar_t * GetName();
            const wchar_t * GetDescription();
            float GetVolume(SP::Audio::eMusicSection);
            unsigned int GetNumAmbienceLayers();
            unsigned int GetAmbience(unsigned int);
            unsigned int GetRhythm();
            unsigned int GetInstrument();
            unsigned int GetNumNotes();
            unsigned int GetNotePitch(unsigned int);
            float GetNoteDuration(unsigned int);
            SP::Audio::eNoteState GetNoteState(unsigned int);
            unsigned int GetActiveNoteId();
            unsigned int GetTempo();
            float GetDownbeatProgress();
        private:
            unsigned int CalcNoteDegree(unsigned int);
            SP::Audio::eNoteState CalcNoteState(unsigned int);
            void FixAfterLoad();
            void Reset(bool8);
            SP::Audio::cPlayerCityMusicConfig mConfig;  // 0x10
            eastl::ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ mUndoBuffer;  // 0xc8
            eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ mCurrentState;  // 0xe4
            bool8 mbPaused;  // 0xec
            bool8 mbIsMelodyLooping;  // 0xed
            EA::Random::RandomLinearCongruential mRandom;  // 0xf0
            unsigned int mSoundId;  // 0xf4
            unsigned int mPatchInstance;  // 0xf8
            unsigned int mActiveAmbiences;  // 0xfc
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mAmbienceLayers;  // 0x100
            eastl::vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_ mNoteStates;  // 0x110
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mNoteDegrees;  // 0x120
            float mfMelodyDuration;  // 0x130
            unsigned int mBeatDistributionId;  // 0x134
            unsigned int mActiveNoteId;  // 0x138
            unsigned int mTempo;  // 0x13c
            EA::Stopwatch mDownbeatProgress;  // 0x140
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x158
            eastl::basic_string_wchar_t_eastl__allocator_ mDescription;  // 0x168
            eastl::fixed_vector_float_3_0_ mVolumes;  // 0x178
            eastl::list_unsigned_int_SP__SP_STL_Sound_ mAmbienceHistory;  // 0x194
            unsigned int mRhythm;  // 0x1a0
            unsigned int mInstrument;  // 0x1a4
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mNotePitches;  // 0x1a8
            eastl::vector_float_SP__SP_STL_Sound_ mNoteDurations;  // 0x1b8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPlayerCityMusic) == 0x1c8, "SP::Audio::cPlayerCityMusic size mismatch vs pre-release PDB");
    }
}
