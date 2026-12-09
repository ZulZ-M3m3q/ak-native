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

// Function: sub_0023EB98
// Address: 0x23eb98 - 0x23ec10
void sub_0023EB98_0x23eb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EB98_0x23eb98");
#endif

    switch (ctx->pc) {
        case 0x23ebc8u: goto label_23ebc8;
        case 0x23ebd0u: goto label_23ebd0;
        default: break;
    }

    ctx->pc = 0x23eb98u;

    // 0x23eb98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23eb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23eb9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23eb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23eba0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23eba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23eba4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23eba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23eba8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23eba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23ebacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23ebb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ebb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ebb4: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x23ebb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23ebb8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x23ebb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23ebbc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23EBBCu;
    {
        const bool branch_taken_0x23ebbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBBCu;
        // 0x23ebc0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebbc) {
            ctx->pc = 0x23EBECu;
            goto label_23ebec;
        }
    }
    ctx->pc = 0x23EBC4u;
    // 0x23ebc4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x23ebc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23ebc8:
    // 0x23ebc8: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EBC8u;
    SET_GPR_U32(ctx, 31, 0x23EBD0u);
    ctx->pc = 0x23EBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EBC8u;
    // 0x23ebcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EBC8u, 0x23EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EBD0u;
label_23ebd0:
    // 0x23ebd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23ebd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ebd4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EBD4u;
    {
        const bool branch_taken_0x23ebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ebd4) {
            ctx->pc = 0x23EBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23EBD4u;
            // 0x23ebd8: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23EBE4u;
            goto label_23ebe4;
        }
    }
    ctx->pc = 0x23EBDCu;
    // 0x23ebdc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x23ebdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebe0: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23ebe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23ebe4:
    // 0x23ebe4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23EBE4u;
    {
        const bool branch_taken_0x23ebe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBE4u;
        // 0x23ebe8: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebe4) {
            ctx->pc = 0x23EBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ebc8;
        }
    }
    ctx->pc = 0x23EBECu;
label_23ebec:
    // 0x23ebec: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x23ebecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x23ebf0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23ebf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23ebf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ebf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23ebf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23ebfc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23ebfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ec00: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23ec00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23ec04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23ec04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ec08: 0x3e00008  jr          $ra
    ctx->pc = 0x23EC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC08u;
        // 0x23ec0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EC10u;
}
