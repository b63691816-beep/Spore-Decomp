#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58759, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_body_bind_record;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_
    {
    protected:
        nSPCreatureAnim::animation_body_bind_record * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_(const eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ *);
        generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_(nSPCreatureAnim::animation_body_bind_record * *);
        generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_();
        nSPCreatureAnim::animation_body_bind_record * operator*();
        nSPCreatureAnim::animation_body_bind_record * operator->();
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ * operator--();
        nSPCreatureAnim::animation_body_bind_record * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ operator-(const int *);
        nSPCreatureAnim::animation_body_bind_record * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__animation_body_bind_record___void_ size mismatch vs pre-release PDB");
}
