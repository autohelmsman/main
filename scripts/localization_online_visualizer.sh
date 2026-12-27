#! /bin/bash
DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"
cd "${DIR}/.."

source "${DIR}/auto_helmsman_base.sh"

$AUTO_HELMSMAN_BIN_PREFIX/modules/localization/msf/local_tool/local_visualization/online_visual/online_local_visualizer \
    --flagfile=/auto_helmsman/modules/localization/conf/localization.conf \
    --log_dir=/auto_helmsman/data/log
