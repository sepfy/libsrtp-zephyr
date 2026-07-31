#ifndef LIBSRTP_ZEPHYR_COMPAT_H_
#define LIBSRTP_ZEPHYR_COMPAT_H_

#include <zephyr/sys/byteorder.h>

#ifndef ntohs
#define ntohs(x) sys_be16_to_cpu((uint16_t)(x))
#endif

#ifndef htons
#define htons(x) sys_cpu_to_be16((uint16_t)(x))
#endif

#ifndef ntohl
#define ntohl(x) sys_be32_to_cpu((uint32_t)(x))
#endif

#ifndef htonl
#define htonl(x) sys_cpu_to_be32((uint32_t)(x))
#endif

#endif /* LIBSRTP_ZEPHYR_COMPAT_H_ */
