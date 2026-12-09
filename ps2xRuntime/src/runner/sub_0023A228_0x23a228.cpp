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

// Function: sub_0023A228
// Address: 0x23a228 - 0x23a2c8
void sub_0023A228_0x23a228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A228_0x23a228");
#endif

    switch (ctx->pc) {
        case 0x23a244u: goto label_23a244;
        default: break;
    }

    ctx->pc = 0x23a228u;

    // 0x23a228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a22c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x23a22cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a230: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23a230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23a234: 0x10850021  beq         $a0, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x23A234u;
    {
        const bool branch_taken_0x23a234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x23A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A234u;
        // 0x23a238: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a234) {
            ctx->pc = 0x23A2BCu;
            goto label_23a2bc;
        }
    }
    ctx->pc = 0x23A23Cu;
    // 0x23a23c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x23a23cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x23a240: 0x25c96960  addiu       $t1, $t6, 0x6960
    ctx->pc = 0x23a240u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 26976));
label_23a244:
    // 0x23a244: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23A244u;
    {
        const bool branch_taken_0x23a244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A244u;
        // 0x23a248: 0x254c0010  addiu       $t4, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a244) {
            ctx->pc = 0x23A2A8u;
            goto label_23a2a8;
        }
    }
    ctx->pc = 0x23A24Cu;
    // 0x23a24c: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x23a24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x23a250: 0x8d4f0008  lw          $t7, 0x8($t2)
    ctx->pc = 0x23a250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x23a254: 0x244b0010  addiu       $t3, $v0, 0x10
    ctx->pc = 0x23a254u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23a258: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x23a258u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x23a25c: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x23a25cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x23a260: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x23a260u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x23a264: 0x8d4f000c  lw          $t7, 0xC($t2)
    ctx->pc = 0x23a264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x23a268: 0xac4f000c  sw          $t7, 0xC($v0)
    ctx->pc = 0x23a268u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 15));
    // 0x23a26c: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x23a26cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23a270: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x23a270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23a274: 0x8d4d0010  lw          $t5, 0x10($t2)
    ctx->pc = 0x23a274u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x23a278: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x23a278u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x23a27c: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x23a27cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x23a280: 0xac4d0010  sw          $t5, 0x10($v0)
    ctx->pc = 0x23a280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
    // 0x23a284: 0x8d4c0028  lw          $t4, 0x28($t2)
    ctx->pc = 0x23a284u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x23a288: 0x8d4f001c  lw          $t7, 0x1C($t2)
    ctx->pc = 0x23a288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x23a28c: 0x8d4e0020  lw          $t6, 0x20($t2)
    ctx->pc = 0x23a28cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x23a290: 0x8d4d0024  lw          $t5, 0x24($t2)
    ctx->pc = 0x23a290u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 36)));
    // 0x23a294: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x23a294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x23a298: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x23a298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x23a29c: 0xac4d0024  sw          $t5, 0x24($v0)
    ctx->pc = 0x23a29cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 13));
    // 0x23a2a0: 0xac4c0028  sw          $t4, 0x28($v0)
    ctx->pc = 0x23a2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 12));
    // 0x23a2a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23a2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a2a8:
    // 0x23a2a8: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x23a2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x23a2ac: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x23a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x23a2b0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23a2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23a2b4: 0x1485ffe3  bne         $a0, $a1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x23A2B4u;
    {
        const bool branch_taken_0x23a2b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x23A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2B4u;
        // 0x23a2b8: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2b4) {
            ctx->pc = 0x23A244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a244;
        }
    }
    ctx->pc = 0x23A2BCu;
label_23a2bc:
    // 0x23a2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x23A2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2BCu;
        // 0x23a2c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A2C4u;
    // 0x23a2c4: 0x0  nop
    ctx->pc = 0x23a2c4u;
    // NOP
    ctx->pc = 0x23a2c8u;
}
