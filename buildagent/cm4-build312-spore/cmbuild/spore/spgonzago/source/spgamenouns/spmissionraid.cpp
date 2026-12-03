// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP { enum class eMissionState; class cSPRaidEvent; }

namespace SP {

eMissionState cSPRaidEvent::Update(unsigned int param_1)
{
    // TODO: decompile misattributed - зовёт cMeshSimplifier::Simplify (известная
    // коллизия), возвращает this вместо eMissionState-значения.
    // Реальная логика: продолжить/завершить событие набега на этом тике.
    return static_cast<eMissionState>(0);
}

} // namespace SP
