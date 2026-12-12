/* Generated offsets for 6.1.128-android14-11-31998796-abF956USQU2CYI7 */

#define STRUCT_OFFSETS_EXTRACTED \
    .task_prio = 0x84, \
    .task_normal_prio = 0x8c, \
    .task_sched_task_group = 0x548, \
    .task_pi_lock = 0x924, \
    .task_pi_waiters = 0x938, \
    .task_pi_top_task = 0x948, \
    .task_pi_blocked_on = 0x950, \
    .task_pid = 0x630, \
    .task_tgid = 0x634, \
    .task_atomic_flags = 0x5f0, \
    .task_real_cred = 0x830, \
    .task_cred = 0x838, \
    .task_comm = 0x848, \
    .task_tasks = 0x558, \
    .task_seccomp = 0x900,

OFFSETS_ENTRY(
    "6.1.128-android14-11-31998796-abF956USQU2CYI7",
    STRUCT_OFFSETS_EXTRACTED
    .waiter_compact = 1,
    .tracefs_leak = 1,
    .tracefs_event_id = 106,
    .tracefs_caller_off = 0xda848,
    .umh_root = 1,
    .sync_route = 1,
    .off_call_usermodehelper_exec_work = 0x000d308c,
    .off_system_unbound_wq = 0x0214ae50,
    .kimage_text_base = 0xffffffc080000000,
    .mm_struct_sz = 0x3c0,
    .page_slab_cache = 0x18,
    .kernel_phys_load = 0xa8000000,
    .pselect_waiter_shift = 1,
    .fops_ioctl = 0x50,
    .fops_compat_ioctl = 0x58,
    .fops_mmap = 0x60,
    .fops_open = 0x70,
    .fops_release = 0x80,
    .fops_splice_read = 0xc8,
    .fops_show_fdinfo = 0xe0,
    .cred_uid = 0x4,
    .cred_securebits = 0x24,
    .cred_caps = 0x28,
    .cred_security = 0x78,
    .consumer_core = 2,
    .off_init_task = 0x0215F8C0,
    .off_init_cred = 0x01700010,
    .off_root_task_group = 0x0234CDB0,
    .off_selinux_enforcing = 0x02421468,
    .off_selinux_blob_sizes = 0x016C15B8,
    .off_security_hook_heads = 0x016C0DF8,
    .off_kcalloc_caches = 0x016C0938,
    .off_anon_pipe_buf_ops = 0x011A6B88,
    .off_slide_nfulnl_logger = 0x02152420,
    .off_slide_boot_id = 0x024C35A8,
    .off_configfs_read_iter = 0x0046DFB8,
    .off_configfs_bin_write_iter = 0x0046E4E8,
    .off_copy_splice_read = 0x003EC2C8,
    .off_noop_llseek = 0x0039E518,
    .off_slide_loggers_0_1 = 0x02152978,
    .off_ashmem_misc_fops = 0x022BFBF8,
    .off_ashmem_fops = 0x0134E7B0,
    .off_ashmem_ioctl = 0x00CD9B54,
    .off_ashmem_compat_ioctl = 0x00CDA4BC,
    .off_ashmem_mmap = 0x00CDAAE4,
    .off_ashmem_open = 0x00CDA710,
    .off_ashmem_release = 0x00CDA798,
    .off_ashmem_show_fdinfo = 0x00CDABB8,
),

/* BTF fields not stored in kernel_offsets: */
#define WAITER_TREE 0x0
#define WAITER_PI_TREE 0x18
#define WAITER_TASK 0x30
#define WAITER_LOCK 0x38
#define WAITER_WAKE_STATE 0x40
#define WAITER_MM_CTX 0x50
#define CRED_UID 0x4
#define CRED_SECUREBITS 0x24
#define CRED_CAPS 0x28
#define CRED_SECURITY 0x78
#define SECCOMP_MODE 0x0
#define SECCOMP_FILTER_COUNT 0x4
#define SECCOMP_FILTER 0x8
#define FOPS_OWNER 0x0
#define FOPS_LLSEEK 0x8
#define FOPS_READ 0x10
#define FOPS_WRITE 0x18
#define FOPS_READ_ITER 0x20
#define FOPS_WRITE_ITER 0x28
#define FOPS_IOCTL 0x50
#define FOPS_COMPAT_IOCTL 0x58
#define FOPS_MMAP 0x60
#define FOPS_OPEN 0x70
#define FOPS_RELEASE 0x80
#define FOPS_SPLICE_READ 0xc8
#define FOPS_SHOW_FDINFO 0xe0
#define CFG_PAGE 0x18
#define CFG_NEEDS_READ_FILL 0x50
#define CFG_BIN_BUFFER 0x58
#define CFG_BIN_BUFFER_SIZE 0x60
#define CFG_CB_MAX_SIZE 0x64
#define STRUCT_PAGE_SIZE 0x40
#define STRUCT_PAGE_COMPOUND_HEAD 0x8
#define STRUCT_PAGE_TYPE 0x30
#define STRUCT_SLAB_CACHE 0x18
#define STRUCT_MM_STRUCT 0x3c0
