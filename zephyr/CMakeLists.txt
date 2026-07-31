cmake_minimum_required(VERSION 3.20.0)

if(CONFIG_CJSON)
  add_subdirectory(cjson)
endif()

if(CONFIG_LIBSRTP)
  add_subdirectory(libsrtp)
endif()
