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

// Function: sub_001B22D8
// Address: 0x1b22d8 - 0x1b2350
void sub_001B22D8_0x1b22d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B22D8_0x1b22d8");
#endif

    switch (ctx->pc) {
        case 0x1b2308u: goto label_1b2308;
        case 0x1b2320u: goto label_1b2320;
        default: break;
    }

    ctx->pc = 0x1b22d8u;

    // 0x1b22d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b22d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b22dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b22dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b22e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b22e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b22e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b22e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b22e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b22e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b22ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b22ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b22f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b22f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b22f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b22f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b22f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b22f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b22fc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b22fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1b2300: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B2300u;
    SET_GPR_U32(ctx, 31, 0x1B2308u);
    ctx->pc = 0x1B2304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2300u;
    // 0x1b2304: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B2300u, 0x1B2308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2308u;
label_1b2308:
    // 0x1b2308: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b2308u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b230c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b230cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2310: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b2310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2314: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b2314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2318: 0xc06c878  jal         func_1B21E0
    ctx->pc = 0x1B2318u;
    SET_GPR_U32(ctx, 31, 0x1B2320u);
    ctx->pc = 0x1B231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2318u;
    // 0x1b231c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21E0u, 0x1B2318u, 0x1B2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2320u;
label_1b2320:
    // 0x1b2320: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2320u;
    {
        const bool branch_taken_0x1b2320 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2320u;
        // 0x1b2324: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2320) {
            ctx->pc = 0x1B2334u;
            goto label_1b2334;
        }
    }
    ctx->pc = 0x1B2328u;
    // 0x1b2328: 0xf  sync
    ctx->pc = 0x1b2328u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b232c: 0x42000038  ei
    ctx->pc = 0x1b232cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b2330: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2334:
    // 0x1b2334: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b2334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2338: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b2338u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b233c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b233cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b2340: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b2340u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2344: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b2344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2348: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2348u;
        // 0x1b234c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2350u;
}
