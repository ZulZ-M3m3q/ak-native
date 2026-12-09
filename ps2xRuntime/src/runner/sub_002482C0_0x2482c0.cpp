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

// Function: sub_002482C0
// Address: 0x2482c0 - 0x248328
void sub_002482C0_0x2482c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002482C0_0x2482c0");
#endif

    switch (ctx->pc) {
        case 0x2482e4u: goto label_2482e4;
        case 0x2482f4u: goto label_2482f4;
        default: break;
    }

    ctx->pc = 0x2482c0u;

    // 0x2482c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2482c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2482c4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2482c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2482c8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2482c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2482cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2482ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2482d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2482d4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2482d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2482d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2482d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482dc: 0x1091000b  beq         $a0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x2482DCu;
    {
        const bool branch_taken_0x2482dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x2482E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482DCu;
        // 0x2482e0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482dc) {
            ctx->pc = 0x24830Cu;
            goto label_24830c;
        }
    }
    ctx->pc = 0x2482E4u;
label_2482e4:
    // 0x2482e4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2482E4u;
    {
        const bool branch_taken_0x2482e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2482E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482E4u;
        // 0x2482e8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482e4) {
            ctx->pc = 0x2482FCu;
            goto label_2482fc;
        }
    }
    ctx->pc = 0x2482ECu;
    // 0x2482ec: 0xc08d516  jal         func_235458
    ctx->pc = 0x2482ECu;
    SET_GPR_U32(ctx, 31, 0x2482F4u);
    ctx->pc = 0x2482F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2482ECu;
    // 0x2482f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2482ECu, 0x2482F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482F4u;
label_2482f4:
    // 0x2482f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2482f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2482f8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2482f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2482fc:
    // 0x2482fc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2482fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x248300: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x248300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x248304: 0x1491fff7  bne         $a0, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x248304u;
    {
        const bool branch_taken_0x248304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x248308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248304u;
        // 0x248308: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248304) {
            ctx->pc = 0x2482E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2482e4;
        }
    }
    ctx->pc = 0x24830Cu;
label_24830c:
    // 0x24830c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24830cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248310: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x248310u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x248314: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x248314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248318: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x248318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24831c: 0x3e00008  jr          $ra
    ctx->pc = 0x24831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24831Cu;
        // 0x248320: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248324u;
    // 0x248324: 0x0  nop
    ctx->pc = 0x248324u;
    // NOP
    ctx->pc = 0x248328u;
}
