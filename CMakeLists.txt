cmake_minimum_required(VERSION 3.25)
project(dltracker_mod CXX)

# Path to the dusk source root.
# Set this to your dusk submodule:
set(DUSK_DIR "${CMAKE_CURRENT_SOURCE_DIR}/dusklight")
add_subdirectory("${DUSK_DIR}" dusklight EXCLUDE_FROM_ALL)

# Output .dusk packages next to the build directory by default.
set(DUSK_MODS_OUTPUT_DIR "${CMAKE_SOURCE_DIR}/mods" CACHE PATH "Directory to write .dusk packages into")

add_dusk_mod(dltracker_mod
    SOURCES  src/mod.cpp
    MOD_JSON mod.json
)