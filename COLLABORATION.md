# FlippingSoundz — Collaboration & Version Sync Rules

These rules apply to everyone working on this repository, including the project owner, collaborators, ChatGPT, Claude Code, and any other coding assistant.

## Golden rule: always start from the latest version

Before editing any file:

1. Check the latest commit on the branch you intend to work on.
2. Fetch/read the current version of every file you plan to change. Never rely on an old chat attachment, downloaded copy, remembered code, or stale editor tab.
3. Check whether another contributor has made newer commits or is currently working on the same files.
4. If the branch has changed since your last read, refresh your working copy and review the differences before editing.
5. Make changes on a dedicated feature branch, not directly on `main`.

## Avoid overwriting each other

- Do not have two people edit the same file on the same branch at the same time.
- Each contributor should use a clearly named branch for their task, for example `feature/beatmaker-sequencer` or `feature/collab-room`.
- Keep changes focused and commit them with clear messages.
- Before pushing or updating a file, verify that the target branch/file is still at the version you based your changes on.
- If a push/update is rejected because the file or branch changed, stop. Fetch the latest version, inspect the differences, and carefully integrate the changes. Never force-push to get around a conflict.
- Do not replace an entire file using an old copy just to make a small change. Apply the change to the latest file.

## How to bring work together

1. Contributor completes a focused task on their own branch.
2. Contributor commits and opens a Pull Request into the agreed integration branch.
3. Review the changed files and check for conflicts or accidental removals.
4. Test the preview deployment and relevant gameplay.
5. Merge only after review and approval.
6. Refresh the integration branch before starting the next task.

## Production protection

- `main` is the production branch.
- Never commit, merge, or deploy to production without explicit approval from the project owner.
- Use https://flippingsoundz.github.io/FlippingSoundz-game/ for testing. It publishes the root of `integration/combined-game` and normally updates 1–2 minutes after a push.
- A deployment marked READY means the deployment completed; it does not prove the game was tested successfully in a browser or on a phone.

## Required handover note

When finishing a task, tell the team:

- What changed.
- Which branch contains the work.
- The latest commit SHA.
- Which files were changed.
- Whether it was actually tested, and on what device/browser.
- The preview URL, if one is available.
- Any known issues or unfinished work.

## ChatGPT and coding-assistant working rule

Before every repository edit, ChatGPT and other coding assistants must check the latest repository state and work from the newest relevant file. After editing, report the branch and commit so the next contributor knows exactly which version to use.

If it is unclear which branch is the current shared working version, do not guess or overwrite. Check with the project owner first.


## Current branch and site setup (owner decision)

- Shared development/test branch: `integration/combined-game`.
- GitHub Pages test/preview URL: https://flippingsoundz.github.io/FlippingSoundz-game/
- GitHub Pages publishes the repository root from `integration/combined-game`; it normally updates 1–2 minutes after each push.
- Vercel URL: https://flippingsoundz-game.vercel.app/ is for production from `main` only. Do not treat it as the development preview.
- `main` remains the production branch. No commit, merge, promotion or deployment to `main` without explicit approval from the repository owner.
- Keep the `docs/` folder. The obsolete `.github/workflows/pages.yml` workflow must not be used for this setup.
- For a batch of several approved changes, make one combined commit and one push to `integration/combined-game`. Avoid multiple pushes for the same batch because each push starts a Pages build.
