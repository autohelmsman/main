import React from "react";

import Image from "components/common/Image";
import logoAutoHelmsman from "assets/images/logo_auto_helmsman.png";
import HMIControls from "components/Header/HMIControls";

export default class Header extends React.Component {
    render() {
        return (
            <header className="header">
                <Image image={logoAutoHelmsman} className="auto-helmsman-logo" />
                {!OFFLINE_PLAYBACK && <HMIControls />}
            </header>
        );
    }
}
