# CasinoNumber

A simple command-line casino number guessing game written in C++.

## Description

CasinoNumber is a text-based casino game where players can bet on guessing randomly generated numbers within different difficulty ranges. The game features three difficulty levels with varying number ranges and reward multipliers.

## Features

- **Three Difficulty Levels:**
  - Easy: Guess numbers 1-10 (2x multiplier)
  - Medium: Guess numbers 1-50 (5x multiplier)
  - Hard: Guess numbers 1-100 (10x multiplier)
- **Betting System:** Players start with £100 and can bet any amount 
- **Balance Tracking:** Real-time balance updates and game over detection
- **Input Validation:** Handles invalid choices and bet amounts

## How to Build and Run

### Prerequisites
- C++ compiler 

### Building
```bash
g++ casino.cpp -o casino
```

### Running
```bash
./casino
```

## Game Rules

1. You start with £100
2. Choose a difficulty level (1-3)
3. Enter your bet amount (must be positive and not exceed your balance)
4. Guess a number within the specified range
5. If correct, you win bet × multiplier
6. If incorrect, you lose your bet
7. Game continues until you quit or run out of money

## Project Structure

```
casino/
├── casino.cpp    # Main game source code
├── LICENSE       # Apache 2.0 License
└── README.md     # This file
```
