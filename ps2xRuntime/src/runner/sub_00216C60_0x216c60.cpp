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

// Function: sub_00216C60
// Address: 0x216c60 - 0x216d08
void sub_00216C60_0x216c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216C60_0x216c60");
#endif

    switch (ctx->pc) {
        case 0x216c98u: goto label_216c98;
        case 0x216cb8u: goto label_216cb8;
        case 0x216cd4u: goto label_216cd4;
        case 0x216cdcu: goto label_216cdc;
        case 0x216cf4u: goto label_216cf4;
        default: break;
    }

    ctx->pc = 0x216c60u;

    // 0x216c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216c64: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x216c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x216c68: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x216c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x216c6c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x216c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x216c70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x216c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c74: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x216c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x216c78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x216c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x216c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x216c80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216c80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c84: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216C84u;
    {
        const bool branch_taken_0x216c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x216C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C84u;
        // 0x216c88: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c84) {
            ctx->pc = 0x216C98u;
            goto label_216c98;
        }
    }
    ctx->pc = 0x216C8Cu;
    // 0x216c8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x216c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x216c90: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x216C90u;
    SET_GPR_U32(ctx, 31, 0x216C98u);
    ctx->pc = 0x216C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C90u;
    // 0x216c94: 0x24844e58  addiu       $a0, $a0, 0x4E58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x216C90u, 0x216C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C98u;
label_216c98:
    // 0x216c98: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x216C98u;
    {
        const bool branch_taken_0x216c98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x216C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C98u;
        // 0x216c9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c98) {
            ctx->pc = 0x216CD4u;
            goto label_216cd4;
        }
    }
    ctx->pc = 0x216CA0u;
    // 0x216ca0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x216ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x216ca4: 0x25ce16f0  addiu       $t6, $t6, 0x16F0
    ctx->pc = 0x216ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5872));
    // 0x216ca8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x216ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4616F8u));
    // 0x216cac: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x216cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x216cb0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x216cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x216cb4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x216cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4616F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4616F8u, _value); } while (0);
label_216cb8:
    // 0x216cb8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x216cb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216cbc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x216cbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x216cc0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x216cc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216cc4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x216cc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x216cc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x216cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x216CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216CCCu;
        // 0x216cd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216CD4u;
label_216cd4:
    // 0x216cd4: 0xc085b98  jal         func_216E60
    ctx->pc = 0x216CD4u;
    SET_GPR_U32(ctx, 31, 0x216CDCu);
    ctx->pc = 0x216CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216CD4u;
    // 0x216cd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216E60u, 0x216CD4u, 0x216CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CDCu;
label_216cdc:
    // 0x216cdc: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x216cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x216ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ce4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x216ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216cec: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x216CECu;
    SET_GPR_U32(ctx, 31, 0x216CF4u);
    ctx->pc = 0x216CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216CECu;
    // 0x216cf0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x216CECu, 0x216CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CF4u;
label_216cf4:
    // 0x216cf4: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x216cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x216cf8: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x216cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x216cfc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x216cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d00: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x216D00u;
    {
        const bool branch_taken_0x216d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D00u;
        // 0x216d04: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d00) {
            ctx->pc = 0x216CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216cb8;
        }
    }
    ctx->pc = 0x216D08u;
}
