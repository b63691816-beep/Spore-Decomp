// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP { class cTribe; class cGameBundleContainer; }

namespace EA { namespace COM {

SP::cTribe* interface_cast(const SP::cGameBundleContainer *container)
{
    // TODO: misattributed - тело строило массив через cMeshSimplifier::Simplify
    // как аллокатор (конструктор контейнера), а не выполняло приведение
    // интерфейса. Реальная логика: QueryInterface-подобный cast к cTribe*.
    return nullptr;
}

} } // namespace EA::COM
