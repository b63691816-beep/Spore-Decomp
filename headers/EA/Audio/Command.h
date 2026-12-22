#pragma once
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa9d6, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Command
        {
        public:
        enum __unnamed {
                kInvalidId = -1,
            };
            void Clear();
            void * Start();
            void * End();
            void * Parse(void *);
            void RefreshParameters();
            unsigned int CommandId();
            bool8 HasParameter(unsigned int, unsigned int *, unsigned int *);
            bool8 GetBool(unsigned int, bool8 *);
            bool8 GetFloat(unsigned int, float *);
            bool8 GetUint32(unsigned int, unsigned int *);
            bool8 GetUint64(unsigned int, uint64 *);
            const char * GetString8(unsigned int);
            bool8 GetString8(unsigned int, char *, unsigned int *);
            bool8 GetVoidPtr(unsigned int, void * *);
            const void * GetData(unsigned int, unsigned int *);
            bool8 GetData(unsigned int, void *, unsigned int *);
            bool8 GetVector3(unsigned int, rw::math::fpu::Vector3Template_float_0_ *);
            bool8 GetMatrix33(unsigned int, rw::math::fpu::Matrix33Template_float_0_ *);
            bool8 SetUint32(unsigned int, unsigned int);
            bool8 SetUint64(unsigned int, uint64);
            bool8 SetFloat(unsigned int, float);
            void DeleteParameter(unsigned int);
            const void * EnumParameter(unsigned int *, unsigned int *, unsigned int *, unsigned int *);
            unsigned int NumParameters();
        protected:
            void * Find(unsigned int, unsigned int *, unsigned int *);
            unsigned char * mCommandStart;  // 0x0
            unsigned char * mCommandEnd;  // 0x4
            unsigned char * mCommandPtr;  // 0x8
            unsigned int mCommandId;  // 0xc
            unsigned int mCommandSize;  // 0x10
            unsigned int mNumParameters;  // 0x14
        };

        static_assert(sizeof(Command) == 0x18, "EA::Audio::Command size mismatch vs pre-release PDB");
    }
}
