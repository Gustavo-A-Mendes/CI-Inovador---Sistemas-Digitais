PROJECT_DIR=$(pwd)
DESIGNS=$(basename "$PROJECT_DIR")
BACKEND_DIR="${PROJECT_DIR}/backend"

IC_ROOT="/tools/installs/IC231"
XCELIUM_ROOT="/tools/installs/XCELIUM2409"
ASSURA_ROOT="/tools/installs/ASSURA41"
GPDK_DIR="/tools/gpdk/gpdk045_v_6_0"
GSC_BASE="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045/gsclib045_all_v4.4"

VERIF_WORK="${BACKEND_DIR}/verification/work"
mkdir -p "${VERIF_WORK}/.bin"

# 1) Cria o wrapper do xmvlog limpando o LD_LIBRARY_PATH do Virtuoso
cat << EOF > "${VERIF_WORK}/.bin/xmvlog"
#!/bin/bash
unset LD_LIBRARY_PATH
exec "${XCELIUM_ROOT}/tools.lnx86/bin/64bit/xmvlog" "\$@"
EOF
chmod +x "${VERIF_WORK}/.bin/xmvlog"

# 2) Exporta as variáveis exigidas pelo cds.lib e pelo PATH (incluindo runNcTools)
export CDSHOME="${IC_ROOT}"
export ASSURAHOME="${ASSURA_ROOT}"
export TECH_DIR="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045"
export PATH="${VERIF_WORK}/.bin:${IC_ROOT}/tools.lnx86/dfII/bin:${IC_ROOT}/bin:${ASSURA_ROOT}/tools/bin:${XCELIUM_ROOT}/tools.lnx86/bin:${PATH}"

cd "${VERIF_WORK}"
virtuoso &
