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

// Function: sub_0016E6B0
// Address: 0x16e6b0 - 0x16e6f0
void sub_0016E6B0_0x16e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E6B0_0x16e6b0");
#endif

    switch (ctx->pc) {
        case 0x16e6bcu: goto label_16e6bc;
        case 0x16e6d0u: goto label_16e6d0;
        default: break;
    }

    ctx->pc = 0x16e6b0u;

    // 0x16e6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e6b4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x16e6b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16e6bc:
    // 0x16e6bc: 0x8daf01ac  lw          $t7, 0x1AC($t5)
    ctx->pc = 0x16e6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 428)));
    // 0x16e6c0: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E6C0u;
    {
        const bool branch_taken_0x16e6c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e6c0) {
            ctx->pc = 0x16E6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E6C0u;
            // 0x16e6c4: 0x8dae00d8  lw          $t6, 0xD8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E6D0u;
            goto label_16e6d0;
        }
    }
    ctx->pc = 0x16E6C8u;
    // 0x16e6c8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E6C8u;
    {
        const bool branch_taken_0x16e6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6C8u;
        // 0x16e6cc: 0x8ded00f4  lw          $t5, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6c8) {
            ctx->pc = 0x16E6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e6bc;
        }
    }
    ctx->pc = 0x16E6D0u;
label_16e6d0:
    // 0x16e6d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16e6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e6d4: 0xa1af00d6  sb          $t7, 0xD6($t5)
    ctx->pc = 0x16e6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 214), (uint8_t)GPR_U32(ctx, 15));
    // 0x16e6d8: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x16e6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6dc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x16e6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x16e6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e6e4: 0xadae00d8  sw          $t6, 0xD8($t5)
    ctx->pc = 0x16e6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 14));
    // 0x16e6e8: 0x805b98c  j           func_16E630
    ctx->pc = 0x16E6E8u;
    ctx->pc = 0x16E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E6E8u;
    // 0x16e6ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    sub_0016E630_0x16e630(rdram, ctx, runtime); return;
    ctx->pc = 0x16E6F0u;
}
