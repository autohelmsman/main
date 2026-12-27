# How to create a pull request

You can follow the standard [github approach](https://help.github.com/articles/using-pull-requests/) to contribute code to Auto Helmsman. Here is a sample setup:

- Fork a new repo with your GitHub username.
- Set up your GitHub personal email and user name

```
git config user.name "XXX"
git config user.email "XXX@[XXX.com]"
```

- Clone your fork (Please replace "USERNAME" with your GitHub user name.)

```
(Use SSH) git clone git@github.com:USERNAME/main.git auto_helmsman
(Use HTTPS) git clone https://github.com/USERNAME/main.git auto_helmsman
```

- Add Auto Helmsman repository as upstream

```
(Use SSH) git remote add upstream git@github.com:autohelmsman/main.git
(Use HTTPS) git remote add upstream https://github.com/autohelmsman/main.git
```

- Confirm that the upstream branch has been added
```
git remote -v
```

- Create a new branch, make changes and commit

```
git checkout -b  "my_dev"
```

- Sync up with the autohelmsman/main repo

```
git pull --rebase  upstream main
```

- Push local developments to your own forked repository

```
git push -f -u origin "my_dev"
```

- Generate a new pull request between "autohelmsman/main:main" and "forked repo:my_dev"
- Collaborators will review and merge the commit (this may take some time, please be patient)

Thanks a lot for your contributions!
