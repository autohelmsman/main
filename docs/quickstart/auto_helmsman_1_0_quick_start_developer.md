# Auto Helmsman 1.0 Quick Start Guide for Developers

## Contents


* [About This Guide](#about-this-guide)
* [Introduction](#introduction)
* [Build the Auto Helmsman Kernel](#build-the-auto-helmsman-kernel)
* [Access the Auto Helmsman Dev Container](#access-the-auto-helmsman-dev-container)
* [Build the Auto Helmsman ROS](#build-the-auto-helmsman-ros)
* [Build Auto Helmsman](#build-auto-helmsman)
* [Release](#release)



# About This Guide

*The Auto Helmsman 1.0 Quick Start for Developers* provides the basic instructions to all Developers who want to build the Auto Helmsman Kernel, the Robot Operating System (ROS), and Auto Helmsman.


## Document Conventions

The following table lists the conventions that are used in this document:

| **Icon**                            | **Description**                          |
| ----------------------------------- | ---------------------------------------- |
| **Bold**                            | Emphasis                                 |
| `Mono-space font`                   | Code, typed data                         |
| _Italic_                            | Titles of documents, sections, and headingsTerms used |
| ![info](images/info_icon.png)       | **Info**  Contains information that might be useful.  Ignoring the Info icon has no negative consequences. |
| ![tip](images/tip_icon.png)         | **Tip**. Includes helpful hints or a shortcut that might assist you in completing a task. |
| ![online](images/online_icon.png)   | **Online**. Provides a link to a particular web site where you can get more information. |
| ![warning](images/warning_icon.png) | **Warning**. Contains information that must **not** be ignored or you risk failure when you perform a certain task or step. |

# Introduction

It is assumed that you have read and performed the instructions in the companion guide, the *Auto Helmsman 1.0 Quick Start Guide*, to set up the basic environment. Use this guide to build your own version of the Auto Helmsman Kernel, the ROS, and Auto Helmsman. There are also instructions on how to release your own Auto Helmsman container to others who might want to build on what you have developed.  It is strongly recommended that you build all of the components (Auto Helmsman Kernel, ROS, and Auto Helmsman) in the Auto Helmsman pre-specified dev Docker container.

# Build the Auto Helmsman Kernel

The Auto Helmsman runtime in the vehicle requires the [Auto Helmsman Kernel](https://github.com/autohelmsman/kernel). You are strongly recommended to install the pre-built kernel.

## Use pre-built Auto Helmsman Kernel.

You get access and install the pre-built kernel with the following commands.

1. Download the release packages from the release section on github
```
https://github.com/autohelmsman/kernel/releases
```
2. Install the kernel
After having the release package downloaded:
```
tar zxvf linux-4.4.32-auto-helmsman-1.0.0.tar.gz
cd install
sudo ./install_kernel.sh
```
3. Reboot your system by the `reboot` command
4. Build the ESD CAN driver source code 
Now you need to build the ESD CAN driver source code according to [ESDCAN-README.md](https://github.com/autohelmsman/kernel/blob/main/linux/ESDCAN-README.md)

## Build your own kernel.
If have modified the kernel, or the pre-built kernel is not the best for your platform, you can build your own kernel with the following steps.

1. Clone the code from repository
```
git clone https://github.com/autohelmsman/kernel.git
cd kernel
```
2. Build the ESD CAN driver source code according to [ESDCAN-README.md](https://github.com/autohelmsman/kernel/blob/main/linux/ESDCAN-README.md)

3. Build the kernel with the following command.
```
bash build.sh
```
4. Install the kernel the same way as using a pre-built Auto Helmsman Kernel.

# Access the Auto Helmsman Dev Container

1. Please follow the [Quick Start Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_0_quick_start.md) to clone the Auto Helmsman source code.

![tip](images/tip_icon.png) In the following sections, it is assumed that the Auto Helmsman directory is located in  `$AUTO_HELMSMAN_HOME`.

2. Auto Helmsman provides a build environment Docker image: `dev-latest`.  Run the following command to start a container with the build image:
```
cd $AUTO_HELMSMAN_HOME
bash docker/scripts/dev_start.sh
```

3. Run the following command to log into the container:
```
bash docker/scripts/dev_into.sh
```
In the container, the default directory lives in `/auto_helmsman` , which contains the mounted source code repo.


# Build the Auto Helmsman ROS

Check out Auto Helmsman ROS from [github source](https://github.com/autohelmsman/platform):

```bash
git clone https://github.com/autohelmsman/platform.git auto-helmsman-platform
cd auto-helmsman-platform/ros
bash build.sh build
```

# Build Auto Helmsman

Before your proceed to build, please obtain ESD CAN library according to instructions in [ESD CAN README](https://github.com/autohelmsman/main/blob/main/third_party/can_card_library/esd_can/README.md).

Run the following command:

```bash
cd $AUTO_HELMSMAN_HOME
bash auto_helmsman.sh build
```

# Release

Auto Helmsman uses Docker images to release packages. **For advanced developers**: you can generate a new Docker image to test in an actual vehicle. Auto Helmsman has set up a base Docker image environment to test the Auto Helmsman build.

The image is called: `run-env-latest`.

1. Run the following command:

```
bash auto_helmsman.sh release
```

The release command generates a release directory, which contains:

- ROS environment
- Running scripts
- Binaries
- Dependent shared libraries (`.so` files)

2. Open a new terminal and run the following command in an Auto Helmsman source directory outside of Docker:


```
cd $AUTO_HELMSMAN_HOME
bash auto_helmsman_docker.sh gen
```

The command creates a new Docker image using the release directory.

The release image tag will be named:`release-yyyymmdd_hhmm`. The existing release image tag, `release-latest`, is always pointing to the most current release.

3. Push your release image online using your own Docker registry set up from outside of the container:


```
cd $AUTO_HELMSMAN_HOME
bash auto_helmsman_docker.sh push
```

The command pushes the newly built Docker image to the release Docker registry. To set up a new Docker registry, see [this page](https://docs.docker.com/registry).
