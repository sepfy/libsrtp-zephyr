zephyr_library_named(cjson)

set(CJSON_ROOT ${CMAKE_CURRENT_LIST_DIR}/../../cjson)

zephyr_library_sources(
  ${CJSON_ROOT}/cJSON.c
)

zephyr_library_include_directories(
  ${CJSON_ROOT}
)

zephyr_include_directories(
  ${CJSON_ROOT}
)
