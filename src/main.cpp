#include "Geode/cocos/CCDirector.h"
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include <VideoPlayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
  bool init() {
    if (!MenuLayer::init()) return false;
    
    auto video = videoplayer::VideoPlayer::create(
      Mod::get()->getResourcesDir() / "acropolis.mpg", true
    );

    if (video) {
      auto scl = CCDirector::sharedDirector()->getWinSize();
      video->setPosition({
        scl.width / 2,
        scl.height / 2
      });

      video->setWidth(240.f);
      video->setZOrder(-1);

      this->addChild(video);
      log::info("Video Initialized!");
    }

    return true;
  }
};