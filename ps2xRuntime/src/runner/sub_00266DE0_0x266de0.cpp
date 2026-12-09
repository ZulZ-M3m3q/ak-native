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

// Function: sub_00266DE0
// Address: 0x266de0 - 0x266e98
void sub_00266DE0_0x266de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266DE0_0x266de0");
#endif

    switch (ctx->pc) {
        case 0x266de0u: goto label_266de0;
        case 0x266de4u: goto label_266de4;
        case 0x266de8u: goto label_266de8;
        case 0x266decu: goto label_266dec;
        case 0x266df0u: goto label_266df0;
        case 0x266df4u: goto label_266df4;
        case 0x266df8u: goto label_266df8;
        case 0x266dfcu: goto label_266dfc;
        case 0x266e00u: goto label_266e00;
        case 0x266e04u: goto label_266e04;
        case 0x266e08u: goto label_266e08;
        case 0x266e0cu: goto label_266e0c;
        case 0x266e10u: goto label_266e10;
        case 0x266e14u: goto label_266e14;
        case 0x266e18u: goto label_266e18;
        case 0x266e1cu: goto label_266e1c;
        case 0x266e20u: goto label_266e20;
        case 0x266e24u: goto label_266e24;
        case 0x266e28u: goto label_266e28;
        case 0x266e2cu: goto label_266e2c;
        case 0x266e30u: goto label_266e30;
        case 0x266e34u: goto label_266e34;
        case 0x266e38u: goto label_266e38;
        case 0x266e3cu: goto label_266e3c;
        case 0x266e40u: goto label_266e40;
        case 0x266e44u: goto label_266e44;
        case 0x266e48u: goto label_266e48;
        case 0x266e4cu: goto label_266e4c;
        case 0x266e50u: goto label_266e50;
        case 0x266e54u: goto label_266e54;
        case 0x266e58u: goto label_266e58;
        case 0x266e5cu: goto label_266e5c;
        case 0x266e60u: goto label_266e60;
        case 0x266e64u: goto label_266e64;
        case 0x266e68u: goto label_266e68;
        case 0x266e6cu: goto label_266e6c;
        case 0x266e70u: goto label_266e70;
        case 0x266e74u: goto label_266e74;
        case 0x266e78u: goto label_266e78;
        case 0x266e7cu: goto label_266e7c;
        case 0x266e80u: goto label_266e80;
        case 0x266e84u: goto label_266e84;
        case 0x266e88u: goto label_266e88;
        case 0x266e8cu: goto label_266e8c;
        case 0x266e90u: goto label_266e90;
        case 0x266e94u: goto label_266e94;
        default: break;
    }

    ctx->pc = 0x266de0u;

label_266de0:
    // 0x266de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_266de4:
    // 0x266de4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_266de8:
    // 0x266de8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x266de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_266dec:
    // 0x266dec: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x266decu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266df0:
    // 0x266df0: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x266df0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_266df4:
    // 0x266df4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266df8:
    // 0x266df8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266dfc:
    // 0x266dfc: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x266dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_266e00:
    // 0x266e00: 0x31ce2000  andi        $t6, $t6, 0x2000
    ctx->pc = 0x266e00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_266e04:
    // 0x266e04: 0x11c0001e  beqz        $t6, . + 4 + (0x1E << 2)
label_266e08:
    if (ctx->pc == 0x266E08u) {
        ctx->pc = 0x266E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E04u;
        // 0x266e08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E0Cu;
        goto label_266e0c;
    }
    ctx->pc = 0x266E04u;
    {
        const bool branch_taken_0x266e04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x266E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E04u;
        // 0x266e08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266e04) {
            ctx->pc = 0x266E80u;
            goto label_266e80;
        }
    }
    ctx->pc = 0x266E0Cu;
label_266e0c:
    // 0x266e0c: 0xc07c674  jal         func_1F19D0
label_266e10:
    if (ctx->pc == 0x266E10u) {
        ctx->pc = 0x266E14u;
        goto label_266e14;
    }
    ctx->pc = 0x266E0Cu;
    SET_GPR_U32(ctx, 31, 0x266E14u);
    ctx->pc = 0x1F19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F19D0u, 0x266E0Cu, 0x266E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E14u;
label_266e14:
    // 0x266e14: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_266e18:
    if (ctx->pc == 0x266E18u) {
        ctx->pc = 0x266E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E14u;
        // 0x266e18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E1Cu;
        goto label_266e1c;
    }
    ctx->pc = 0x266E14u;
    {
        const bool branch_taken_0x266e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266e14) {
            ctx->pc = 0x266E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E14u;
            // 0x266e18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266E84u;
            goto label_266e84;
        }
    }
    ctx->pc = 0x266E1Cu;
label_266e1c:
    // 0x266e1c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x266e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_266e20:
    // 0x266e20: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x266e20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_266e24:
    // 0x266e24: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x266e24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266e28:
    // 0x266e28: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266e2c:
    // 0x266e2c: 0x8def00c0  lw          $t7, 0xC0($t7)
    ctx->pc = 0x266e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_266e30:
    // 0x266e30: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_266e34:
    if (ctx->pc == 0x266E34u) {
        ctx->pc = 0x266E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E30u;
        // 0x266e34: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E38u;
        goto label_266e38;
    }
    ctx->pc = 0x266E30u;
    {
        const bool branch_taken_0x266e30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x266E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E30u;
        // 0x266e34: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266e30) {
            ctx->pc = 0x266E80u;
            goto label_266e80;
        }
    }
    ctx->pc = 0x266E38u;
label_266e38:
    // 0x266e38: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x266e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_266e3c:
    // 0x266e3c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x266e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_266e40:
    // 0x266e40: 0x40f809  jalr        $v0
label_266e44:
    if (ctx->pc == 0x266E44u) {
        ctx->pc = 0x266E48u;
        goto label_266e48;
    }
    ctx->pc = 0x266E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266E48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E40u, 0x266E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266E48u;
label_266e48:
    // 0x266e48: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x266e48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266e4c:
    // 0x266e4c: 0x544f000d  bnel        $v0, $t7, . + 4 + (0xD << 2)
label_266e50:
    if (ctx->pc == 0x266E50u) {
        ctx->pc = 0x266E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E4Cu;
        // 0x266e50: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E54u;
        goto label_266e54;
    }
    ctx->pc = 0x266E4Cu;
    {
        const bool branch_taken_0x266e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x266e4c) {
            ctx->pc = 0x266E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E4Cu;
            // 0x266e50: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266E84u;
            goto label_266e84;
        }
    }
    ctx->pc = 0x266E54u;
label_266e54:
    // 0x266e54: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x266e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_266e58:
    // 0x266e58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266e5c:
    // 0x266e5c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_266e60:
    // 0x266e60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266e60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266e64:
    // 0x266e64: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266e68:
    // 0x266e68: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_266e6c:
    // 0x266e6c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266e70:
    // 0x266e70: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x266e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
label_266e74:
    // 0x266e74: 0x8098b96  j           func_262E58
label_266e78:
    if (ctx->pc == 0x266E78u) {
        ctx->pc = 0x266E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E74u;
        // 0x266e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E7Cu;
        goto label_266e7c;
    }
    ctx->pc = 0x266E74u;
    ctx->pc = 0x266E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E74u;
    // 0x266e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x266E7Cu;
label_266e7c:
    // 0x266e7c: 0x0  nop
    ctx->pc = 0x266e7cu;
    // NOP
label_266e80:
    // 0x266e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266e84:
    // 0x266e84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266e88:
    // 0x266e88: 0x3e00008  jr          $ra
label_266e8c:
    if (ctx->pc == 0x266E8Cu) {
        ctx->pc = 0x266E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E88u;
        // 0x266e8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E90u;
        goto label_266e90;
    }
    ctx->pc = 0x266E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E88u;
        // 0x266e8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E90u;
label_266e90:
    // 0x266e90: 0x3e00008  jr          $ra
label_266e94:
    if (ctx->pc == 0x266E94u) {
        ctx->pc = 0x266E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E90u;
        // 0x266e94: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266E98u;
        goto label_fallthrough_0x266e90;
    }
    ctx->pc = 0x266E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E90u;
        // 0x266e94: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266e90:
    ctx->pc = 0x266E98u;
}
