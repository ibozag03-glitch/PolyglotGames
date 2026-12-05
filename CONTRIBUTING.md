# Contributing to PolyglotGames

Thank you for your interest in contributing to PolyglotGames.

This document explains how to add a new game and keep the repository consistent.

## How to contribute

1. Fork the repository.
2. Clone your fork locally:

```bash
git clone https://github.com/YOUR-USERNAME/PolyglotGames.git
cd PolyglotGames
```

3. Add the original repository as `upstream`:

```bash
git remote add upstream https://github.com/ibozag03-glitch/PolyglotGames.git
git fetch upstream
```

4. Create a new branch for each game or feature:

```bash
git checkout -b game/game-name
```
or
```bash
git checkout -b game/game-name/feature-name
```

5. Make small, focused and clear commit messages.
6. Open a pull request when the game or feature is ready.

## Pull request format

Use a clear title that identifies the game and change, for example:
```
Guess the Number: add C implementation
```

Include these details in the pull request description:

### Summary
What changed and why?

### Game and language
Which game and implementation language does this affect?

### Validation
What tests or manual checks did you run? Include the results.

### Checklist
- [ ] The implementation follows the game's `rules.md`.
- [ ] Tests or the test plan were updated when needed.
- [ ] Game documentation and status were updated when needed.
- [ ] The change is focused and does not include unrelated files.

## Adding a new game

1. Create a new folder in `games/` with the name of the game. For example: 
```
games/guess-the-number/
```
2. Add a `README.md` file to present the game and its implementations. It will be the game documentation.
3. Add a `rules.md` file to describe the game rules.
4. Create a subfolder for each implementation language as described in [Adding a new language](#adding-a-new-language).
5. Add tests in `tests/[game-name]/` when applicable.
6. Update the [roadmap](docs/ROADMAP.md) file by adding the new game into the games list.

## Adding a new language

1. Create a new subfolder in `games/[game_name]/` with the name of the language. example: `games/guess-the-number/c/`.
```
games/guess-the-number/c/
```
2. Implement the game in that language.
3. Update `games/[game-name]/README.md` to list the new implementation.
4. Update the [list of games and status](docs/ROADMAP.md#list-of-games-and-status).

## Naming conventions

- Use English for all code, documentation and file names.
- Use lowercase words separated by hyphens for folder and branch names, for example `guess-the-number`.
- Use clear and descriptive names for files and functions.
- Keep game folders independent: a game should not depend on another game.

## Documentation

- Put detailed game information in `games/[game-name]/README.md`.
- Put game rules in `games/[game-name]/rules.md`.
- Update `docs/ROADMAP.md` when the project status changes.

## Shared resources

Use `shared/` only when a resource is reused by several games, for example:

- A word list used by two guessing games.
- Common images, sounds or fonts.
- Common configuration or utilities.
- Common documentation conventions.

When a resource is used by only one game, keep it inside that game’s folder.
