#pragma once
#include "EA/IO/PositionType.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x18a74, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class SharedPointer;
    }
}

namespace EA {
    namespace IO {
        class MemoryStream : public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeMemoryStream = 879895506,
            };
        enum Options {
                kOptionNone = 0,
                kOptionResizeEnabled = 1,
                kOptionResizeFactor = 4,
                kOptionResizeIncrement = 8,
            };
            MemoryStream(const EA::IO::MemoryStream *);
            MemoryStream(void *, unsigned int, bool8, bool8, EA::Allocator::ICoreAllocator *);
            MemoryStream(EA::IO::SharedPointer *, unsigned int);
            virtual ~MemoryStream();
            virtual int AddRef();
            virtual int Release();
            float GetOption(EA::IO::MemoryStream::Options);
            void SetOption(EA::IO::MemoryStream::Options, float);
            void * GetData();
            EA::IO::SharedPointer * GetSharedPointer();
            bool8 SetData(void *, unsigned int, bool8, bool8, EA::Allocator::ICoreAllocator *);
            bool8 SetData(EA::IO::SharedPointer *, unsigned int);
            unsigned int GetCapacity();
            bool8 SetCapacity(unsigned int);
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
        protected:
            bool8 Realloc(unsigned int);
            EA::IO::SharedPointer * mpSharedPointer;  // 0x4
            int mnRefCount;  // 0x8
            unsigned int mnSize;  // 0xc
            unsigned int mnCapacity;  // 0x10
            unsigned int mnPosition;  // 0x14
            bool8 mbResizeEnabled;  // 0x18
            float mfResizeFactor;  // 0x1c
            int mnResizeIncrement;  // 0x20
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MemoryStream) == 0x24, "EA::IO::MemoryStream size mismatch vs pre-release PDB");
    }
}
