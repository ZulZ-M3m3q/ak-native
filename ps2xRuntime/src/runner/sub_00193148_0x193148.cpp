#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00193148
// Address: 0x193148 - 0x1931a0
void sub_00193148_0x193148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193148_0x193148");
#endif

    switch (ctx->pc) {
        case 0x19316cu: goto label_19316c;
        case 0x193180u: goto label_193180;
        default: break;
    }

    ctx->pc = 0x193148u;

    // 0x193148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19314c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19314cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193150: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x193154: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x193154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x193158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19315c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19315cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x193160: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x193160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193164: 0xc064b76  jal         func_192DD8
    ctx->pc = 0x193164u;
    SET_GPR_U32(ctx, 31, 0x19316Cu);
    ctx->pc = 0x193168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193164u;
    // 0x193168: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DD8u, 0x193164u, 0x19316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19316Cu;
label_19316c:
    // 0x19316c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193170: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x193170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193174: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193178: 0xc064c68  jal         func_1931A0
    ctx->pc = 0x193178u;
    SET_GPR_U32(ctx, 31, 0x193180u);
    ctx->pc = 0x19317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193178u;
    // 0x19317c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1931A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1931A0u, 0x193178u, 0x193180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193180u;
label_193180:
    // 0x193180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193184: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193184u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193188: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193188u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19318c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19318cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193190: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x193190u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193194: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x193194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x193198: 0x8064c08  j           func_193020
    ctx->pc = 0x193198u;
    ctx->pc = 0x19319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193198u;
    // 0x19319c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193020u, 0x193198u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1931A0u;
}
