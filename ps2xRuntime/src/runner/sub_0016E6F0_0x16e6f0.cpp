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

// Function: sub_0016E6F0
// Address: 0x16e6f0 - 0x16e730
void sub_0016E6F0_0x16e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E6F0_0x16e6f0");
#endif

    switch (ctx->pc) {
        case 0x16e6fcu: goto label_16e6fc;
        case 0x16e710u: goto label_16e710;
        default: break;
    }

    ctx->pc = 0x16e6f0u;

    // 0x16e6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e6f4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x16e6f4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16e6fc:
    // 0x16e6fc: 0x8daf01ac  lw          $t7, 0x1AC($t5)
    ctx->pc = 0x16e6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 428)));
    // 0x16e700: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E700u;
    {
        const bool branch_taken_0x16e700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e700) {
            ctx->pc = 0x16E704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E700u;
            // 0x16e704: 0x8dae00d8  lw          $t6, 0xD8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E710u;
            goto label_16e710;
        }
    }
    ctx->pc = 0x16E708u;
    // 0x16e708: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E708u;
    {
        const bool branch_taken_0x16e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E708u;
        // 0x16e70c: 0x8ded00f4  lw          $t5, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e708) {
            ctx->pc = 0x16E6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e6fc;
        }
    }
    ctx->pc = 0x16E710u;
label_16e710:
    // 0x16e710: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16e710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e714: 0xa1af00d6  sb          $t7, 0xD6($t5)
    ctx->pc = 0x16e714u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 214), (uint8_t)GPR_U32(ctx, 15));
    // 0x16e718: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x16e718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e71c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x16e71cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16e720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e724: 0xadae00d8  sw          $t6, 0xD8($t5)
    ctx->pc = 0x16e724u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 14));
    // 0x16e728: 0x805b98c  j           func_16E630
    ctx->pc = 0x16E728u;
    ctx->pc = 0x16E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E728u;
    // 0x16e72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    sub_0016E630_0x16e630(rdram, ctx, runtime); return;
    ctx->pc = 0x16E730u;
}
