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

// Function: sub_0023CB98
// Address: 0x23cb98 - 0x23cc30
void sub_0023CB98_0x23cb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CB98_0x23cb98");
#endif

    switch (ctx->pc) {
        case 0x23cbc4u: goto label_23cbc4;
        case 0x23cbe0u: goto label_23cbe0;
        default: break;
    }

    ctx->pc = 0x23cb98u;

    // 0x23cb98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23cb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23cb9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23cb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23cba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23cba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23cba4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23cba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23cba8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23cba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23cbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23cbb0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x23cbb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23cbb8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23cbbc: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23CBBCu;
    SET_GPR_U32(ctx, 31, 0x23CBC4u);
    ctx->pc = 0x23CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CBBCu;
    // 0x23cbc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23CBBCu, 0x23CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBC4u;
label_23cbc4:
    // 0x23cbc4: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x23cbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x23cbc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23cbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23cbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbd0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CBD0u;
    {
        const bool branch_taken_0x23cbd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBD0u;
        // 0x23cbd4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbd0) {
            ctx->pc = 0x23CBE0u;
            goto label_23cbe0;
        }
    }
    ctx->pc = 0x23CBD8u;
    // 0x23cbd8: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x23CBD8u;
    SET_GPR_U32(ctx, 31, 0x23CBE0u);
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23CBD8u, 0x23CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBE0u;
label_23cbe0:
    // 0x23cbe0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x23cbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cbe4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23cbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbe8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23cbe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cbec: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x23cbecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x23cbf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cbf4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x23cbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cbf8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23cbf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x23cbfc: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x23cbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x23cc00: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x23cc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cc04: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23cc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x23cc08: 0xadd10000  sw          $s1, 0x0($t6)
    ctx->pc = 0x23cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 17));
    // 0x23cc0c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x23cc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cc10: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x23cc10u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x23cc14: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23cc14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cc18: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x23cc18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x23cc1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23cc1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23cc20: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23cc20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23cc24: 0x3e00008  jr          $ra
    ctx->pc = 0x23CC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC24u;
        // 0x23cc28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CC2Cu;
    // 0x23cc2c: 0x0  nop
    ctx->pc = 0x23cc2cu;
    // NOP
    ctx->pc = 0x23cc30u;
}
