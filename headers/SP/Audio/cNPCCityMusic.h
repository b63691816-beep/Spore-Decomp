#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/Audio/cICityMusic.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x9734, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace Audio {
        class cNPCCityMusic : public SP::Audio::cICityMusic, private EA::RefCountVTemplate_int_
        {
        public:
        enum eGameMode {
                kCivGame = 0,
                kSpaceGame = 1,
                kMaxGameMode = 2,
            };
            cNPCCityMusic(const SP::Audio::cNPCCityMusic *);
            cNPCCityMusic(SP::Audio::cNPCCityMusic::eGameMode);
            cNPCCityMusic();
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            static SP::cDataSerializerGeneric smDataSerializerListNPCCityMusic_ReadWrite[0];  // static const/member (value not captured)
            virtual bool8 WriteSerializableObjectCheck();
            virtual bool8 Write(SP::cIObjectDatabaseOStream *);
            virtual bool8 Read(SP::cIObjectDatabaseIStream *);
            static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
            virtual EA::COM::ClassId GetClassId();
            virtual void Start(const cSPVector3 *);
            virtual void Stop();
            virtual void Pause(bool8);
            virtual void SetPosition(const cSPVector3 *);
        private:
            unsigned int mSampleId;  // 0xc
            unsigned int mInstanceId;  // 0x10
            bool8 mbPaused;  // 0x14
            cSPVector3 mPosition;  // 0x18
        public:
            virtual ~cNPCCityMusic();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cNPCCityMusic) == 0x24, "SP::Audio::cNPCCityMusic size mismatch vs pre-release PDB");
    }
}
