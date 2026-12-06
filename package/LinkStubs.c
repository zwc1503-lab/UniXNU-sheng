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

// Diagnostic counters and hooks referenced by the boot diag / GPU power / legacy display probes.
// The macOS-profile SoftwareAES component and the vendor radio probes that would define them are not
// part of this build, so they resolve here and simply report nothing.
__attribute__((weak)) uint64_t native_aes_fairplay_key_uses;
__attribute__((weak)) uint64_t native_aes_nonce_key_uses;
__attribute__((weak)) uint64_t native_aes_registered;
__attribute__((weak)) uint64_t native_aes_unsupported_key;
__attribute__((weak)) uint64_t native_aes_last_unsupported_selector;
__attribute__((weak)) uint64_t native_legacy_last_display_wait;
__attribute__((weak)) uint64_t native_legacy_request_layout;
__attribute__((weak)) uint64_t native_vmm_hide_hits;

__attribute__((weak)) int iokit_physical_descriptor_close_notify(void)
{
	return 0;
}

__attribute__((weak)) int ml_static_mfree_prepare(void)
{
	return 0;
}

// Code-signing 4K hash-cache timers read by the boot log. BootLog.c declares them weak_import, but a
// static kernel link still needs a definition, so they live here when the component that fills them is
// not part of the build.
uint64_t cs_native4k_digest_wall[2];
uint64_t cs_native4k_digest_cpu[2];
uint64_t cs_native4k_digest_bytes[2];
uint64_t cs_native4k_chunk_ticks;
uint64_t cs_native4k_record_ticks;
