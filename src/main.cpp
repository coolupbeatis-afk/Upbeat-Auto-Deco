
#include <Geode/Geode.hpp>
#include <Geode/modify/LevelEditorLayer.hpp>

using namespace geode::prelude;

class $modify(UpbeatEditorLayer, LevelEditorLayer) {
    bool init(GJGameLevel* level, bool p1) {
        if (!LevelEditorLayer::init(level, p1)) {
            return false;
        }

    
log::info("Upbeat Auto Deco: Editor opened!");

        auto button = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_editBtn_001.png"),
            this,
            menu_selector(UpbeatEditorLayer::onAutoDeco)
        );

        if (button) {
            button->setID("upbeat-auto-deco-button");
            button->setScale(0.8f);

            auto menu = CCMenu::create();
            menu->addChild(button);
            menu->setID("upbeat-auto-deco-menu");
            menu->setPosition({ 35.f, 35.f });

            this->addChild(menu);
        }

        return true;
    }

    void onAutoDeco(CCObject*) {
        FLAlertLayer::create(
            "Upbeat Auto Deco",
            "Auto Deco interface is coming soon!",
            "OK"
        )->show();
    }
};

$on_mod(Loaded) {
    log::info("Upbeat Auto Deco loaded!");
}
