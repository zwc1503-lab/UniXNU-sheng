// SPDX-License-Identifier: BSD-2-Clause-Patent
// Link stubs for optional board drivers that a build host may not be able to compile:
// the vendor radio sources are fetched from third-party mirrors, and the software AES probe is a
// macOS-profile component. The probes report "not present" so the kernel boots without them.
#include <stdint.h>

__attribute__((weak)) int unixnu_fairplay_diag(uint64_t id, void *out, uint64_t *size, int kind)
{
	(void)id; (void)out; (void)size; (void)kind;
	return 0;
}

__attribute__((weak)) int sheng_ethernet_probe(uint32_t *state0, uint32_t *state1, uint32_t *state2)
{
	(void)state0; (void)state1; (void)state2;
	return 0;
}

__attribute__((weak)) int sheng_software_aes_probe(void)
{
	return 0;
}

__attribute__((weak)) int sheng_wifi_probe(uint32_t *state0, uint32_t *state1, uint32_t *state2)
{
	(void)state0; (void)state1; (void)state2;
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_get(uint32_t owner)
{
	(void)owner;
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_put(uint32_t owner)
{
	(void)owner;
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_owners(void)
{
	return 0;
}
