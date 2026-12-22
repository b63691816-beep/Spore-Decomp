#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5914e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_body_wiggle_instance_data;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_
    {
    protected:
        nSPCreatureAnim::creature_body_wiggle_instance_data * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_(const eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ *);
        generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_(nSPCreatureAnim::creature_body_wiggle_instance_data * *);
        generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_();
        nSPCreatureAnim::creature_body_wiggle_instance_data * operator*();
        nSPCreatureAnim::creature_body_wiggle_instance_data * operator->();
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ * operator--();
        nSPCreatureAnim::creature_body_wiggle_instance_data * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ operator-(const int *);
        nSPCreatureAnim::creature_body_wiggle_instance_data * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__creature_body_wiggle_instance_data___void_ size mismatch vs pre-release PDB");
}
