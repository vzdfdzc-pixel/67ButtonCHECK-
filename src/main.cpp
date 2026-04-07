#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
	bool init() {
		// Llamamos al init original
		if (!MenuLayer::init()) return false;

		// Creamos el sprite usando la textura del botón azul predeterminado (2) o tintándolo. 
		// "GJ_button_02.png" suele ser el botón azul claro por defecto en Geometry Dash.
		auto sprite = ButtonSprite::create("67 MODE", "bigFont.fnt", "GJ_button_02.png");
		
		// Opcional: si queremos un celeste muy específico, podemos cambiarle el color un poco
		// sprite->setColor(ccc3(0, 255, 255)); 

		// Creamos el botón clickeable
		auto button = CCMenuItemSpriteExtra::create(
			sprite,
			this,
			menu_selector(MyMenuLayer::on67ModeButton)
		);

		// Creamos un menú para alojar el botón y lo añadimos a la pantalla
		auto menu = CCMenu::create();
		menu->addChild(button);
		
		// Ubicamos el botón en la parte inferior de la pantalla o donde queramos
		auto winSize = CCDirector::get()->getWinSize();
		menu->setPosition({ winSize.width / 2, winSize.height / 4 }); 
		
		// Lo añadimos a la capa del menú dándole opcionalmente un ID de Geode para mejor compatibilidad
		menu->setID("67-mode-menu"_spr);
		button->setID("67-mode-button"_spr);
		
		this->addChild(menu);

		return true;
	}

	void on67ModeButton(CCObject* sender) {
		// Acción al presionar el botón "67 MODE"
		FLAlertLayer::create(
			"67 MODE", 
			"¡Has activado el <cb>67 MODE</c>!", 
			"OK"
		)->show();
	}
};
