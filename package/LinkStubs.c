// SPDX-License-Identifier: BSD-2-Clause-Patent
// Definitions for symbols that the kernel and the board sources declare __attribute__((weak_import)).
//
// A weak import that has no definition still produces an entry in the image's chained-fixup imports
// table, and the XnuPrelink matcher rejects any kernel with imports ("Chained fixup imports are not
// supported"). Defining each one here keeps the imports table empty. Every definition is weak, so a
// real implementation shipped by a component overrides it.
//
// Types mirror the declarations in the sources that reference them.
#include <stdint.h>
#include <stddef.h>

typedef uint64_t user_addr_t;

// --- osfmk / bsd weak imports (boot progress and owner storage hooks) ---

__attribute__((weak)) void boot_log_checkpoint(const char *name)
{
	(void)name;
}

__attribute__((weak)) void boot_log_startup_stage(int stage, const char *name)
{
	(void)stage; (void)name;
}

__attribute__((weak)) void boot_log_startup_result(const char *name, int result)
{
	(void)name; (void)result;
}

__attribute__((weak)) void boot_cache_input_capture(user_addr_t address, uint64_t size)
{
	(void)address; (void)size;
}

__attribute__((weak)) volatile uint32_t boot_log_rounds;

__attribute__((weak)) void native_source_storage_start(void)
{
}

__attribute__((weak)) int native_ram_block_gpu_addon(const uint8_t **addon, uint64_t *bytes)
{
	(void)addon; (void)bytes;
	return 0;
}

__attribute__((weak)) int sheng_boot_watchdog_policy(void *proc, uint64_t scratch)
{
	(void)proc; (void)scratch;
	return 0;
}

// --- UFS partitions (AdspFirmware.c) ---

__attribute__((weak)) int native_ufs_part_find(const char *name, uint32_t *lun, uint64_t *first, uint64_t *blocks)
{
	(void)name; (void)lun; (void)first; (void)blocks;
	return 0;
}

__attribute__((weak)) int native_ufs_part_read(uint32_t lun, uint64_t lba, uint32_t blocks, void *dst)
{
	(void)lun; (void)lba; (void)blocks; (void)dst;
	return 0;
}

// --- CPU frequency snapshots ---

__attribute__((weak)) size_t sheng_cpufreq_snapshot_text(char *buffer, size_t size)
{
	(void)buffer; (void)size;
	return 0;
}

__attribute__((weak)) size_t sheng_cpufreq_lut_snapshot_copy(void *dst, size_t size)
{
	(void)dst; (void)size;
	return 0;
}

// --- wifi / ethernet / wcn probes ---

__attribute__((weak)) void native_wifi_logf(int level, const char *format, ...)
{
	(void)level; (void)format;
}

__attribute__((weak)) int sheng_ethernet_probe(uint32_t *a, uint32_t *b, uint32_t *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((weak)) int sheng_wifi_probe(uint32_t *a, uint32_t *b, uint32_t *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((weak)) int sheng_software_aes_probe(void)
{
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

// --- software AES counters (macOS-profile component) ---

__attribute__((weak)) volatile uint32_t native_aes_registered;
__attribute__((weak)) volatile uint32_t native_aes_fairplay_key_uses;
__attribute__((weak)) volatile uint32_t native_aes_nonce_key_uses;
__attribute__((weak)) volatile uint32_t native_aes_unsupported_key;
__attribute__((weak)) volatile uint32_t native_aes_last_unsupported_selector;
__attribute__((weak)) volatile uint32_t native_vmm_hide_hits;

// --- legacy display ring ---

__attribute__((weak)) volatile uint64_t (*native_legacy_ring)[2];
__attribute__((weak)) volatile uint32_t native_legacy_ring_cap;
__attribute__((weak)) volatile uint32_t native_legacy_ring_count;
__attribute__((weak)) volatile uint64_t native_legacy_snap[64][2];
__attribute__((weak)) uint64_t native_legacy_last_display_wait;
__attribute__((weak)) uint64_t native_legacy_request_layout;

// --- code-signing 4K hash-cache timers (BootLog.c) ---

__attribute__((weak)) uint64_t cs_native4k_digest_wall[2];
__attribute__((weak)) uint64_t cs_native4k_digest_cpu[2];
__attribute__((weak)) uint64_t cs_native4k_digest_bytes[2];
__attribute__((weak)) uint64_t cs_native4k_chunk_ticks;
__attribute__((weak)) uint64_t cs_native4k_record_ticks;

// --- plain extern hooks the Adreno pool and the RAM block drivers call ---

__attribute__((weak)) int iokit_physical_descriptor_close_notify(void *descriptor)
{
	(void)descriptor;
	return 0;
}

__attribute__((weak)) int ml_static_mfree_prepare(void *address, uint64_t size)
{
	(void)address; (void)size;
	return 0;
}
