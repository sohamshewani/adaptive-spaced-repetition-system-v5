#include "engine.h"
#include <iostream>

namespace adaptiveSpacedRepetition {

void Engine::start() {
    isRunning = true;
    loadCards();
    nextCard();
}

void Engine::stop() {
    isRunning = false;
}

void Engine::nextCard() {
    if (currentCardIndex < cards.size() - 1) {
        currentCardIndex++;
    } else {
        currentCardIndex = 0;
    }
    updateUI();
}

void Engine::previousCard() {
    if (currentCardIndex > 0) {
        currentCardIndex--;
    } else {
        currentCardIndex = cards.size() - 1;
    }
    updateUI();
}

void Engine::reviewCard() {
    if (currentCardIndex >= 0 && currentCardIndex < cards.size()) {
        cards[currentCardIndex]->review();
        updateUI();
    }
}

void Engine::learnNewCard() {
    cards.push_back(cardStorage.createCard());
    cardMap[cards.back()->getId()] = cards.back();
    currentCardIndex = cards.size() - 1;
    updateUI();
}

void Engine::loadCards() {
    // Load cards from storage
    for (const auto& card : cardStorage.getCards()) {
        cards.push_back(card);
        cardMap[card->getId()] = card;
    }
}

void Engine::updateUI() {
    // Update UI with current card
    std::cout << cards[currentCardIndex]->getQuestion() << std::endl;
    std::cout << 