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

// Function: sub_0016E9E8
// Address: 0x16e9e8 - 0x16ea80
void sub_0016E9E8_0x16e9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E9E8_0x16e9e8");
#endif

    switch (ctx->pc) {
        case 0x16e9e8u: goto label_16e9e8;
        case 0x16e9ecu: goto label_16e9ec;
        case 0x16e9f0u: goto label_16e9f0;
        case 0x16e9f4u: goto label_16e9f4;
        case 0x16e9f8u: goto label_16e9f8;
        case 0x16e9fcu: goto label_16e9fc;
        case 0x16ea00u: goto label_16ea00;
        case 0x16ea04u: goto label_16ea04;
        case 0x16ea08u: goto label_16ea08;
        case 0x16ea0cu: goto label_16ea0c;
        case 0x16ea10u: goto label_16ea10;
        case 0x16ea14u: goto label_16ea14;
        case 0x16ea18u: goto label_16ea18;
        case 0x16ea1cu: goto label_16ea1c;
        case 0x16ea20u: goto label_16ea20;
        case 0x16ea24u: goto label_16ea24;
        case 0x16ea28u: goto label_16ea28;
        case 0x16ea2cu: goto label_16ea2c;
        case 0x16ea30u: goto label_16ea30;
        case 0x16ea34u: goto label_16ea34;
        case 0x16ea38u: goto label_16ea38;
        case 0x16ea3cu: goto label_16ea3c;
        case 0x16ea40u: goto label_16ea40;
        case 0x16ea44u: goto label_16ea44;
        case 0x16ea48u: goto label_16ea48;
        case 0x16ea4cu: goto label_16ea4c;
        case 0x16ea50u: goto label_16ea50;
        case 0x16ea54u: goto label_16ea54;
        case 0x16ea58u: goto label_16ea58;
        case 0x16ea5cu: goto label_16ea5c;
        case 0x16ea60u: goto label_16ea60;
        case 0x16ea64u: goto label_16ea64;
        case 0x16ea68u: goto label_16ea68;
        case 0x16ea6cu: goto label_16ea6c;
        case 0x16ea70u: goto label_16ea70;
        case 0x16ea74u: goto label_16ea74;
        case 0x16ea78u: goto label_16ea78;
        case 0x16ea7cu: goto label_16ea7c;
        default: break;
    }

    ctx->pc = 0x16e9e8u;

label_16e9e8:
    // 0x16e9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16e9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16e9ec:
    // 0x16e9ec: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x16e9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16e9f0:
    // 0x16e9f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16e9f4:
    // 0x16e9f4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x16e9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16e9f8:
    // 0x16e9f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16e9fc:
    // 0x16e9fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16e9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16ea00:
    // 0x16ea00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ea00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ea04:
    // 0x16ea04: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16ea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16ea08:
    // 0x16ea08: 0x26110184  addiu       $s1, $s0, 0x184
    ctx->pc = 0x16ea08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
label_16ea0c:
    // 0x16ea0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_16ea10:
    // 0x16ea10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16ea10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ea14:
    // 0x16ea14: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x16ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16ea18:
    // 0x16ea18: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x16ea18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_16ea1c:
    // 0x16ea1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16ea1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ea20:
    // 0x16ea20: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x16ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_16ea24:
    // 0x16ea24: 0x40f809  jalr        $v0
label_16ea28:
    if (ctx->pc == 0x16EA28u) {
        ctx->pc = 0x16EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA24u;
        // 0x16ea28: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EA2Cu;
        goto label_16ea2c;
    }
    ctx->pc = 0x16EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EA2Cu);
        ctx->pc = 0x16EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA24u;
        // 0x16ea28: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EA24u, 0x16EA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EA2Cu;
label_16ea2c:
    // 0x16ea2c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x16ea2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16ea30:
    // 0x16ea30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16ea30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16ea34:
    // 0x16ea34: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x16ea34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16ea38:
    // 0x16ea38: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x16ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_16ea3c:
    // 0x16ea3c: 0xac4e0008  sw          $t6, 0x8($v0)
    ctx->pc = 0x16ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
label_16ea40:
    // 0x16ea40: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x16ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16ea44:
    // 0x16ea44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16ea44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16ea48:
    // 0x16ea48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16ea48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16ea4c:
    // 0x16ea4c: 0xc05b88a  jal         func_16E228
label_16ea50:
    if (ctx->pc == 0x16EA50u) {
        ctx->pc = 0x16EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA4Cu;
        // 0x16ea50: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EA54u;
        goto label_16ea54;
    }
    ctx->pc = 0x16EA4Cu;
    SET_GPR_U32(ctx, 31, 0x16EA54u);
    ctx->pc = 0x16EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EA4Cu;
    // 0x16ea50: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E228u, 0x16EA4Cu, 0x16EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA54u;
label_16ea54:
    // 0x16ea54: 0x2a6f0005  slti        $t7, $s3, 0x5
    ctx->pc = 0x16ea54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_16ea58:
    // 0x16ea58: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_16ea5c:
    if (ctx->pc == 0x16EA5Cu) {
        ctx->pc = 0x16EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA58u;
        // 0x16ea5c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EA60u;
        goto label_16ea60;
    }
    ctx->pc = 0x16EA58u;
    {
        const bool branch_taken_0x16ea58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA58u;
        // 0x16ea5c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea58) {
            ctx->pc = 0x16EA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ea40;
        }
    }
    ctx->pc = 0x16EA60u;
label_16ea60:
    // 0x16ea60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x16ea60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16ea64:
    // 0x16ea64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ea64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ea68:
    // 0x16ea68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ea68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ea6c:
    // 0x16ea6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ea6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ea70:
    // 0x16ea70: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ea70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16ea74:
    // 0x16ea74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16ea78:
    // 0x16ea78: 0x3e00008  jr          $ra
label_16ea7c:
    if (ctx->pc == 0x16EA7Cu) {
        ctx->pc = 0x16EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA78u;
        // 0x16ea7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EA80u;
        goto label_fallthrough_0x16ea78;
    }
    ctx->pc = 0x16EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA78u;
        // 0x16ea7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16ea78:
    ctx->pc = 0x16EA80u;
}
