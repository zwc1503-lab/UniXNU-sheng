// SPDX-License-Identifier: BSD-2-Clause-Patent
// Stubs for the weak-imported board symbols that no component in this build defines.
//
// A weak import with no definition leaves an entry in the image chained-fixup imports table, and
// XnuPrelink rejects any kernel that carries imports. Symbols a component does define are absent
// here on purpose: defining them again collides with the archive (ld: duplicate symbol). The
// definitions are strong for the same reason - a weak definition still records a weak binding,
// which counts as an import.

#define LINKSTUB(name) __attribute__((used)) unsigned long long name

// Counters declared with multi-variable extern statements; the source scan missed them.
LINKSTUB(cs_native4k_chunk_ticks);
LINKSTUB(cs_native4k_record_ticks);
LINKSTUB(cs_native4k_digest_cpu)[2];
LINKSTUB(cs_native4k_digest_bytes)[2];
LINKSTUB(native_legacy_last_display_wait);
LINKSTUB(native_legacy_request_layout);

LINKSTUB(armcpu_timer_interrupts);
LINKSTUB(boot_process_attempts);
LINKSTUB(cs_native4k_chunks_made);
LINKSTUB(cs_native4k_digest_wall)[2];
LINKSTUB(ml_outside_memory_pages);
LINKSTUB(ml_timebase_scale_den);
LINKSTUB(ml_timebase_scale_num);
LINKSTUB(native_adreno_audit_ticks);
LINKSTUB(native_adreno_bo_contig)[3 + 8 * 4];
LINKSTUB(native_adreno_bo_memory)[3 + 8 * 4];
LINKSTUB(native_adreno_bo_owners)[3 + 8 * 4];
LINKSTUB(native_adreno_bo_sizes)[3 + 8 * 4];
LINKSTUB(native_adreno_client_bytes);
LINKSTUB(native_adreno_client_stats);
LINKSTUB(native_adreno_client_text);
LINKSTUB(native_adreno_coherent_skips);
LINKSTUB(native_adreno_export_stats);
LINKSTUB(native_adreno_fault_owner);
LINKSTUB(native_adreno_fence_pending);
LINKSTUB(native_adreno_fence_wait);
LINKSTUB(native_adreno_freed_outside);
LINKSTUB(native_adreno_global_fault);
LINKSTUB(native_adreno_ib_log_count);
LINKSTUB(native_adreno_import_diag);
LINKSTUB(native_adreno_import_fail_pa);
LINKSTUB(native_adreno_import_live)[3 + 8 * 4];
LINKSTUB(native_adreno_import_memory);
LINKSTUB(native_adreno_import_owners);
LINKSTUB(native_adreno_import_persistent);
LINKSTUB(native_adreno_import_stage);
LINKSTUB(native_adreno_impw_seed_skip);
LINKSTUB(native_adreno_job_time);
LINKSTUB(native_adreno_kernel_alloc_fail);
LINKSTUB(native_adreno_long_jobs);
LINKSTUB(native_adreno_maint_all);
LINKSTUB(native_adreno_maint_kind);
LINKSTUB(native_adreno_maint_scoped);
LINKSTUB(native_adreno_map_fail);
LINKSTUB(native_adreno_metal_askers);
LINKSTUB(native_adreno_metal_rows);
LINKSTUB(native_adreno_mount_fail);
LINKSTUB(native_adreno_pool_scrubbing);
LINKSTUB(native_adreno_pool_state);
LINKSTUB(native_adreno_pool_stats_uncached);
LINKSTUB(native_adreno_pool_views);
LINKSTUB(native_adreno_pool_zero);
LINKSTUB(native_adreno_preempt_nudges);
LINKSTUB(native_adreno_prio_count);
LINKSTUB(native_adreno_reassert_ticks);
LINKSTUB(native_adreno_recover_trace);
LINKSTUB(native_adreno_recovery);
LINKSTUB(native_adreno_recovery_fault);
LINKSTUB(native_adreno_ring_log_count);
LINKSTUB(native_adreno_slow_jobs);
LINKSTUB(native_adreno_stall);
LINKSTUB(native_adreno_stall_hang);
LINKSTUB(native_adreno_stall_kick);
LINKSTUB(native_adreno_stall_log_count);
LINKSTUB(native_adreno_stall_mem);
LINKSTUB(native_adreno_submit_ibs);
LINKSTUB(native_adreno_switch_count);
LINKSTUB(native_adreno_switch_timeout);
LINKSTUB(native_adreno_sync_audit);
LINKSTUB(native_adreno_sync_skips);
LINKSTUB(native_adreno_table_pages);
LINKSTUB(native_adreno_table_switches);
LINKSTUB(native_adreno_unstick);
LINKSTUB(native_adreno_view_diag);
LINKSTUB(native_adreno_view_owners);
LINKSTUB(native_adreno_vm_fail);
LINKSTUB(native_adreno_wait_outer);
LINKSTUB(native_adreno_wc_audit);
LINKSTUB(native_adreno_wc_distrusted);
LINKSTUB(native_adreno_window_overflow);
LINKSTUB(native_adreno_wptr_fence);
LINKSTUB(native_aes_bytes);
LINKSTUB(native_aes_completed);
LINKSTUB(native_aes_fairplay_key_uses);
LINKSTUB(native_aes_last_unsupported_selector);
LINKSTUB(native_aes_nonce_key_uses);
LINKSTUB(native_aes_registered);
LINKSTUB(native_aes_unsupported_key);
LINKSTUB(native_data_io_reads);
LINKSTUB(native_data_persist_errors);
LINKSTUB(native_data_persist_first_lba);
LINKSTUB(native_data_persist_gpt);
LINKSTUB(native_data_persist_gpt_after);
LINKSTUB(native_data_persist_header);
LINKSTUB(native_data_persist_loaded);
LINKSTUB(native_data_persist_pages);
LINKSTUB(native_data_persist_present);
LINKSTUB(native_data_persist_state);
LINKSTUB(native_data_persist_syncs);
LINKSTUB(native_data_persist_writes);
LINKSTUB(native_data_write_back);
LINKSTUB(native_gop_gpu_offers);
LINKSTUB(native_gop_virtual);
LINKSTUB(native_gop_wait_reasons);
LINKSTUB(native_gop_wait_stats);
LINKSTUB(native_gpu_addon_released);
LINKSTUB(native_gpu_coherence_row);
LINKSTUB(native_gpu_row_count);
LINKSTUB(native_gpu_row_log);
LINKSTUB(native_gpu_walk_row);
LINKSTUB(native_iokit_busy_text);
LINKSTUB(native_keyboard_lid_closed);
LINKSTUB(native_legacy_client_pid);
LINKSTUB(native_legacy_copy_last);
LINKSTUB(native_legacy_copy_sum);
LINKSTUB(native_legacy_early_retires);
LINKSTUB(native_legacy_gop_virtual);
LINKSTUB(native_legacy_gpu_fallbacks);
LINKSTUB(native_legacy_snap_count);
LINKSTUB(native_legacy_transfer_bytes);
LINKSTUB(native_legacy_vsync_count);
LINKSTUB(native_lookup_count);
LINKSTUB(native_lookup_log);
LINKSTUB(native_owner_app_cryptex_stage);
LINKSTUB(native_owner_app_cryptex_status);
LINKSTUB(native_ram_block_sparse);
LINKSTUB(native_ufs_store_rd_ops);
LINKSTUB(native_vmm_hide_hits);
LINKSTUB(native_wifi_dump);
LINKSTUB(nw_wifi_where);
LINKSTUB(page_shift);
LINKSTUB(sheng_idle_sigp_cleared);
LINKSTUB(sheng_prof_cpu);
LINKSTUB(sheng_prof_ring);
LINKSTUB(sheng_sb_wait_tid);
LINKSTUB(sheng_sigp_recovered);

// --- function hooks referenced as plain externs ---

__attribute__((used)) int sheng_ethernet_probe(unsigned int *a, unsigned int *b, unsigned int *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((used)) int sheng_wifi_probe(unsigned int *a, unsigned int *b, unsigned int *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((used)) int sheng_software_aes_probe(void)
{
	return 0;
}

__attribute__((used)) int sheng_wcn_power_get(unsigned int owner)
{
	(void)owner;
	return 0;
}

__attribute__((used)) int sheng_wcn_power_put(unsigned int owner)
{
	(void)owner;
	return 0;
}

__attribute__((used)) int sheng_wcn_power_owners(void)
{
	return 0;
}

__attribute__((used)) unsigned long long native_legacy_swap_validation_observed(void)
{
	return 0;
}

__attribute__((used)) int iokit_physical_descriptor_close_notify(void *descriptor)
{
	(void)descriptor;
	return 0;
}

__attribute__((used)) int ml_static_mfree_prepare(void *address, unsigned long long size)
{
	(void)address; (void)size;
	return 0;
}
