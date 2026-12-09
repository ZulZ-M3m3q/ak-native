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

// Function: sub_001FEDB8
// Address: 0x1fedb8 - 0x1fee90
void sub_001FEDB8_0x1fedb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEDB8_0x1fedb8");
#endif

    switch (ctx->pc) {
        case 0x1feddcu: goto label_1feddc;
        case 0x1fedf8u: goto label_1fedf8;
        case 0x1fee30u: goto label_1fee30;
        case 0x1fee44u: goto label_1fee44;
        case 0x1fee54u: goto label_1fee54;
        case 0x1fee78u: goto label_1fee78;
        case 0x1fee80u: goto label_1fee80;
        default: break;
    }

    ctx->pc = 0x1fedb8u;

    // 0x1fedb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fedb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fedbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fedbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fedc0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1fedc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1fedc4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1fedc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1fedc8: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEDC8u;
    {
        const bool branch_taken_0x1fedc8 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1FEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDC8u;
        // 0x1fedcc: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedc8) {
            ctx->pc = 0x1FEDDCu;
            goto label_1feddc;
        }
    }
    ctx->pc = 0x1FEDD0u;
    // 0x1fedd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fedd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fedd4: 0x80802ba  j           func_200AE8
    ctx->pc = 0x1FEDD4u;
    ctx->pc = 0x1FEDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEDD4u;
    // 0x1fedd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200AE8u, 0x1FEDD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FEDDCu;
label_1feddc:
    // 0x1feddc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1feddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fede0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fede0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fede4: 0x91e20000  lbu         $v0, 0x0($t7)
    ctx->pc = 0x1fede4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fede8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1fede8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1fedec: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1fedecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1fedf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDF0u;
        // 0x1fedf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEDF8u;
label_1fedf8:
    // 0x1fedf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fedf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fedfc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fedfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fee00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fee04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fee08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fee08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee0c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fee0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fee10: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fee10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fee14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fee18: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1fee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee1c: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FEE1Cu;
    {
        const bool branch_taken_0x1fee1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE1Cu;
        // 0x1fee20: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee1c) {
            ctx->pc = 0x1FEE78u;
            goto label_1fee78;
        }
    }
    ctx->pc = 0x1FEE24u;
    // 0x1fee24: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1fee24u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1fee28: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1FEE28u;
    SET_GPR_U32(ctx, 31, 0x1FEE30u);
    ctx->pc = 0x1FEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE28u;
    // 0x1fee2c: 0x26655060  addiu       $a1, $s3, 0x5060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1FEE28u, 0x1FEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE30u;
label_1fee30:
    // 0x1fee30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEE30u;
    {
        const bool branch_taken_0x1fee30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE30u;
        // 0x1fee34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee30) {
            ctx->pc = 0x1FEE4Cu;
            goto label_1fee4c;
        }
    }
    ctx->pc = 0x1FEE38u;
    // 0x1fee38: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1fee38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1fee3c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1FEE3Cu;
    SET_GPR_U32(ctx, 31, 0x1FEE44u);
    ctx->pc = 0x1FEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE3Cu;
    // 0x1fee40: 0x24a55028  addiu       $a1, $a1, 0x5028 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1FEE3Cu, 0x1FEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE44u;
label_1fee44:
    // 0x1fee44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEE44u;
    {
        const bool branch_taken_0x1fee44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE44u;
        // 0x1fee48: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee44) {
            ctx->pc = 0x1FEE58u;
            goto label_1fee58;
        }
    }
    ctx->pc = 0x1FEE4Cu;
label_1fee4c:
    // 0x1fee4c: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x1fee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x1fee50: 0xae320030  sw          $s2, 0x30($s1)
    ctx->pc = 0x1fee50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
label_1fee54:
    // 0x1fee54: 0x266f5060  addiu       $t7, $s3, 0x5060
    ctx->pc = 0x1fee54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 20576));
label_1fee58:
    // 0x1fee58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fee58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fee5c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1fee5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fee60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fee64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fee64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fee68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fee68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fee6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fee70: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE70u;
        // 0x1fee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEE78u;
label_1fee78:
    // 0x1fee78: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1FEE78u;
    {
        const bool branch_taken_0x1fee78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE78u;
        // 0x1fee7c: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee78) {
            ctx->pc = 0x1FEE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fee54;
        }
    }
    ctx->pc = 0x1FEE80u;
label_1fee80:
    // 0x1fee80: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1fee80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1fee84: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE84u;
        // 0x1fee88: 0x24425030  addiu       $v0, $v0, 0x5030 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEE8Cu;
    // 0x1fee8c: 0x0  nop
    ctx->pc = 0x1fee8cu;
    // NOP
    ctx->pc = 0x1fee90u;
}
