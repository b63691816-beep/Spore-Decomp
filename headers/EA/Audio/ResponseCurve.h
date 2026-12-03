#pragma once
namespace EA { namespace Audio { class IConfiguration; }}
namespace eastl { class fixed_vector_EA__Audio__ResponseCurve__tPoint_40_1_; }
// Generated from App1.pdb TPI stream - type_index=0x9992, size=0x360
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/Audio/ResponseCurve_NestedTypes.h"
#include "eastl/fixed_vector_EA__Audio__ResponseCurve__ResponseCurveData_42_1_.h"
#include "eastl/fixed_vector_EA__Audio__ResponseCurve__tPoint_40_1_.h"
namespace EA {
    namespace Audio {
class ResponseCurve
        {
        public:
        typedef EA::Audio::ResponseCurve_NestedTypes::tPoint tPoint;
        typedef EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData ResponseCurveData;
            static const unsigned int kMaxPoints;  // static const/member (value not captured)
            ResponseCurve(const EA::Audio::ResponseCurve *);
            ResponseCurve();
            unsigned int GetResponseCurveDataSize();
            void GetResponseCurveData(eastl::fixed_vector_EA__Audio__ResponseCurve__tPoint_40_1_ *);
            bool8 SetResponseCurveData(const float *, int);
            bool8 SetResponseCurveData(const char *, char);
            bool8 SetResponseCurveData(const eastl::fixed_vector_EA__Audio__ResponseCurve__tPoint_40_1_ *);
            float GetOutputValue(float);
            bool8 GetMaxInputValue(float *);
            bool8 GetMinInputValue(float *);
            bool8 InitFromConfiguration(EA::Audio::IConfiguration *, unsigned int);
        protected:
            eastl::fixed_vector_EA__Audio__ResponseCurve__ResponseCurveData_42_1_ mResponseCurveDataArray;  // 0x0
            int mnResponseCurveDataArraySize;  // 0x35c
        public:
            ~ResponseCurve();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(ResponseCurve) == 0x360, "EA::Audio::ResponseCurve size mismatch vs pre-release PDB");
    }
}
