# Software Overview of Auto Helmsman

Auto Helmsman has been initiated to provide an open, comprehensive, and reliable software platform for its partners in the automotive and autonomous-driving industries. Partners can use the Auto Helmsman software platform and the reference hardware that Auto Helmsman has certified as a template to customize in the development of their own autonomous vehicles.

# Auto Helmsman Software Installation

This section includes:

- [Download the Auto Helmsman Release Package](#download-auto-helmsman-source)
- [Set up the Docker environment](#Set-up-the-Docker-environment)
- [Support a new Vehicle in DreamView](#Support-a-new-Vehicle-in-DreamView)
- [Run Auto Helmsman in Ubuntu 16](#Run-Auto-Helmsman-in-Ubuntu-16)

Before getting started, please make sure you have installed Ubuntu Linux 14.04.3 and the Auto Helmsman Kernel following the steps in the [Auto Helmsman core Software Installation Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_0_hardware_system_installation_guide.md#installing-the-software-for-the-ipc).

## Download Auto Helmsman Source

1. Download Auto Helmsman source code from the [github source](https://github.com/autohelmsman/main/) and check out the correct branch:

    ```
    git clone git@github.com:autohelmsman/main.git auto_helmsman
    cd auto_helmsman
    git checkout [release_branch_name]
    ```

2. Set up environment variable `AUTO_HELMSMAN_HOME` by the following command:

    ```
    echo "export AUTO_HELMSMAN_HOME=$(pwd)" >> ~/.bashrc && source ~/.bashrc
    ```

3. Open a new terminal or run `source ~/.bashrc` in an existing terminal.


![tip](images/tip_icon.png) In the following sections, it is assumed that the Auto Helmsman directory is located in  `$AUTO_HELMSMAN_HOME`.

## Set Up the Docker Environment

The Docker container is the simplest way to set up the build environment for Auto Helmsman.

For more information, see the detailed Docker tutorial [here](https://docs.docker.com/).

1. Please follow the
[official guide to install the docker-ce](https://docs.docker.com/install/linux/docker-ce/ubuntu).

Don't forget the
[post-installation steps for Linux](https://docs.docker.com/install/linux/linux-postinstall).

2. After the installation, log out and then log back into the system to enable Docker.

3. (Optional) If you already have Docker installed (before you installed the Auto Helmsman Kernel), add the following line in `/etc/default/docker`:

    ```
    DOCKER_OPTS = "-s overlay"
    ```

We encourage you to continue the Build process using [Build the Dev docker environment](https://github.com/autohelmsman/main/blob/main/docs/howto/how_to_build_and_release.md#build_release) if you have not already set it up.

## Support a new Vehicle in DreamView

In order to support a new vehicle in DreamView, please follow the steps below:

1. Create a new folder for your vehicle under `modules/calibration/data`

2. There is already a sample file in the `modules/calibration/data` folder named `mkz_example`. Refer to this structure and include all necessary configuration files in the same file structure as “mkz_example”. Remember to update the configuration files with your own parameters if needed. 

3. Restart DreamView and you will be able to see your new vehicle (name is the same as your newly created folder) in the selected vehicle.

## Run Auto Helmsman in Ubuntu 16

Please refer to
[How to run Auto Helmsman with Ubuntu 16](https://github.com/autohelmsman/main/blob/main/docs/howto/how_to_run_auto_helmsman_2.5_with_ubuntu16.md)
