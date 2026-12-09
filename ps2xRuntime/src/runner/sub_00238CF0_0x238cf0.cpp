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

// Function: sub_00238CF0
// Address: 0x238cf0 - 0x238db8
void sub_00238CF0_0x238cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238CF0_0x238cf0");
#endif

    switch (ctx->pc) {
        case 0x238cf0u: goto label_238cf0;
        case 0x238cf4u: goto label_238cf4;
        case 0x238cf8u: goto label_238cf8;
        case 0x238cfcu: goto label_238cfc;
        case 0x238d00u: goto label_238d00;
        case 0x238d04u: goto label_238d04;
        case 0x238d08u: goto label_238d08;
        case 0x238d0cu: goto label_238d0c;
        case 0x238d10u: goto label_238d10;
        case 0x238d14u: goto label_238d14;
        case 0x238d18u: goto label_238d18;
        case 0x238d1cu: goto label_238d1c;
        case 0x238d20u: goto label_238d20;
        case 0x238d24u: goto label_238d24;
        case 0x238d28u: goto label_238d28;
        case 0x238d2cu: goto label_238d2c;
        case 0x238d30u: goto label_238d30;
        case 0x238d34u: goto label_238d34;
        case 0x238d38u: goto label_238d38;
        case 0x238d3cu: goto label_238d3c;
        case 0x238d40u: goto label_238d40;
        case 0x238d44u: goto label_238d44;
        case 0x238d48u: goto label_238d48;
        case 0x238d4cu: goto label_238d4c;
        case 0x238d50u: goto label_238d50;
        case 0x238d54u: goto label_238d54;
        case 0x238d58u: goto label_238d58;
        case 0x238d5cu: goto label_238d5c;
        case 0x238d60u: goto label_238d60;
        case 0x238d64u: goto label_238d64;
        case 0x238d68u: goto label_238d68;
        case 0x238d6cu: goto label_238d6c;
        case 0x238d70u: goto label_238d70;
        case 0x238d74u: goto label_238d74;
        case 0x238d78u: goto label_238d78;
        case 0x238d7cu: goto label_238d7c;
        case 0x238d80u: goto label_238d80;
        case 0x238d84u: goto label_238d84;
        case 0x238d88u: goto label_238d88;
        case 0x238d8cu: goto label_238d8c;
        case 0x238d90u: goto label_238d90;
        case 0x238d94u: goto label_238d94;
        case 0x238d98u: goto label_238d98;
        case 0x238d9cu: goto label_238d9c;
        case 0x238da0u: goto label_238da0;
        case 0x238da4u: goto label_238da4;
        case 0x238da8u: goto label_238da8;
        case 0x238dacu: goto label_238dac;
        case 0x238db0u: goto label_238db0;
        case 0x238db4u: goto label_238db4;
        default: break;
    }

    ctx->pc = 0x238cf0u;

label_238cf0:
    // 0x238cf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x238cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_238cf4:
    // 0x238cf4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x238cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_238cf8:
    // 0x238cf8: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x238cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_238cfc:
    // 0x238cfc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x238cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_238d00:
    // 0x238d00: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x238d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
label_238d04:
    // 0x238d04: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x238d04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_238d08:
    // 0x238d08: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238d08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238d0c:
    // 0x238d0c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x238d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_238d10:
    // 0x238d10: 0x11cf0024  beq         $t6, $t7, . + 4 + (0x24 << 2)
label_238d14:
    if (ctx->pc == 0x238D14u) {
        ctx->pc = 0x238D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D10u;
        // 0x238d14: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D18u;
        goto label_238d18;
    }
    ctx->pc = 0x238D10u;
    {
        const bool branch_taken_0x238d10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x238D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D10u;
        // 0x238d14: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d10) {
            ctx->pc = 0x238DA4u;
            goto label_238da4;
        }
    }
    ctx->pc = 0x238D18u;
label_238d18:
    // 0x238d18: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x238d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_238d1c:
    // 0x238d1c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x238d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_238d20:
    // 0x238d20: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x238d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_238d24:
    // 0x238d24: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x238d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_238d28:
    // 0x238d28: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x238d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_238d2c:
    // 0x238d2c: 0x8dd00008  lw          $s0, 0x8($t6)
    ctx->pc = 0x238d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_238d30:
    // 0x238d30: 0xc05d170  jal         func_1745C0
label_238d34:
    if (ctx->pc == 0x238D34u) {
        ctx->pc = 0x238D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D30u;
        // 0x238d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D38u;
        goto label_238d38;
    }
    ctx->pc = 0x238D30u;
    SET_GPR_U32(ctx, 31, 0x238D38u);
    ctx->pc = 0x238D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238D30u;
    // 0x238d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1745C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1745C0u, 0x238D30u, 0x238D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D38u;
label_238d38:
    // 0x238d38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x238d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_238d3c:
    // 0x238d3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_238d40:
    if (ctx->pc == 0x238D40u) {
        ctx->pc = 0x238D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D3Cu;
        // 0x238d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D44u;
        goto label_238d44;
    }
    ctx->pc = 0x238D3Cu;
    {
        const bool branch_taken_0x238d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D3Cu;
        // 0x238d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d3c) {
            ctx->pc = 0x238D68u;
            goto label_238d68;
        }
    }
    ctx->pc = 0x238D44u;
label_238d44:
    // 0x238d44: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x238d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238d48:
    // 0x238d48: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238d4c:
    // 0x238d4c: 0x1c0f809  jalr        $t6
label_238d50:
    if (ctx->pc == 0x238D50u) {
        ctx->pc = 0x238D54u;
        goto label_238d54;
    }
    ctx->pc = 0x238D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x238D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238D4Cu, 0x238D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238D54u;
label_238d54:
    // 0x238d54: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x238d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_238d58:
    // 0x238d58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x238d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238d5c:
    // 0x238d5c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x238d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_238d60:
    // 0x238d60: 0x1e0f809  jalr        $t7
label_238d64:
    if (ctx->pc == 0x238D64u) {
        ctx->pc = 0x238D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D60u;
        // 0x238d64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D68u;
        goto label_238d68;
    }
    ctx->pc = 0x238D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x238D68u);
        ctx->pc = 0x238D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D60u;
        // 0x238d64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238D60u, 0x238D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238D68u;
label_238d68:
    // 0x238d68: 0x322f00ff  andi        $t7, $s1, 0xFF
    ctx->pc = 0x238d68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_238d6c:
    // 0x238d6c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_238d70:
    if (ctx->pc == 0x238D70u) {
        ctx->pc = 0x238D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D6Cu;
        // 0x238d70: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D74u;
        goto label_238d74;
    }
    ctx->pc = 0x238D6Cu;
    {
        const bool branch_taken_0x238d6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x238D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D6Cu;
        // 0x238d70: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d6c) {
            ctx->pc = 0x238D94u;
            goto label_238d94;
        }
    }
    ctx->pc = 0x238D74u;
label_238d74:
    // 0x238d74: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x238d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_238d78:
    // 0x238d78: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x238d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_238d7c:
    // 0x238d7c: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x238d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238d80:
    // 0x238d80: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x238d80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_238d84:
    // 0x238d84: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x238d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_238d88:
    // 0x238d88: 0xc089c6e  jal         func_2271B8
label_238d8c:
    if (ctx->pc == 0x238D8Cu) {
        ctx->pc = 0x238D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D88u;
        // 0x238d8c: 0xadd00000  sw          $s0, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238D90u;
        goto label_238d90;
    }
    ctx->pc = 0x238D88u;
    SET_GPR_U32(ctx, 31, 0x238D90u);
    ctx->pc = 0x238D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238D88u;
    // 0x238d8c: 0xadd00000  sw          $s0, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x238D88u, 0x238D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D90u;
label_238d90:
    // 0x238d90: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x238d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_238d94:
    // 0x238d94: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x238d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_238d98:
    // 0x238d98: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x238d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_238d9c:
    // 0x238d9c: 0x15cfffde  bne         $t6, $t7, . + 4 + (-0x22 << 2)
label_238da0:
    if (ctx->pc == 0x238DA0u) {
        ctx->pc = 0x238DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D9Cu;
        // 0x238da0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238DA4u;
        goto label_238da4;
    }
    ctx->pc = 0x238D9Cu;
    {
        const bool branch_taken_0x238d9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x238DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D9Cu;
        // 0x238da0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d9c) {
            ctx->pc = 0x238D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238d18;
        }
    }
    ctx->pc = 0x238DA4u;
label_238da4:
    // 0x238da4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x238da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_238da8:
    // 0x238da8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x238da8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_238dac:
    // 0x238dac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x238dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_238db0:
    // 0x238db0: 0x3e00008  jr          $ra
label_238db4:
    if (ctx->pc == 0x238DB4u) {
        ctx->pc = 0x238DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DB0u;
        // 0x238db4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238DB8u;
        goto label_fallthrough_0x238db0;
    }
    ctx->pc = 0x238DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DB0u;
        // 0x238db4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x238db0:
    ctx->pc = 0x238DB8u;
}
