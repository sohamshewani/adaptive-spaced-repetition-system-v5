#pragma once

#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
#include <thread>
#include <string>
#include <memory>
#include <unordered_map>

// Define Card type
#include "card.h"

// Define Analytics type
#include "analytics.h"

// Define Export type
#include "export.h"

// Define Configuration
#include "config.h"

// Define CardStorage type
#include "cardstorage.h"

namespace adaptiveSpacedRepetition {

class Engine {
private:
    std::vector<std::shared_ptr<Card>> cards;
    std::unordered_map<int, std::shared_ptr<Card>> cardMap;
    CardStorage& cardStorage;
    Analytics& analytics;
    Export& exportService;
    int currentCardIndex = 0;
    bool isRunning = false;

public:
    Engine(CardStorage& cardStorage, Analytics& analytics, Export& exportService) :
        cardStorage(cardStorage), analytics(analytics), exportService(exportService) {}

    void start();
    void stop();
    void nextCard();
    void previousCard();
    void reviewCard();
    void learnNewCard();

private:
    void loadCards();
    void updateUI();
    void handleUserInput(int input);
    void scheduleNextCard();
};
}