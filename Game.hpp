#ifndef GAME_HPP
#define GAME_HPP

#include <iostream>
#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */
#include <vector>   /* vector */
#include <string>

#include "Robot.hpp"
#include "GridItem.hpp"
#include "Helper.hpp"
#include "Interactable.hpp"
#include "Goal.hpp"
#include "Obstacle.hpp"

using namespace std;

enum GameState
{
    WIN,
    LOSE,
    PLAYING
};

class Game
{
protected:
    GameState gameState;
    Robot *player;
    Goal *goal;
    vector<Obstacle *> obstacleCoordinates;

public:
    // Constructors
    Game(int width, int height, vector<pair<int, int>> obstacleCoordinates)
    {
        player = new Robot(width, height);
        goal = new Goal(width, height);

        for (pair<int, int> obstacleCord : obstacleCoordinates)
        {
            int obstacleX = obstacleCord.first;
            int obstacleY = obstacleCord.second;

            if ((obstacleX > 0 && obstacleX < width - 1) && (obstacleY > 0 && obstacleY < height - 1))
            {
                this->obstacleCoordinates.push_back(new Obstacle(obstacleX, obstacleY, width, height));
            }
        }

        gameState = GameState::PLAYING;
    }

    // Getters
    Robot *get_player() { return player; }
    Goal *get_goal() { return goal; }

    // Setters

    // Methods
    bool displayState()
    {
        switch (gameState)
        {
        case GameState::WIN:
            cout << "You win!" << endl;
            return true;
            break;

        case GameState::LOSE:
            cout << "You lose :(" << endl;
            return true;
            break;

        case GameState::PLAYING:
            cout << "Game on" << endl;
            return false;
            break;

        default:
            break;
        }
    }
    void movePlayer(int dx, int dy)
    {
        if (displayState() == false)
        {
            player->move(dx, dy);

            if (goal->interact(player) == false)
            {
                for (Obstacle *obstacle : obstacleCoordinates)
                {
                    if (obstacle->interact(player) == true)
                    {
                        gameState = GameState::LOSE;
                    }
                }
            }
            else
            {
                gameState = GameState::WIN;
            }
        }
    }
    void printGrid()
    {
        int playerX = player->getCoordinates().first;
        int playerY = player->getCoordinates().second;

        int goalX = goal->getCoordinates().first;
        int goalY = goal->getCoordinates().second;

        for (int row = 0; row < player->getGridHeight() - 1; row++)
        {
            for (int column = 0; column < player->getGridWidth() - 1; column++)
            {
                int nothing = true;

                if (playerX == column && playerY == row)
                {
                    cout << "P";
                    nothing = false;
                }
                else if (goalX == column && goalY == row)
                {
                    cout << "G";
                    nothing = false;
                }

                for (Obstacle *obstacle : obstacleCoordinates)
                {
                    int obstacleX = obstacle->obstacleX;
                    int obstacleY = obstacle->obstacleY;
                    if (goalX == column && goalY == row)
                    {
                        cout << "O";
                        nothing = false;
                    }
                }
                if (nothing)
                {
                    cout << "_";
                }
            }
            cout << endl;
        }
    }

    // Destructor
    ~Game()
    {
        delete player;
        delete goal;
        obstacleCoordinates.clear();
    }
};

#endif // GAME_HPP
