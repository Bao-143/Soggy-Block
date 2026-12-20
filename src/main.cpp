#include <Geode/Geode.hpp>
#include <Geode/ui/GeodeUI.hpp>
using namespace geode::prelude;

#include <Geode/modify/GameManager.hpp>
#include <Geode/binding/PlayerObject.hpp>

#include <regex>

#include <coree.cpp>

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
  GameObjectsFactory::createDecorationObjectConfig(UNIQ_ID("soggy"),"soggy.png")->customSetup([](auto a) { a->m_addToNodeContainer = true; })->registerMe();
      GameObjectsFactory::registerGameObject(GameObjectsFactory::createPulseConfig(
        UNIQ_ID("soggyplus"), "soggy.png"
        ->registerMe();
        ));
      GameObjectsFactory::registerGameObject(GameObjectsFactory::createRotatedConfig(
        UNIQ_ID("shine_d_sign_i"), "d_sign_img_01_001.png",
        ->registerMe();
          )   );
      GameObjectsFactory::registerGameObject(GameObjectsFactory::createDecorationObjectConfig(
        UNIQ_ID("soggyplusplusplus"), "soggyplusplusplus1.png", "soggyplusplusplus2.png"
        ->registerMe();
    ));
}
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
