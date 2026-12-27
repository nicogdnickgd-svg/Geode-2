#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(AutoDecoMenu, MenuLayer) {

    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        log::info("AutoDeco AI loaded!");

        auto menu = this->getChildByID("bottom-menu");

        if (!menu) {
            log::error("Could not find bottom menu");
            return true;
        }

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_likeBtn_001.png"
        );

        if (!sprite) {
            log::error("Could not create AutoDeco button");
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(AutoDecoMenu::onAutoDeco)
        );

        button->setID("autodeco-ai-button"_spr);

        menu->addChild(button);
        menu->updateLayout();

        return true;
    }

    void onAutoDeco(CCObject*) {
        FLAlertLayer::create(
            "AutoDeco AI",
            "Welcome to AutoDeco AI! "
            "The AI connection is coming soon.",
            "OK"
        )->show();
    }
};
