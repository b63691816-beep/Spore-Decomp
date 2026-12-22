#pragma once
namespace EA { namespace Gimex { class Info; }}
// Generated from App1.pdb TPI stream - type_index=0x2d56, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Gimex {
        class Importer;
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
        class Reader
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            Reader(const EA::Gimex::Reader *);
            Reader();
            virtual ~Reader();
            virtual bool8 SetInput(EA::IO::IStream *);
            virtual bool8 BeginRead(const wchar_t *, unsigned int *);
            virtual bool8 BeginRead(unsigned int, unsigned int *);
            virtual EA::Gimex::Info * GetFrameInfo(unsigned int);
            virtual bool8 GetFramePixels(EA::Gimex::Info *, void *, unsigned int);
            virtual void FreeGInfo(EA::Gimex::Info *);
            virtual bool8 EndRead();
            unsigned int GetModuleId();
        protected:
            bool8 DoBeginRead(unsigned int *);
            EA::IO::IStream * mpInputStream;  // 0x4
            EA::Gimex::Importer * mpImporter;  // 0x8
            GINSTANCE * mpGInstance;  // 0xc
            bool8 mbReadActive;  // 0x10
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Reader) == 0x14, "EA::Gimex::Reader size mismatch vs pre-release PDB");
    }
}
