#pragma once
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x3ca52, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class ImageRequester;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class ImageRequester
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                ImageRequester(const EA::XHTML::Layout::ImageRequester *);
                ImageRequester();
                virtual ~ImageRequester();
                virtual void SetImage(EA::COM::IUnknown32 *) = 0;
            protected:
                EA::XHTML::Layout::ImageRequester * mpNextLoading;  // 0x4
                unsigned int mnJobId;  // 0x8
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ImageRequester) == 0xc, "EA::XHTML::Layout::ImageRequester size mismatch vs pre-release PDB");
        }
    }
}
