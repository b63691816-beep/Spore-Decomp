#pragma once
#include "EA/Audio/Command.h"
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x9801, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Command;
    }
}

namespace EA {
    namespace Audio {
        class CommandQueue
        {
        public:
            CommandQueue(const EA::Audio::CommandQueue *);
            CommandQueue();
            bool8 Init(unsigned int);
            bool8 Shutdown();
            void Resize(unsigned int);
            void CommandStart(unsigned int);
            void CommandAddFloat(unsigned int, float);
            void CommandAddUint32(unsigned int, unsigned int);
            void CommandAddUint64(unsigned int, uint64);
            void CommandAddString8(unsigned int, const char *, unsigned int);
            void CommandAddVoidPtr(unsigned int, void *);
            void CommandAddData(unsigned int, void *, unsigned int);
            void CommandAddVector3(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *);
            void CommandAddMatrix33(unsigned int, const rw::math::fpu::Matrix33Template_float_0_ *);
            void CommandEnd();
            void CommandDelete();
            void Swap(EA::Audio::CommandQueue *);
            bool8 Empty();
            unsigned int CommandCount();
            void BeginDispatch();
            bool8 NextDispatch();
            EA::Audio::Command * GetCommand();
            EA::Audio::Command * CurrentCommand();
            void Clear();
        protected:
            void Emit(unsigned int);
            void Emit(const void *, unsigned int);
            unsigned int Remaining();
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mCommandBuffer;  // 0x0
            EA::Audio::Command mCommand;  // 0x10
            unsigned char * mCommandPtr;  // 0x28
            unsigned char * mCommandDispatchPtr;  // 0x2c
            unsigned char * mCurrentCommandPtr;  // 0x30
            unsigned char * mCurrentCommandSizePtr;  // 0x34
            unsigned char * mCurrentCommandNumParamsPtr;  // 0x38
            unsigned int mNumCommands;  // 0x3c
            unsigned int mCommandBufferSize;  // 0x40
            unsigned int mNumParams;  // 0x44
            unsigned int mDispatchIndex;  // 0x48
        public:
            ~CommandQueue();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CommandQueue) == 0x4c, "EA::Audio::CommandQueue size mismatch vs pre-release PDB");
    }
}
