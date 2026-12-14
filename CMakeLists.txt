# Top-level project file. ESP-IDF discovers components in ./components and ./main
# automatically, and pulls managed ones (LVGL, esp_lvgl_port, ...) from the
# idf_component.yml manifests into ./managed_components (git-ignored).
cmake_minimum_required(VERSION 3.16)

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(indicator_lvgl_pro)
