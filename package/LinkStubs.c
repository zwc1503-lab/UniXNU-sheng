// SPDX-License-Identifier: BSD-2-Clause-Patent
// Generated weak definitions for the __attribute__((weak_import)) data symbols the board
// sources reference. An unresolved weak import still lands in the image chained-fixup
// imports table, which XnuPrelink rejects ("Chained fixup imports are not supported"),
// so every one is defined here. All definitions are weak: a component that ships the real
// implementation overrides them. No libc headers are included: the kernel build defines its own
// integer typedefs, and including <stdint.h> here collides with them.

/* 421 symbols */
#define LINKSTUB(name) __attribute__((weak, used)) unsigned long long name

LINKSTUB(armcpu_ipi_interrupts);
LINKSTUB(armcpu_sleep_stats);
LINKSTUB(armcpu_timer_interrupts);
LINKSTUB(boot_client_count);
LINKSTUB(boot_client_ring);
LINKSTUB(boot_client_target_count);
LINKSTUB(boot_client_targets)[32];
LINKSTUB(boot_cpu_count);
LINKSTUB(boot_cpu_ring);
LINKSTUB(boot_diag_alloc);
LINKSTUB(boot_diag_errors);
LINKSTUB(boot_diag_files);
LINKSTUB(boot_diag_skipped);
LINKSTUB(boot_process_attempts);
LINKSTUB(boot_process_busy);
LINKSTUB(boot_process_rows)[10][120];
LINKSTUB(boot_progress_banner_rows);
LINKSTUB(boot_progress_banner_text)[49][120];
LINKSTUB(boot_progress_ext)[8][48];
LINKSTUB(boot_progress_ext_wide)[2][112];
LINKSTUB(boot_progress_page_text)[48][120];
LINKSTUB(boot_progress_panic_text)[2048];
LINKSTUB(boot_progress_throw_text)[330];
LINKSTUB(boot_ptime_count);
LINKSTUB(boot_ptime_ring);
LINKSTUB(boot_ui_trace_index);
LINKSTUB(boot_ui_trace_label)[120];
LINKSTUB(boot_ui_trace_phase);
LINKSTUB(boot_ui_trace_ready);
LINKSTUB(boot_ui_trace_rows)[14][120];
LINKSTUB(cs_native4k_chunks_made);
LINKSTUB(cs_native4k_digest_wall)[2];
LINKSTUB(cs_native4k_read_ticks);
LINKSTUB(cs_native4k_ready_blobs);
LINKSTUB(cs_text_fixup_applied);
LINKSTUB(cs_text_fixup_parsed);
LINKSTUB(debug_buf_base);
LINKSTUB(iris_media_stats)[14];
LINKSTUB(kernel_debugger_entry_count);
LINKSTUB(max_mem);
LINKSTUB(ml_outside_memory_pages);
LINKSTUB(ml_timebase_scale_den);
LINKSTUB(ml_timebase_scale_num);
LINKSTUB(native_adreno_audit_attr);
LINKSTUB(native_adreno_audit_ticks);
LINKSTUB(native_adreno_bo_contig)[2];
LINKSTUB(native_adreno_bo_memory)[8];
LINKSTUB(native_adreno_bo_owners)[24][4];
LINKSTUB(native_adreno_bo_sizes)[6][2];
LINKSTUB(native_adreno_cache_stats)[5];
LINKSTUB(native_adreno_client_bytes)[5][2];
LINKSTUB(native_adreno_client_log)[8];
LINKSTUB(native_adreno_client_stats)[5][6];
LINKSTUB(native_adreno_client_text)[8];
LINKSTUB(native_adreno_coherence)[8];
LINKSTUB(native_adreno_coherent_skips)[4];
LINKSTUB(native_adreno_cp_aperture)[4];
LINKSTUB(native_adreno_cp_image)[22];
LINKSTUB(native_adreno_export_stats)[4];
LINKSTUB(native_adreno_fault_owner)[20];
LINKSTUB(native_adreno_fault_place)[4];
LINKSTUB(native_adreno_fence_pending)[8];
LINKSTUB(native_adreno_fence_phys);
LINKSTUB(native_adreno_fence_wait)[8];
LINKSTUB(native_adreno_fence_wake)[8];
LINKSTUB(native_adreno_freed_outside);
LINKSTUB(native_adreno_global_fault)[4];
LINKSTUB(native_adreno_ib_log)[4][4 + 28];
LINKSTUB(native_adreno_ib_log_count);
LINKSTUB(native_adreno_import_diag)[10];
LINKSTUB(native_adreno_import_fail_pa);
LINKSTUB(native_adreno_import_live)[3 + 8 * 4];
LINKSTUB(native_adreno_import_memory)[4];
LINKSTUB(native_adreno_import_owners)[24][4];
LINKSTUB(native_adreno_import_persistent)[2];
LINKSTUB(native_adreno_import_stage);
LINKSTUB(native_adreno_impw_seed_skip);
LINKSTUB(native_adreno_io_coherent);
LINKSTUB(native_adreno_job_time)[8];
LINKSTUB(native_adreno_kernel_alloc_fail)[6];
LINKSTUB(native_adreno_long_jobs)[8][8];
LINKSTUB(native_adreno_maint_all);
LINKSTUB(native_adreno_maint_kind)[8][3];
LINKSTUB(native_adreno_maint_phase)[8][2];
LINKSTUB(native_adreno_maint_scoped);
LINKSTUB(native_adreno_maint_walk)[8];
LINKSTUB(native_adreno_map_fail)[7][2];
LINKSTUB(native_adreno_map_met)[7];
LINKSTUB(native_adreno_metal_askers)[12];
LINKSTUB(native_adreno_metal_rows)[48][96];
LINKSTUB(native_adreno_method_stats)[20][4];
LINKSTUB(native_adreno_mount_fail)[4];
LINKSTUB(native_adreno_obs3_stats)[2][26];
LINKSTUB(native_adreno_pool_fallbacks)[8];
LINKSTUB(native_adreno_pool_scrubbing)[16][2];
LINKSTUB(native_adreno_pool_state)[12];
LINKSTUB(native_adreno_pool_stats_uncached)[2];
LINKSTUB(native_adreno_pool_views)[5];
LINKSTUB(native_adreno_pool_zero)[4];
LINKSTUB(native_adreno_preempt_nudges);
LINKSTUB(native_adreno_prio_count);
LINKSTUB(native_adreno_prio_log)[32][6];
LINKSTUB(native_adreno_reassert_ticks);
LINKSTUB(native_adreno_recover_trace)[4];
LINKSTUB(native_adreno_recovery)[8];
LINKSTUB(native_adreno_recovery_fault)[5];
LINKSTUB(native_adreno_ring_log)[4][4 + 112];
LINKSTUB(native_adreno_ring_log_count);
LINKSTUB(native_adreno_slow_jobs)[16][8];
LINKSTUB(native_adreno_stall)[24];
LINKSTUB(native_adreno_stall_fault)[32];
LINKSTUB(native_adreno_stall_find)[14];
LINKSTUB(native_adreno_stall_hang);
LINKSTUB(native_adreno_stall_kick)[26];
LINKSTUB(native_adreno_stall_log_count);
LINKSTUB(native_adreno_stall_mem)[59];
LINKSTUB(native_adreno_stall_ring)[10];
LINKSTUB(native_adreno_submit_ibs)[4];
LINKSTUB(native_adreno_submit_us)[8];
LINKSTUB(native_adreno_switch_count);
LINKSTUB(native_adreno_switch_timeout)[2][30];
LINKSTUB(native_adreno_sync_audit)[6];
LINKSTUB(native_adreno_sync_skips)[2];
LINKSTUB(native_adreno_table_pages)[4];
LINKSTUB(native_adreno_table_switches)[8];
LINKSTUB(native_adreno_tl_cap);
LINKSTUB(native_adreno_tl_count);
LINKSTUB(native_adreno_unstick)[15];
LINKSTUB(native_adreno_view_diag)[6];
LINKSTUB(native_adreno_view_owners)[24][4];
LINKSTUB(native_adreno_vm_fail)[4];
LINKSTUB(native_adreno_vm_kind_us)[5][3];
LINKSTUB(native_adreno_vm_phase_us)[2][8];
LINKSTUB(native_adreno_wait_outer)[5];
LINKSTUB(native_adreno_walk_coherent)[3];
LINKSTUB(native_adreno_wc_audit)[6];
LINKSTUB(native_adreno_wc_distrusted);
LINKSTUB(native_adreno_window_overflow)[4][3];
LINKSTUB(native_adreno_wptr_fence)[4];
LINKSTUB(native_adsp_audio)[8];
LINKSTUB(native_adsp_stats)[16];
LINKSTUB(native_adsp_text)[96];
LINKSTUB(native_aes_bytes);
LINKSTUB(native_aes_completed);
LINKSTUB(native_aes_fairplay_key_uses);
LINKSTUB(native_aes_last_unsupported_selector);
LINKSTUB(native_aes_nonce_key_uses);
LINKSTUB(native_aes_registered);
LINKSTUB(native_aes_unsupported_key);
LINKSTUB(native_audio_amps)[6][4];
LINKSTUB(native_audio_clock)[4];
LINKSTUB(native_audio_pa);
LINKSTUB(native_audio_passed);
LINKSTUB(native_audio_requests)[17];
LINKSTUB(native_audio_service)[8];
LINKSTUB(native_audio_stats)[16];
LINKSTUB(native_audio_sync)[5];
LINKSTUB(native_backlight_request)[6];
LINKSTUB(native_backlight_stats)[16];
LINKSTUB(native_battery_raw)[10];
LINKSTUB(native_battery_stats)[16];
LINKSTUB(native_bluetooth_boot_rx)[512];
LINKSTUB(native_bluetooth_boot_rx_length);
LINKSTUB(native_bluetooth_boot_state)[12];
LINKSTUB(native_bluetooth_boot_tail)[256];
LINKSTUB(native_bluetooth_boot_tail_length);
LINKSTUB(native_bluetooth_boot_text);
LINKSTUB(native_bluetooth_boot_text_length);
LINKSTUB(native_bluetooth_discovery)[18];
LINKSTUB(native_bluetooth_ibs)[8];
LINKSTUB(native_bluetooth_processes)[4];
LINKSTUB(native_bluetooth_stats)[32];
LINKSTUB(native_buttons_stats)[10];
LINKSTUB(native_charger_auth_stats)[32];
LINKSTUB(native_charger_pmic)[2 + 5 * 7];
LINKSTUB(native_charger_stats)[16];
LINKSTUB(native_cpufreq_boosts);
LINKSTUB(native_cpufreq_count);
LINKSTUB(native_cpufreq_frame)[2];
LINKSTUB(native_cpufreq_gov)[9];
LINKSTUB(native_cpufreq_ramp)[9];
LINKSTUB(native_cpufreq_ring);
LINKSTUB(native_cpufreq_row)[120];
LINKSTUB(native_cpufreq_stage);
LINKSTUB(native_cpufreq_throttle)[9];
LINKSTUB(native_cryptex_os_stage);
LINKSTUB(native_cryptex_os_status);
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
LINKSTUB(native_devauth_stats)[16];
LINKSTUB(native_dpu_more)[40];
LINKSTUB(native_dpu_pipes)[54];
LINKSTUB(native_dpu_stats)[20];
LINKSTUB(native_gestalt_cache_status);
LINKSTUB(native_gop_gpu_offers);
LINKSTUB(native_gop_virtual);
LINKSTUB(native_gop_wait_reasons)[4];
LINKSTUB(native_gop_wait_ring)[64][3];
LINKSTUB(native_gop_wait_ring_count);
LINKSTUB(native_gop_wait_stats)[7];
LINKSTUB(native_gpu_addon2_stage);
LINKSTUB(native_gpu_addon2_status);
LINKSTUB(native_gpu_addon3_stage);
LINKSTUB(native_gpu_addon3_status);
LINKSTUB(native_gpu_addon4_stage);
LINKSTUB(native_gpu_addon4_status);
LINKSTUB(native_gpu_addon5_stage);
LINKSTUB(native_gpu_addon5_status);
LINKSTUB(native_gpu_addon_error);
LINKSTUB(native_gpu_addon_failed);
LINKSTUB(native_gpu_addon_files);
LINKSTUB(native_gpu_addon_released);
LINKSTUB(native_gpu_addon_same);
LINKSTUB(native_gpu_addon_stage);
LINKSTUB(native_gpu_addon_status);
LINKSTUB(native_gpu_addon_written);
LINKSTUB(native_gpu_coherence_row)[120];
LINKSTUB(native_gpu_dcvs)[15];
LINKSTUB(native_gpu_dcvs_log_count);
LINKSTUB(native_gpu_dcvs_reasons)[9];
LINKSTUB(native_gpu_dcvs_windows)[8];
LINKSTUB(native_gpu_idle_sleeps);
LINKSTUB(native_gpu_idle_spins);
LINKSTUB(native_gpu_idle_timeouts);
LINKSTUB(native_gpu_perf_vote)[2];
LINKSTUB(native_gpu_pool_board)[4];
LINKSTUB(native_gpu_pool_reserved_kib);
LINKSTUB(native_gpu_preempt)[8];
LINKSTUB(native_gpu_restart)[4];
LINKSTUB(native_gpu_row_count);
LINKSTUB(native_gpu_row_log)[40][52];
LINKSTUB(native_gpu_walk_row)[80];
LINKSTUB(native_hid_input_command);
LINKSTUB(native_hid_input_events)[8];
LINKSTUB(native_hid_input_props)[1024];
LINKSTUB(native_hid_input_registry)[2048];
LINKSTUB(native_hid_input_results)[8];
LINKSTUB(native_iokit_busy_text)[4][192];
LINKSTUB(native_keyboard_accel)[4];
LINKSTUB(native_keyboard_census);
LINKSTUB(native_keyboard_hid_stats)[6];
LINKSTUB(native_keyboard_lid_closed);
LINKSTUB(native_keyboard_stats)[17];
LINKSTUB(native_keyboard_touch_range)[4];
LINKSTUB(native_legacy_c2_stats)[8];
LINKSTUB(native_legacy_center_half)[2];
LINKSTUB(native_legacy_client_calls);
LINKSTUB(native_legacy_client_class)[64];
LINKSTUB(native_legacy_client_pid);
LINKSTUB(native_legacy_client_status);
LINKSTUB(native_legacy_client_type);
LINKSTUB(native_legacy_copy_bytes_last);
LINKSTUB(native_legacy_copy_bytes_sum);
LINKSTUB(native_legacy_copy_last);
LINKSTUB(native_legacy_copy_max);
LINKSTUB(native_legacy_copy_n);
LINKSTUB(native_legacy_copy_sum);
LINKSTUB(native_legacy_direct)[14];
LINKSTUB(native_legacy_e1_stats)[16];
LINKSTUB(native_legacy_early_retires);
LINKSTUB(native_legacy_frame_color_counts)[8][4];
LINKSTUB(native_legacy_frame_color_other)[8];
LINKSTUB(native_legacy_frame_colors)[8][4];
LINKSTUB(native_legacy_frame_count);
LINKSTUB(native_legacy_frame_kind)[32];
LINKSTUB(native_legacy_frame_lag)[8];
LINKSTUB(native_legacy_frame_stats)[32][5];
LINKSTUB(native_legacy_frame_time)[32];
LINKSTUB(native_legacy_gop_bytes);
LINKSTUB(native_legacy_gop_physical);
LINKSTUB(native_legacy_gop_virtual);
LINKSTUB(native_legacy_gpu_fallbacks);
LINKSTUB(native_legacy_guard_slot);
LINKSTUB(native_legacy_pm_callbacks);
LINKSTUB(native_legacy_pm_calls);
LINKSTUB(native_legacy_pm_stage);
LINKSTUB(native_legacy_prepare_attempts);
LINKSTUB(native_legacy_prepare_calls);
LINKSTUB(native_legacy_prepare_reason);
LINKSTUB(native_legacy_rej_class)[32];
LINKSTUB(native_legacy_rej_options)[3];
LINKSTUB(native_legacy_rej_reason);
LINKSTUB(native_legacy_rej_rects)[2][4];
LINKSTUB(native_legacy_rej_size)[2];
LINKSTUB(native_legacy_rej_state)[3];
LINKSTUB(native_legacy_rej_surface)[7];
LINKSTUB(native_legacy_rej_surfaces)[4];
LINKSTUB(native_legacy_retirement_calls);
LINKSTUB(native_legacy_ring_cap);
LINKSTUB(native_legacy_ring_count);
LINKSTUB(native_legacy_scan_return)[3];
LINKSTUB(native_legacy_snap)[64][2];
LINKSTUB(native_legacy_snap_count);
LINKSTUB(native_legacy_stage);
LINKSTUB(native_legacy_surfaces)[14];
LINKSTUB(native_legacy_swap_accepted_count);
LINKSTUB(native_legacy_swap_rejected_count);
LINKSTUB(native_legacy_swap_validation_calls);
LINKSTUB(native_legacy_swap_validation_reason);
LINKSTUB(native_legacy_swap_validation_result);
LINKSTUB(native_legacy_swapstat)[16];
LINKSTUB(native_legacy_transfer_bytes);
LINKSTUB(native_legacy_transfer_calls);
LINKSTUB(native_legacy_transfer_status);
LINKSTUB(native_legacy_vsync_count);
LINKSTUB(native_legacy_vsync_ring);
LINKSTUB(native_lookup_count);
LINKSTUB(native_lookup_log)[160][112];
LINKSTUB(native_ls_store_status);
LINKSTUB(native_mic_capture)[8];
LINKSTUB(native_mic_regs)[16];
LINKSTUB(native_mic_stats)[16];
LINKSTUB(native_owner_app_cryptex_stage);
LINKSTUB(native_owner_app_cryptex_status);
LINKSTUB(native_pmic_rtc)[3];
LINKSTUB(native_pmic_rtc_offset)[3];
LINKSTUB(native_qrtr_stats)[16];
LINKSTUB(native_qrtr_text)[96];
LINKSTUB(native_ram_block_sparse);
LINKSTUB(native_staged_apps_dirs);
LINKSTUB(native_staged_apps_error);
LINKSTUB(native_staged_apps_failed);
LINKSTUB(native_staged_apps_files);
LINKSTUB(native_staged_apps_mib);
LINKSTUB(native_staged_apps_path)[96];
LINKSTUB(native_staged_apps_stage);
LINKSTUB(native_staged_union_stage);
LINKSTUB(native_staged_union_status);
LINKSTUB(native_swipe_stats)[16];
LINKSTUB(native_thermal_info)[9];
LINKSTUB(native_thermal_lmh)[3][8];
LINKSTUB(native_thermal_now)[16];
LINKSTUB(native_thermal_over)[3];
LINKSTUB(native_touch_cost)[9];
LINKSTUB(native_touch_doze)[4];
LINKSTUB(native_touch_edge_install)[3];
LINKSTUB(native_touch_edge_stats)[4];
LINKSTUB(native_touch_extent)[4];
LINKSTUB(native_touch_hid_multi)[3];
LINKSTUB(native_touch_hold)[14];
LINKSTUB(native_touch_irq_stats)[4];
LINKSTUB(native_touch_jitter)[3];
LINKSTUB(native_touch_loop_step);
LINKSTUB(native_touch_report_count);
LINKSTUB(native_touch_report_ring);
LINKSTUB(native_touch_rows)[4][120];
LINKSTUB(native_touch_spi_wait)[8];
LINKSTUB(native_touch_stage_req);
LINKSTUB(native_touch_stroke_count);
LINKSTUB(native_touch_strokes)[16][7];
LINKSTUB(native_ufs_block_reads);
LINKSTUB(native_ufs_dpu_check)[8];
LINKSTUB(native_ufs_dpu_smmu)[24];
LINKSTUB(native_ufs_dpu_state);
LINKSTUB(native_ufs_probe_calls);
LINKSTUB(native_ufs_root_failure);
LINKSTUB(native_ufs_root_step);
LINKSTUB(native_ufs_store_rd_ops);
LINKSTUB(native_ufs_verify_ticks);
LINKSTUB(native_usb_stats)[54];
LINKSTUB(native_video_alloc)[5];
LINKSTUB(native_video_fw_error)[6][200];
LINKSTUB(native_video_fw_errors);
LINKSTUB(native_video_fw_lines);
LINKSTUB(native_video_fw_text)[4][100];
LINKSTUB(native_video_stats)[24];
LINKSTUB(native_video_text)[128];
LINKSTUB(native_vmm_hide_hits);
LINKSTUB(native_wi_count);
LINKSTUB(native_wi_log)[4][100];
LINKSTUB(native_wifi_cfg)[32];
LINKSTUB(native_wifi_chip)[16];
LINKSTUB(native_wifi_dump)[108];
LINKSTUB(native_wifi_ep)[16];
LINKSTUB(native_wifi_ev)[48];
LINKSTUB(native_wifi_ldo)[24];
LINKSTUB(native_wifi_mhi)[16];
LINKSTUB(native_wifi_mhi_ms)[8];
LINKSTUB(native_wifi_note)[128][112];
LINKSTUB(native_wifi_note_n);
LINKSTUB(native_wifi_pmic)[472];
LINKSTUB(native_wifi_pon)[12];
LINKSTUB(native_wifi_stats)[29];
LINKSTUB(native_wifi_text)[512][112];
LINKSTUB(native_wifi_text_n);
LINKSTUB(nw_wifi_where)[4];
LINKSTUB(page_shift);
LINKSTUB(qbt_transport_activity)[4];
LINKSTUB(sheng_edge_cross_type_steals)[2];
LINKSTUB(sheng_edge_idle_beside_queued)[2][8];
LINKSTUB(sheng_exc_count);
LINKSTUB(sheng_exc_ring)[4];
LINKSTUB(sheng_idle_sigp_cleared);
LINKSTUB(sheng_prof_cpu)[8];
LINKSTUB(sheng_prof_head);
LINKSTUB(sheng_prof_ring)[1024];
LINKSTUB(sheng_sb_wait_tid);
LINKSTUB(sheng_sigp_recovered);
LINKSTUB(sheng_sleep_stats)[8];
LINKSTUB(sheng_software_aes_state);
LINKSTUB(vm_page_active_count);
LINKSTUB(vm_page_wire_count);
LINKSTUB(vt_host_error_value);
LINKSTUB(vt_host_sessions);
LINKSTUB(vt_host_trace)[64][112];
LINKSTUB(vt_host_trace_count);
LINKSTUB(vt_paravirt_stage);

// --- function hooks referenced as plain externs by the board sources ---

__attribute__((weak)) int sheng_ethernet_probe(unsigned int *a, unsigned int *b, unsigned int *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((weak)) int sheng_wifi_probe(unsigned int *a, unsigned int *b, unsigned int *c)
{
	(void)a; (void)b; (void)c;
	return 0;
}

__attribute__((weak)) int sheng_software_aes_probe(void)
{
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_get(unsigned int owner)
{
	(void)owner;
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_put(unsigned int owner)
{
	(void)owner;
	return 0;
}

__attribute__((weak)) int sheng_wcn_power_owners(void)
{
	return 0;
}

__attribute__((weak)) unsigned long long native_legacy_swap_validation_observed(void)
{
	return 0;
}

__attribute__((weak)) int iokit_physical_descriptor_close_notify(void *descriptor)
{
	(void)descriptor;
	return 0;
}

__attribute__((weak)) int ml_static_mfree_prepare(void *address, unsigned long long size)
{
	(void)address; (void)size;
	return 0;
}

// --- counters declared with multi-variable extern statements, which the generator's pattern misses ---

__attribute__((weak)) unsigned long long cs_native4k_chunk_ticks;
__attribute__((weak)) unsigned long long cs_native4k_record_ticks;
__attribute__((weak)) unsigned long long cs_native4k_digest_wall[2];
__attribute__((weak)) unsigned long long cs_native4k_digest_cpu[2];
__attribute__((weak)) unsigned long long cs_native4k_digest_bytes[2];
__attribute__((weak)) unsigned long long native_legacy_last_display_wait;
__attribute__((weak)) unsigned long long native_legacy_request_layout;
