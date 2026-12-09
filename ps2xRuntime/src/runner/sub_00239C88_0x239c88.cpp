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

// Function: sub_00239C88
// Address: 0x239c88 - 0x239d48
void sub_00239C88_0x239c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239C88_0x239c88");
#endif

    switch (ctx->pc) {
        case 0x239c88u: goto label_239c88;
        case 0x239c8cu: goto label_239c8c;
        case 0x239c90u: goto label_239c90;
        case 0x239c94u: goto label_239c94;
        case 0x239c98u: goto label_239c98;
        case 0x239c9cu: goto label_239c9c;
        case 0x239ca0u: goto label_239ca0;
        case 0x239ca4u: goto label_239ca4;
        case 0x239ca8u: goto label_239ca8;
        case 0x239cacu: goto label_239cac;
        case 0x239cb0u: goto label_239cb0;
        case 0x239cb4u: goto label_239cb4;
        case 0x239cb8u: goto label_239cb8;
        case 0x239cbcu: goto label_239cbc;
        case 0x239cc0u: goto label_239cc0;
        case 0x239cc4u: goto label_239cc4;
        case 0x239cc8u: goto label_239cc8;
        case 0x239cccu: goto label_239ccc;
        case 0x239cd0u: goto label_239cd0;
        case 0x239cd4u: goto label_239cd4;
        case 0x239cd8u: goto label_239cd8;
        case 0x239cdcu: goto label_239cdc;
        case 0x239ce0u: goto label_239ce0;
        case 0x239ce4u: goto label_239ce4;
        case 0x239ce8u: goto label_239ce8;
        case 0x239cecu: goto label_239cec;
        case 0x239cf0u: goto label_239cf0;
        case 0x239cf4u: goto label_239cf4;
        case 0x239cf8u: goto label_239cf8;
        case 0x239cfcu: goto label_239cfc;
        case 0x239d00u: goto label_239d00;
        case 0x239d04u: goto label_239d04;
        case 0x239d08u: goto label_239d08;
        case 0x239d0cu: goto label_239d0c;
        case 0x239d10u: goto label_239d10;
        case 0x239d14u: goto label_239d14;
        case 0x239d18u: goto label_239d18;
        case 0x239d1cu: goto label_239d1c;
        case 0x239d20u: goto label_239d20;
        case 0x239d24u: goto label_239d24;
        case 0x239d28u: goto label_239d28;
        case 0x239d2cu: goto label_239d2c;
        case 0x239d30u: goto label_239d30;
        case 0x239d34u: goto label_239d34;
        case 0x239d38u: goto label_239d38;
        case 0x239d3cu: goto label_239d3c;
        case 0x239d40u: goto label_239d40;
        case 0x239d44u: goto label_239d44;
        default: break;
    }

    ctx->pc = 0x239c88u;

label_239c88:
    // 0x239c88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_239c8c:
    // 0x239c8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_239c90:
    // 0x239c90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_239c94:
    // 0x239c94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_239c98:
    // 0x239c98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239c9c:
    // 0x239c9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x239c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_239ca0:
    // 0x239ca0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239ca4:
    // 0x239ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x239ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_239ca8:
    // 0x239ca8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x239ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_239cac:
    // 0x239cac: 0x1085001f  beq         $a0, $a1, . + 4 + (0x1F << 2)
label_239cb0:
    if (ctx->pc == 0x239CB0u) {
        ctx->pc = 0x239CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CACu;
        // 0x239cb0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CB4u;
        goto label_239cb4;
    }
    ctx->pc = 0x239CACu;
    {
        const bool branch_taken_0x239cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x239CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CACu;
        // 0x239cb0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239cac) {
            ctx->pc = 0x239D2Cu;
            goto label_239d2c;
        }
    }
    ctx->pc = 0x239CB4u;
label_239cb4:
    // 0x239cb4: 0x5212001b  beql        $s0, $s2, . + 4 + (0x1B << 2)
label_239cb8:
    if (ctx->pc == 0x239CB8u) {
        ctx->pc = 0x239CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CB4u;
        // 0x239cb8: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CBCu;
        goto label_239cbc;
    }
    ctx->pc = 0x239CB4u;
    {
        const bool branch_taken_0x239cb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x239cb4) {
            ctx->pc = 0x239CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239CB4u;
            // 0x239cb8: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239D24u;
            goto label_239d24;
        }
    }
    ctx->pc = 0x239CBCu;
label_239cbc:
    // 0x239cbc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x239cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_239cc0:
    // 0x239cc0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_239cc4:
    if (ctx->pc == 0x239CC4u) {
        ctx->pc = 0x239CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CC0u;
        // 0x239cc4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CC8u;
        goto label_239cc8;
    }
    ctx->pc = 0x239CC0u;
    {
        const bool branch_taken_0x239cc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CC0u;
        // 0x239cc4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239cc0) {
            ctx->pc = 0x239D14u;
            goto label_239d14;
        }
    }
    ctx->pc = 0x239CC8u;
label_239cc8:
    // 0x239cc8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239ccc:
    // 0x239ccc: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x239cccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_239cd0:
    // 0x239cd0: 0x1c0f809  jalr        $t6
label_239cd4:
    if (ctx->pc == 0x239CD4u) {
        ctx->pc = 0x239CD8u;
        goto label_239cd8;
    }
    ctx->pc = 0x239CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239CD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CD0u, 0x239CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239CD8u;
label_239cd8:
    // 0x239cd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x239cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_239cdc:
    // 0x239cdc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x239cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_239ce0:
    // 0x239ce0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x239ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_239ce4:
    // 0x239ce4: 0x40f809  jalr        $v0
label_239ce8:
    if (ctx->pc == 0x239CE8u) {
        ctx->pc = 0x239CECu;
        goto label_239cec;
    }
    ctx->pc = 0x239CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239CECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CE4u, 0x239CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239CECu;
label_239cec:
    // 0x239cec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_239cf0:
    if (ctx->pc == 0x239CF0u) {
        ctx->pc = 0x239CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CECu;
        // 0x239cf0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CF4u;
        goto label_239cf4;
    }
    ctx->pc = 0x239CECu;
    {
        const bool branch_taken_0x239cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239cec) {
            ctx->pc = 0x239CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239CECu;
            // 0x239cf0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239D14u;
            goto label_239d14;
        }
    }
    ctx->pc = 0x239CF4u;
label_239cf4:
    // 0x239cf4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x239cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_239cf8:
    // 0x239cf8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_239cfc:
    if (ctx->pc == 0x239CFCu) {
        ctx->pc = 0x239CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CF8u;
        // 0x239cfc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D00u;
        goto label_239d00;
    }
    ctx->pc = 0x239CF8u;
    {
        const bool branch_taken_0x239cf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CF8u;
        // 0x239cfc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239cf8) {
            ctx->pc = 0x239D10u;
            goto label_239d10;
        }
    }
    ctx->pc = 0x239D00u;
label_239d00:
    // 0x239d00: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239d00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239d04:
    // 0x239d04: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x239d04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_239d08:
    // 0x239d08: 0x1c0f809  jalr        $t6
label_239d0c:
    if (ctx->pc == 0x239D0Cu) {
        ctx->pc = 0x239D10u;
        goto label_239d10;
    }
    ctx->pc = 0x239D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239D10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D08u, 0x239D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239D10u;
label_239d10:
    // 0x239d10: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x239d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_239d14:
    // 0x239d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239d18:
    // 0x239d18: 0xc089e34  jal         func_2278D0
label_239d1c:
    if (ctx->pc == 0x239D1Cu) {
        ctx->pc = 0x239D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D18u;
        // 0x239d1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D20u;
        goto label_239d20;
    }
    ctx->pc = 0x239D18u;
    SET_GPR_U32(ctx, 31, 0x239D20u);
    ctx->pc = 0x239D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D18u;
    // 0x239d1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x239D18u, 0x239D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D20u;
label_239d20:
    // 0x239d20: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x239d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_239d24:
    // 0x239d24: 0x1613ffe3  bne         $s0, $s3, . + 4 + (-0x1D << 2)
label_239d28:
    if (ctx->pc == 0x239D28u) {
        ctx->pc = 0x239D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D24u;
        // 0x239d28: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D2Cu;
        goto label_239d2c;
    }
    ctx->pc = 0x239D24u;
    {
        const bool branch_taken_0x239d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x239D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D24u;
        // 0x239d28: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d24) {
            ctx->pc = 0x239CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239cb4;
        }
    }
    ctx->pc = 0x239D2Cu;
label_239d2c:
    // 0x239d2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239d2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239d30:
    // 0x239d30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239d30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_239d34:
    // 0x239d34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239d34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239d38:
    // 0x239d38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x239d38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_239d3c:
    // 0x239d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x239d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_239d40:
    // 0x239d40: 0x3e00008  jr          $ra
label_239d44:
    if (ctx->pc == 0x239D44u) {
        ctx->pc = 0x239D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D40u;
        // 0x239d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D48u;
        goto label_fallthrough_0x239d40;
    }
    ctx->pc = 0x239D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D40u;
        // 0x239d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239d40:
    ctx->pc = 0x239D48u;
}
