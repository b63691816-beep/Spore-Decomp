#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58951, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_
    {
    protected:
        nSPCreatureAnim::latest_version::animation_static_data * * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_(const eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ *);
        generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_(nSPCreatureAnim::latest_version::animation_static_data * * *);
        generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_();
        nSPCreatureAnim::latest_version::animation_static_data * * operator*();
        nSPCreatureAnim::latest_version::animation_static_data * * operator->();
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ * operator--();
        nSPCreatureAnim::latest_version::animation_static_data * * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ operator-(const int *);
        nSPCreatureAnim::latest_version::animation_static_data * * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__latest_version__animation_static_data_____void_ size mismatch vs pre-release PDB");
}
