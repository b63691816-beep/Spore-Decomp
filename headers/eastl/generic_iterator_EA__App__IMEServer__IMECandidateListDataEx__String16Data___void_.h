#pragma once
#include "EA/App/IMEServer_IMECandidateListDataEx_String16Data.h"
// Generated from App1.pdb TPI stream - type_index=0x501ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_
    {
    protected:
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * mIterator;  // 0x0
    public:
        generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_(const eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ *);
        generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_(EA::App::IMEServer_IMECandidateListDataEx_String16Data * *);
        generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_();
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * operator*();
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * operator->();
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ operator++(int);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ * operator++();
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ operator--(int);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ * operator--();
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * operator[](const int *);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ operator+(const int *);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ operator-(const int *);
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * * base();
    };

    static_assert(sizeof(generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_) == 0x4, "eastl::generic_iterator_EA__App__IMEServer__IMECandidateListDataEx__String16Data___void_ size mismatch vs pre-release PDB");
}
