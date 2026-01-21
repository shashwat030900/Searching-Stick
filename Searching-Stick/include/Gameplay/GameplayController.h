#pragma once
#include "Gameplay/Collection/SearchType.h"

namespace Gameplay
{

    class GameplayView;

    class GameplayController
    {
    private:

        GameplayView* gameplay_view;


        void destroy();

    public:
        GameplayController();
        ~GameplayController();

        void initialize();
        void update();
        void render();

        void reset();

        void searchElement(Collection::SearchType search_type);

    };
}