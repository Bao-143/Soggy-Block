#include <Geode/Geode.hpp>
#include <Geode/ui/GeodeUI.hpp>
using namespace geode::prelude;

#include <Geode/modify/GameManager.hpp>

#include <giveitaname.hpp>

#include <regex>

#if __has_include(<bao143.game-objects-factory/main.hpp>)
#include <bao143.game-objects-factory/main.hpp>
#else
#include <bao143.game-objects-factory/include/main.hpp>
#endif
#if __has_include(<bao143.game-objects-factory/impl.hpp>)
#include <bao143.game-objects-factory/impl.hpp>
#else
#include <bao143.game-objects-factory/include/impl.hpp>
#endif

void SetupObjects();
$on_mod(Loaded) { SetupObjects(); }
inline void SetupObjects() {
	GameObjectsFactory::createDecorationObjectConfig(UNIQ_ID("circle_corner"), "CircleCorner.png")->customSetup([](auto a) { a->m_addToNodeContainer = true; })->registerMe();
	}
};
