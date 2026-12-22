#pragma once
namespace EA { namespace Gimex { class Info; }}
// Generated from App1.pdb TPI stream - type_index=0x2d35, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Gimex {
        class Exporter;
    }
}
namespace EA {
    namespace IO {
        class IStream;
    }
}
class GINSTANCE;

namespace EA {
    namespace Gimex {
        class Writer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            Writer(const EA::Gimex::Writer *);
            Writer();
            virtual ~Writer();
            virtual bool8 SetOutput(EA::IO::IStream *);
            virtual bool8 BeginWrite(const wchar_t *, unsigned int);
            virtual bool8 BeginWrite(unsigned int, unsigned int);
            virtual bool8 PutFramePixels(EA::Gimex::Info *, void *, unsigned int);
            virtual bool8 EndWrite();
            unsigned int GetModuleId();
        protected:
            bool8 DoBeginWrite(unsigned int);
            EA::IO::IStream * mpOutputStream;  // 0x4
            EA::Gimex::Exporter * mpExporter;  // 0x8
            GINSTANCE * mpGInstance;  // 0xc
            bool8 mbWriteActive;  // 0x10
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Writer) == 0x14, "EA::Gimex::Writer size mismatch vs pre-release PDB");
    }
}
