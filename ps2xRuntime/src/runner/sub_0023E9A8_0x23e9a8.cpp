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

// Function: sub_0023E9A8
// Address: 0x23e9a8 - 0x23ea20
void sub_0023E9A8_0x23e9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E9A8_0x23e9a8");
#endif

    switch (ctx->pc) {
        case 0x23e9d8u: goto label_23e9d8;
        case 0x23e9e0u: goto label_23e9e0;
        default: break;
    }

    ctx->pc = 0x23e9a8u;

    // 0x23e9a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e9ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23e9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23e9b0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23e9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23e9b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23e9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23e9b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23e9b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e9bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23e9c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e9c4: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x23e9c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23e9c8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x23e9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23e9cc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23E9CCu;
    {
        const bool branch_taken_0x23e9cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9CCu;
        // 0x23e9d0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9cc) {
            ctx->pc = 0x23E9FCu;
            goto label_23e9fc;
        }
    }
    ctx->pc = 0x23E9D4u;
    // 0x23e9d4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23e9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23e9d8:
    // 0x23e9d8: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23E9D8u;
    SET_GPR_U32(ctx, 31, 0x23E9E0u);
    ctx->pc = 0x23E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9D8u;
    // 0x23e9dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23E9D8u, 0x23E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9E0u;
label_23e9e0:
    // 0x23e9e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e9e4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E9E4u;
    {
        const bool branch_taken_0x23e9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e9e4) {
            ctx->pc = 0x23E9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E9E4u;
            // 0x23e9e8: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E9F4u;
            goto label_23e9f4;
        }
    }
    ctx->pc = 0x23E9ECu;
    // 0x23e9ec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x23e9ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e9f0: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23e9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23e9f4:
    // 0x23e9f4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E9F4u;
    {
        const bool branch_taken_0x23e9f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9F4u;
        // 0x23e9f8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9f4) {
            ctx->pc = 0x23E9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e9d8;
        }
    }
    ctx->pc = 0x23E9FCu;
label_23e9fc:
    // 0x23e9fc: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x23e9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x23ea00: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23ea00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23ea04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ea08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23ea08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23ea0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23ea0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ea10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23ea10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23ea14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23ea14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ea18: 0x3e00008  jr          $ra
    ctx->pc = 0x23EA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA18u;
        // 0x23ea1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EA20u;
}
