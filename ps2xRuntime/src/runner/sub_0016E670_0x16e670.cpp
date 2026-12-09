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

// Function: sub_0016E670
// Address: 0x16e670 - 0x16e6b0
void sub_0016E670_0x16e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E670_0x16e670");
#endif

    switch (ctx->pc) {
        case 0x16e67cu: goto label_16e67c;
        case 0x16e690u: goto label_16e690;
        default: break;
    }

    ctx->pc = 0x16e670u;

    // 0x16e670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e674: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x16e674u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16e67c:
    // 0x16e67c: 0x8daf01ac  lw          $t7, 0x1AC($t5)
    ctx->pc = 0x16e67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 428)));
    // 0x16e680: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E680u;
    {
        const bool branch_taken_0x16e680 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e680) {
            ctx->pc = 0x16E684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E680u;
            // 0x16e684: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E690u;
            goto label_16e690;
        }
    }
    ctx->pc = 0x16E688u;
    // 0x16e688: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E688u;
    {
        const bool branch_taken_0x16e688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E688u;
        // 0x16e68c: 0x8ded00f4  lw          $t5, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e688) {
            ctx->pc = 0x16E67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e67c;
        }
    }
    ctx->pc = 0x16E690u;
label_16e690:
    // 0x16e690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e694: 0xa1af00d6  sb          $t7, 0xD6($t5)
    ctx->pc = 0x16e694u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 214), (uint8_t)GPR_U32(ctx, 15));
    // 0x16e698: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x16e698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e69c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16e69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16e6a0: 0xadae00d8  sw          $t6, 0xD8($t5)
    ctx->pc = 0x16e6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 14));
    // 0x16e6a4: 0x805b98c  j           func_16E630
    ctx->pc = 0x16E6A4u;
    ctx->pc = 0x16E6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E6A4u;
    // 0x16e6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    sub_0016E630_0x16e630(rdram, ctx, runtime); return;
    ctx->pc = 0x16E6ACu;
    // 0x16e6ac: 0x0  nop
    ctx->pc = 0x16e6acu;
    // NOP
    ctx->pc = 0x16e6b0u;
}
