#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d623, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// FLATTENED (wrongly-nested-namespace-instead-of-nested-class): the PDB dump
// used namespace EA::App::IMEServer::IMECandidateListDataEx, colliding with
// the real EA::App::IMEServer class (which itself nests IMECandidateListDataEx
// as a real class) - flattened to top-level.

namespace EA {
    namespace App {
        class IMEServer_IMECandidateListDataEx_String16Data : public eastl::basic_string_wchar_t_eastl__allocator_
        {
        public:
            IMEServer_IMECandidateListDataEx_String16Data(const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
            IMEServer_IMECandidateListDataEx_String16Data(wchar_t);
            IMEServer_IMECandidateListDataEx_String16Data(const wchar_t *);
            IMEServer_IMECandidateListDataEx_String16Data();
            ~IMEServer_IMECandidateListDataEx_String16Data();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEServer_IMECandidateListDataEx_String16Data) == 0x10, "EA::App::IMEServer::IMECandidateListDataEx::String16Data size mismatch vs pre-release PDB");
    }
}
