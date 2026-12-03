#pragma once
#include "EA/Messaging/IHandlerRC.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xbee6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAudioGonzagoInitializer : public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
        {
        public:
            virtual int AddRef();
            virtual int Release();
            virtual bool8 HandleMessage(unsigned int, void *);
            bool8 Init();
        private:
            bool8 Reset();
        public:
            cAudioGonzagoInitializer(const SP::Audio::cAudioGonzagoInitializer *);
            cAudioGonzagoInitializer();
            virtual ~cAudioGonzagoInitializer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAudioGonzagoInitializer) == 0xc, "SP::Audio::cAudioGonzagoInitializer size mismatch vs pre-release PDB");
    }
}
