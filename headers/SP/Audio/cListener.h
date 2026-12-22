#pragma once
#include "EA/Audio/ResponseCurve.h"
namespace SP { class cViewer; }
#include "EA/Messaging/IHandler.h"
#include "EA/RefCountTemplate_int_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x10f72, size=0x72c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
class cSPVector3;

namespace SP {
    namespace Audio {
        class cListener : public EA::RefCountTemplate_int_, public EA::Messaging::IHandler
        {
        public:
            cListener(const SP::Audio::cListener *);
            cListener();
            bool8 Init();
            bool8 Shutdown();
            void Update(SP::cViewer *);
            virtual bool8 HandleMessage(unsigned int, void *);
            cSPVector3 GetAnchorPosition();
        protected:
            void ReadTuningValues();
            unsigned int mListenerTuningId;  // 0xc
            unsigned int mPrevListenerTuningId;  // 0x10
            bool8 mbStaticMic;  // 0x14
            bool8 mbEnableBoom;  // 0x15
            EA::Audio::ResponseCurve mCurveBoomDistance;  // 0x18
            EA::Audio::ResponseCurve mCurveListenerOffset;  // 0x378
            cSPVector3 mListenerOffset;  // 0x6d8
            cSPVector3 mListenerPosition;  // 0x6e4
            rw::math::fpu::Matrix33Template_float_0_ mListenerMatrix;  // 0x6f0
            cSPVector3 mCellMicrophonePos;  // 0x714
            cSPVector3 mAnchorPos;  // 0x720
        public:
            virtual ~cListener();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cListener) == 0x72c, "SP::Audio::cListener size mismatch vs pre-release PDB");
    }
}
