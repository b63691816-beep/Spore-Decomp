#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d623, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        namespace IMEServer {
            namespace IMECandidateListDataEx {
                class String16Data : public eastl::basic_string_wchar_t_eastl__allocator_
                {
                public:
                    String16Data(const EA::App::IMEServer::IMECandidateListDataEx::String16Data *);
                    String16Data(wchar_t);
                    String16Data(const wchar_t *);
                    String16Data();
                    ~String16Data();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(String16Data) == 0x10, "EA::App::IMEServer::IMECandidateListDataEx::String16Data size mismatch vs pre-release PDB");
            }
        }
    }
}
