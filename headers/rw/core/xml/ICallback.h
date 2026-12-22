#pragma once
namespace rw { namespace core { namespace xml { class Attribute; }}}
// Generated from App1.pdb TPI stream - type_index=0x412b5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace xml {
            class ICallback
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~ICallback();
                virtual void StartDocument() = 0;
                virtual void EndDocument() = 0;
                virtual void StartElement(const char *, unsigned int, const rw::core::xml::Attribute *, unsigned int) = 0;
                virtual void EndElement(const char *, unsigned int) = 0;
                virtual void Characters(const char *, unsigned int) = 0;
                virtual void Cdata(const char *, unsigned int) = 0;
                virtual unsigned int GetErrorCount() = 0;
                ICallback(const rw::core::xml::ICallback *);
                ICallback();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ICallback) == 0x4, "rw::core::xml::ICallback size mismatch vs pre-release PDB");
        }
    }
}
