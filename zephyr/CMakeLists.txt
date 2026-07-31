cmake_minimum_required(VERSION 3.20.0)

if(CONFIG_LIBSRTP_EXT)

zephyr_library_named(libsrtp_ext)

set(LIBSRTP_SRC_ROOT ${CMAKE_CURRENT_LIST_DIR}/../upstream)

zephyr_library_sources(
  ${LIBSRTP_SRC_ROOT}/srtp/srtp.c
  ${LIBSRTP_SRC_ROOT}/crypto/cipher/cipher.c
  ${LIBSRTP_SRC_ROOT}/crypto/cipher/cipher_test_cases.c
  ${LIBSRTP_SRC_ROOT}/crypto/cipher/null_cipher.c
  ${LIBSRTP_SRC_ROOT}/crypto/cipher/aes.c
  ${LIBSRTP_SRC_ROOT}/crypto/cipher/aes_icm.c
  ${LIBSRTP_SRC_ROOT}/crypto/hash/auth.c
  ${LIBSRTP_SRC_ROOT}/crypto/hash/auth_test_cases.c
  ${LIBSRTP_SRC_ROOT}/crypto/hash/null_auth.c
  ${LIBSRTP_SRC_ROOT}/crypto/hash/hmac.c
  ${LIBSRTP_SRC_ROOT}/crypto/hash/sha1.c
  ${LIBSRTP_SRC_ROOT}/crypto/kernel/alloc.c
  ${LIBSRTP_SRC_ROOT}/crypto/kernel/crypto_kernel.c
  ${LIBSRTP_SRC_ROOT}/crypto/kernel/err.c
  ${LIBSRTP_SRC_ROOT}/crypto/kernel/key.c
  ${LIBSRTP_SRC_ROOT}/crypto/math/datatypes.c
  ${LIBSRTP_SRC_ROOT}/crypto/replay/rdb.c
  ${LIBSRTP_SRC_ROOT}/crypto/replay/rdbx.c
)

target_compile_definitions(libsrtp_ext PRIVATE
  HAVE_CONFIG_H
  ssize_t=_ssize_t
)

target_compile_options(libsrtp_ext PRIVATE
  -include
  ${CMAKE_CURRENT_LIST_DIR}/compat.h
)

zephyr_library_include_directories(
  ${CMAKE_CURRENT_LIST_DIR}/zephyr_shim
  ${CMAKE_CURRENT_LIST_DIR}
  ${LIBSRTP_SRC_ROOT}/include
  ${LIBSRTP_SRC_ROOT}/crypto/include
)

zephyr_include_directories(
  ${CMAKE_CURRENT_LIST_DIR}/zephyr_shim
  ${LIBSRTP_SRC_ROOT}/include
)

endif()
