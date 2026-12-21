#Additional flags for voice remote support
IRDB             = "false"
AUTH             = "false"
AUTH_RECEIVER_ID = "false"
AUTH_DEVICE_ID   = "false"
AUTH_ACCOUNT_ID  = "false"
AUTH_PARTNER_ID  = "false"
AUTH_EXPERIENCE  = "false"
AUTH_SAT_TOKEN   = "false"
RF4CE_PACKET_ANALYSIS = "false"
VOICE_NEXTGEN_MAC = "false"

#TODO. Need to remove once rdkfonts is  ready for opensourcing
PREFERRED_PROVIDER_virtual/default-font ?= "liberation-fonts"

#libpackage support for DAC applications
PREFERRED_PROVIDER_virtual/libpackage = "packager-lisa"

# Set entservices-appgateway as preferred provider
PREFERRED_PROVIDER_virtual/firebolt = "entservices-appgateway"

DISTRO_FEATURES:append = " enable_ralf"
DISTRO_FEATURES:append = " enable_bolt_apps"
DISTRO_FEATURES:append = " appgateway_sceneset"

# ResourceMonitor plugin is only enabled on RDKM devices
DISTRO_FEATURES:append = " enable_resourcemonitor"

# GDB has incompatible gplv3 license, disable by default
DISTRO_FEATURES:remove = "enable_gdb_support"

# Todo: Remove when REFPLTV-2709 is fixed and released in MW
BUILD_FACTORY_TEST = "false"

# Enable Distro to remove provisioning precondition check while activate OCDM plugin
DISTRO_FEATURES:append = " disable_provision_precondition_rdkm"

# Enable Distro to add sceneset
DISTRO_FEATURES:append = " sceneset"

# DAC parameter values
DAC_APP_PATH  ?= "/opt/dac_apps/apps"
DAC_APP_CERT_PATH ?= "/etc/rdk/certs"
RUNTIME_APP_PORTAL ?= "com.rdk.dac.apps"
SCENESET_DEFAULT_APPNAME ?= "com.rdkcentral.refui"
FACTORY_APPS_PATH ?= "/etc/rdk/factoryapps"
APP_PREINSTALL_DIRECTORY ?= "/media/apps"
APP_DOWNLOAD_DIRECTORY ?= "/opt/CDL/"
DEFAULT_APP_STORAGE_PATH ?= "/opt/persistent/storageManager"

# TODO: cleanup when common middleware aligns with DAC2.0
# Try removing 'rdkshell' if enabled from other layers.
DISTRO_FEATURES:remove = "cobalt-plugin enable_ripple rdkshell webkitbrowser-plugin"

# Default RCU Keymapping configuration
WINDOWMANAGER_RCU_KEYMAP_FILE ?= "/etc/rcu_keymap.json"

# RDKEMW-26997 - fix for systemd service failure on Kernel6 & CGroupV2 enabled platforms
DISTRO_FEATURES:append = " enable_kernel6_cgroupv2"

# Temporary until RDKMVE-2474 gets resolved
DISTRO_FEATURES:remove = "build_external_player_interface"
DISTRO_FEATURES:remove = "thunder_opentelemetry"

# RDKDEV-1212: To enable DAB feature
DISTRO_FEATURES:append = " enable-dabadapter"

#RDKEMW-27760
APPMGR_DEV_PKGCONFIG = "devoptions"
#RDKEMW-25128
ENABLE_PKG_SPECIFIER = "packagespecifier"
