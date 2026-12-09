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

// Function: sub_00238E80
// Address: 0x238e80 - 0x238ef8
void sub_00238E80_0x238e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238E80_0x238e80");
#endif

    switch (ctx->pc) {
        case 0x238eb0u: goto label_238eb0;
        case 0x238eb8u: goto label_238eb8;
        default: break;
    }

    ctx->pc = 0x238e80u;

    // 0x238e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238e84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x238e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x238e88: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x238e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x238e8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x238e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x238e90: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x238e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x238e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x238e98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x238e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x238e9c: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x238e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x238ea0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x238ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x238ea4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x238EA4u;
    {
        const bool branch_taken_0x238ea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EA4u;
        // 0x238ea8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ea4) {
            ctx->pc = 0x238ED4u;
            goto label_238ed4;
        }
    }
    ctx->pc = 0x238EACu;
    // 0x238eac: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x238eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_238eb0:
    // 0x238eb0: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x238EB0u;
    SET_GPR_U32(ctx, 31, 0x238EB8u);
    ctx->pc = 0x238EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238EB0u;
    // 0x238eb4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x238EB0u, 0x238EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238EB8u;
label_238eb8:
    // 0x238eb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x238eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238ebc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x238EBCu;
    {
        const bool branch_taken_0x238ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238ebc) {
            ctx->pc = 0x238EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238EBCu;
            // 0x238ec0: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238ECCu;
            goto label_238ecc;
        }
    }
    ctx->pc = 0x238EC4u;
    // 0x238ec4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x238ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ec8: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x238ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_238ecc:
    // 0x238ecc: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x238ECCu;
    {
        const bool branch_taken_0x238ecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x238ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238ECCu;
        // 0x238ed0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ecc) {
            ctx->pc = 0x238EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238eb0;
        }
    }
    ctx->pc = 0x238ED4u;
label_238ed4:
    // 0x238ed4: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x238ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x238ed8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x238ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238edc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x238edcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ee0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x238ee0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x238ee4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x238ee4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238ee8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x238ee8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x238eec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x238eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x238EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EF0u;
        // 0x238ef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238EF8u;
}
