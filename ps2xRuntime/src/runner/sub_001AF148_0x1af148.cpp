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

// Function: sub_001AF148
// Address: 0x1af148 - 0x1af1b8
void sub_001AF148_0x1af148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF148_0x1af148");
#endif

    switch (ctx->pc) {
        case 0x1af170u: goto label_1af170;
        case 0x1af184u: goto label_1af184;
        case 0x1af194u: goto label_1af194;
        default: break;
    }

    ctx->pc = 0x1af148u;

    // 0x1af148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af14c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af150: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af154: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1af154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1af158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1af158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af15c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1af15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1af160: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1af160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1af164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1af168: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1AF168u;
    SET_GPR_U32(ctx, 31, 0x1AF170u);
    ctx->pc = 0x1AF16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF168u;
    // 0x1af16c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1AF168u, 0x1AF170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF170u;
label_1af170:
    // 0x1af170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1af170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af174: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1af174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1af178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af17c: 0xc06bc0e  jal         func_1AF038
    ctx->pc = 0x1AF17Cu;
    SET_GPR_U32(ctx, 31, 0x1AF184u);
    ctx->pc = 0x1AF180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF17Cu;
    // 0x1af180: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF038u, 0x1AF17Cu, 0x1AF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF184u;
label_1af184:
    // 0x1af184: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF184u;
    {
        const bool branch_taken_0x1af184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF184u;
        // 0x1af188: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af184) {
            ctx->pc = 0x1AF194u;
            goto label_1af194;
        }
    }
    ctx->pc = 0x1AF18Cu;
    // 0x1af18c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1AF18Cu;
    SET_GPR_U32(ctx, 31, 0x1AF194u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1AF18Cu, 0x1AF194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF194u;
label_1af194:
    // 0x1af194: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1af194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af198: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af198u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af19c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af19cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af1a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1af1a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af1a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1af1a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1af1a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1af1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF1ACu;
        // 0x1af1b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF1B4u;
    // 0x1af1b4: 0x0  nop
    ctx->pc = 0x1af1b4u;
    // NOP
    ctx->pc = 0x1af1b8u;
}
