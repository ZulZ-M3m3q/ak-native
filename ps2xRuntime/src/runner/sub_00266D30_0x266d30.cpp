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

// Function: sub_00266D30
// Address: 0x266d30 - 0x266de0
void sub_00266D30_0x266d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266D30_0x266d30");
#endif

    switch (ctx->pc) {
        case 0x266d30u: goto label_266d30;
        case 0x266d34u: goto label_266d34;
        case 0x266d38u: goto label_266d38;
        case 0x266d3cu: goto label_266d3c;
        case 0x266d40u: goto label_266d40;
        case 0x266d44u: goto label_266d44;
        case 0x266d48u: goto label_266d48;
        case 0x266d4cu: goto label_266d4c;
        case 0x266d50u: goto label_266d50;
        case 0x266d54u: goto label_266d54;
        case 0x266d58u: goto label_266d58;
        case 0x266d5cu: goto label_266d5c;
        case 0x266d60u: goto label_266d60;
        case 0x266d64u: goto label_266d64;
        case 0x266d68u: goto label_266d68;
        case 0x266d6cu: goto label_266d6c;
        case 0x266d70u: goto label_266d70;
        case 0x266d74u: goto label_266d74;
        case 0x266d78u: goto label_266d78;
        case 0x266d7cu: goto label_266d7c;
        case 0x266d80u: goto label_266d80;
        case 0x266d84u: goto label_266d84;
        case 0x266d88u: goto label_266d88;
        case 0x266d8cu: goto label_266d8c;
        case 0x266d90u: goto label_266d90;
        case 0x266d94u: goto label_266d94;
        case 0x266d98u: goto label_266d98;
        case 0x266d9cu: goto label_266d9c;
        case 0x266da0u: goto label_266da0;
        case 0x266da4u: goto label_266da4;
        case 0x266da8u: goto label_266da8;
        case 0x266dacu: goto label_266dac;
        case 0x266db0u: goto label_266db0;
        case 0x266db4u: goto label_266db4;
        case 0x266db8u: goto label_266db8;
        case 0x266dbcu: goto label_266dbc;
        case 0x266dc0u: goto label_266dc0;
        case 0x266dc4u: goto label_266dc4;
        case 0x266dc8u: goto label_266dc8;
        case 0x266dccu: goto label_266dcc;
        case 0x266dd0u: goto label_266dd0;
        case 0x266dd4u: goto label_266dd4;
        case 0x266dd8u: goto label_266dd8;
        case 0x266ddcu: goto label_266ddc;
        default: break;
    }

    ctx->pc = 0x266d30u;

label_266d30:
    // 0x266d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_266d34:
    // 0x266d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_266d38:
    // 0x266d38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x266d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_266d3c:
    // 0x266d3c: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x266d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266d40:
    // 0x266d40: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x266d40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_266d44:
    // 0x266d44: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266d48:
    // 0x266d48: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266d4c:
    // 0x266d4c: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x266d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_266d50:
    // 0x266d50: 0x31ce2000  andi        $t6, $t6, 0x2000
    ctx->pc = 0x266d50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_266d54:
    // 0x266d54: 0x11c0001e  beqz        $t6, . + 4 + (0x1E << 2)
label_266d58:
    if (ctx->pc == 0x266D58u) {
        ctx->pc = 0x266D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D54u;
        // 0x266d58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266D5Cu;
        goto label_266d5c;
    }
    ctx->pc = 0x266D54u;
    {
        const bool branch_taken_0x266d54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x266D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D54u;
        // 0x266d58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d54) {
            ctx->pc = 0x266DD0u;
            goto label_266dd0;
        }
    }
    ctx->pc = 0x266D5Cu;
label_266d5c:
    // 0x266d5c: 0xc07c674  jal         func_1F19D0
label_266d60:
    if (ctx->pc == 0x266D60u) {
        ctx->pc = 0x266D64u;
        goto label_266d64;
    }
    ctx->pc = 0x266D5Cu;
    SET_GPR_U32(ctx, 31, 0x266D64u);
    ctx->pc = 0x1F19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F19D0u, 0x266D5Cu, 0x266D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D64u;
label_266d64:
    // 0x266d64: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_266d68:
    if (ctx->pc == 0x266D68u) {
        ctx->pc = 0x266D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D64u;
        // 0x266d68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266D6Cu;
        goto label_266d6c;
    }
    ctx->pc = 0x266D64u;
    {
        const bool branch_taken_0x266d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266d64) {
            ctx->pc = 0x266D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266D64u;
            // 0x266d68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266DD4u;
            goto label_266dd4;
        }
    }
    ctx->pc = 0x266D6Cu;
label_266d6c:
    // 0x266d6c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x266d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_266d70:
    // 0x266d70: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x266d70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_266d74:
    // 0x266d74: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x266d74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266d78:
    // 0x266d78: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266d7c:
    // 0x266d7c: 0x8def00c0  lw          $t7, 0xC0($t7)
    ctx->pc = 0x266d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_266d80:
    // 0x266d80: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_266d84:
    if (ctx->pc == 0x266D84u) {
        ctx->pc = 0x266D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D80u;
        // 0x266d84: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266D88u;
        goto label_266d88;
    }
    ctx->pc = 0x266D80u;
    {
        const bool branch_taken_0x266d80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x266D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D80u;
        // 0x266d84: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d80) {
            ctx->pc = 0x266DD0u;
            goto label_266dd0;
        }
    }
    ctx->pc = 0x266D88u;
label_266d88:
    // 0x266d88: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x266d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_266d8c:
    // 0x266d8c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x266d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_266d90:
    // 0x266d90: 0x40f809  jalr        $v0
label_266d94:
    if (ctx->pc == 0x266D94u) {
        ctx->pc = 0x266D98u;
        goto label_266d98;
    }
    ctx->pc = 0x266D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266D98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266D90u, 0x266D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266D98u;
label_266d98:
    // 0x266d98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x266d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266d9c:
    // 0x266d9c: 0x544f000d  bnel        $v0, $t7, . + 4 + (0xD << 2)
label_266da0:
    if (ctx->pc == 0x266DA0u) {
        ctx->pc = 0x266DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D9Cu;
        // 0x266da0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266DA4u;
        goto label_266da4;
    }
    ctx->pc = 0x266D9Cu;
    {
        const bool branch_taken_0x266d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x266d9c) {
            ctx->pc = 0x266DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266D9Cu;
            // 0x266da0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266DD4u;
            goto label_266dd4;
        }
    }
    ctx->pc = 0x266DA4u;
label_266da4:
    // 0x266da4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x266da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_266da8:
    // 0x266da8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266dac:
    // 0x266dac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_266db0:
    // 0x266db0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266db0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266db4:
    // 0x266db4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266db8:
    // 0x266db8: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_266dbc:
    // 0x266dbc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266dc0:
    // 0x266dc0: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x266dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
label_266dc4:
    // 0x266dc4: 0x8098b96  j           func_262E58
label_266dc8:
    if (ctx->pc == 0x266DC8u) {
        ctx->pc = 0x266DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DC4u;
        // 0x266dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266DCCu;
        goto label_266dcc;
    }
    ctx->pc = 0x266DC4u;
    ctx->pc = 0x266DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266DC4u;
    // 0x266dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x266DCCu;
label_266dcc:
    // 0x266dcc: 0x0  nop
    ctx->pc = 0x266dccu;
    // NOP
label_266dd0:
    // 0x266dd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266dd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266dd4:
    // 0x266dd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266dd8:
    // 0x266dd8: 0x3e00008  jr          $ra
label_266ddc:
    if (ctx->pc == 0x266DDCu) {
        ctx->pc = 0x266DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DD8u;
        // 0x266ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266DE0u;
        goto label_fallthrough_0x266dd8;
    }
    ctx->pc = 0x266DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DD8u;
        // 0x266ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266dd8:
    ctx->pc = 0x266DE0u;
}
