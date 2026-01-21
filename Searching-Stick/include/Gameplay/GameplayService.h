#pragma once
#include <SFML/System/String.hpp>

#include "Gameplay/Collection/SearchType.h"

namespace Gameplay
{
	class GameplayController;

	class GameplayService
	{
	private:
		GameplayController* gameplay_controller;

	public:
		GameplayService();
		~GameplayService();

		void initialize();
		void update();
		void render();

		void reset();

		void searchElement(Collection::SearchType search_type);
	};
}