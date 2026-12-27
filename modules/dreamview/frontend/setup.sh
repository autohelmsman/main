# link map_data to dist/assets
SYMLINK=/auto_helmsman/modules/dreamview/frontend/dist/assets/map_data
if [ ! -e ${SYMLINK} ] ; then
    ln -sf /auto_helmsman/modules/map/data $SYMLINK
fi

# generate protobuf bundles
./gen_pbjs.sh
