#include <Geode/Geode.hpp>
#include <Geode/ui/GeodeUI.hpp>
using namespace geode::prelude;

#include <Geode/modify/GameManager.hpp>
#include <Geode/binding/PlayerObject.hpp>

#include <regex>

#include <bao143.game-objects-factory/include/main.hpp>
#include <bao143.game-objects-factory/include/impl.hpp>

void SetupObjects();
$on_mod(Loaded) { SetupObjects(); }
inline void SetupObjects() {
  GameObjectsFactory::createDecorationObjectConfig(UNIQ_ID("soggy"),"soggy.png")customSetup([](auto a) { a->m_addToNodeContainer = true; })->registerMe();
  GameObjectsFactory::registerGameObject(GameObjectsFactory::createRotatedConfig(
        UNIQ_ID("soggyplus"), "soggy.png",
        [](GameObject* a) { a->m_addToNodeContainer = true; }
    ));
      GameObjectsFactory::registerGameObject(GameObjectsFactory::createPulseConfig(
        UNIQ_ID("soggyplusplus"), "soggy.png"
        [](GameObject* a) { a->m_addToNodeContainer = true; }
    ));
      GameObjectsFactory::registerGameObject(GameObjectsFactory::createDecorationObjectConfig(
        UNIQ_ID("soggyplusplusplus"), "soggyplusplusplus1.png", "soggyplusplusplus2.png"
        [](GameObject* a) { a->m_addToNodeContainer = true; }
    ));
/* 
#include <iostream>
using namespace std;

int main() {
    cout << "soggy";
    while (true) {
        cout << "plus";
    }
    return 0;
}
*/
