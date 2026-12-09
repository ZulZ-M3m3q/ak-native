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

// Function: sub_001B7530
// Address: 0x1b7530 - 0x1b7588
void sub_001B7530_0x1b7530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7530_0x1b7530");
#endif

    switch (ctx->pc) {
        case 0x1b7530u: goto label_1b7530;
        case 0x1b7534u: goto label_1b7534;
        case 0x1b7538u: goto label_1b7538;
        case 0x1b753cu: goto label_1b753c;
        case 0x1b7540u: goto label_1b7540;
        case 0x1b7544u: goto label_1b7544;
        case 0x1b7548u: goto label_1b7548;
        case 0x1b754cu: goto label_1b754c;
        case 0x1b7550u: goto label_1b7550;
        case 0x1b7554u: goto label_1b7554;
        case 0x1b7558u: goto label_1b7558;
        case 0x1b755cu: goto label_1b755c;
        case 0x1b7560u: goto label_1b7560;
        case 0x1b7564u: goto label_1b7564;
        case 0x1b7568u: goto label_1b7568;
        case 0x1b756cu: goto label_1b756c;
        case 0x1b7570u: goto label_1b7570;
        case 0x1b7574u: goto label_1b7574;
        case 0x1b7578u: goto label_1b7578;
        case 0x1b757cu: goto label_1b757c;
        case 0x1b7580u: goto label_1b7580;
        case 0x1b7584u: goto label_1b7584;
        default: break;
    }

    ctx->pc = 0x1b7530u;

label_1b7530:
    // 0x1b7530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b7534:
    // 0x1b7534: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b7538:
    // 0x1b7538: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b753c:
    // 0x1b753c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b753cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7540:
    // 0x1b7540: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1b7540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1b7544:
    // 0x1b7544: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1b7544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
label_1b7548:
    // 0x1b7548: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b7548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b754c:
    // 0x1b754c: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1b754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1b7550:
    // 0x1b7550: 0xc082b46  jal         func_20AD18
label_1b7554:
    if (ctx->pc == 0x1B7554u) {
        ctx->pc = 0x1B7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7550u;
        // 0x1b7554: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7558u;
        goto label_1b7558;
    }
    ctx->pc = 0x1B7550u;
    SET_GPR_U32(ctx, 31, 0x1B7558u);
    ctx->pc = 0x1B7554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7550u;
    // 0x1b7554: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1B7550u, 0x1B7558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7558u;
label_1b7558:
    // 0x1b7558: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b7558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b755c:
    // 0x1b755c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1b7560:
    if (ctx->pc == 0x1B7560u) {
        ctx->pc = 0x1B7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B755Cu;
        // 0x1b7560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7564u;
        goto label_1b7564;
    }
    ctx->pc = 0x1B755Cu;
    {
        const bool branch_taken_0x1b755c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B755Cu;
        // 0x1b7560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b755c) {
            ctx->pc = 0x1B7574u;
            goto label_1b7574;
        }
    }
    ctx->pc = 0x1B7564u;
label_1b7564:
    // 0x1b7564: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b7564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7568:
    // 0x1b7568: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1b7568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1b756c:
    // 0x1b756c: 0x1c0f809  jalr        $t6
label_1b7570:
    if (ctx->pc == 0x1B7570u) {
        ctx->pc = 0x1B7574u;
        goto label_1b7574;
    }
    ctx->pc = 0x1B756Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B7574u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B756Cu, 0x1B7574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7574u;
label_1b7574:
    // 0x1b7574: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7578:
    // 0x1b7578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b757c:
    // 0x1b757c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b757cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b7580:
    // 0x1b7580: 0x3e00008  jr          $ra
label_1b7584:
    if (ctx->pc == 0x1B7584u) {
        ctx->pc = 0x1B7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7580u;
        // 0x1b7584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7588u;
        goto label_fallthrough_0x1b7580;
    }
    ctx->pc = 0x1B7580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7580u;
        // 0x1b7584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b7580:
    ctx->pc = 0x1B7588u;
}
