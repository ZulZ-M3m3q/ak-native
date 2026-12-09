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

// Function: sub_00197D18
// Address: 0x197d18 - 0x197d88
void sub_00197D18_0x197d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197D18_0x197d18");
#endif

    switch (ctx->pc) {
        case 0x197d18u: goto label_197d18;
        case 0x197d1cu: goto label_197d1c;
        case 0x197d20u: goto label_197d20;
        case 0x197d24u: goto label_197d24;
        case 0x197d28u: goto label_197d28;
        case 0x197d2cu: goto label_197d2c;
        case 0x197d30u: goto label_197d30;
        case 0x197d34u: goto label_197d34;
        case 0x197d38u: goto label_197d38;
        case 0x197d3cu: goto label_197d3c;
        case 0x197d40u: goto label_197d40;
        case 0x197d44u: goto label_197d44;
        case 0x197d48u: goto label_197d48;
        case 0x197d4cu: goto label_197d4c;
        case 0x197d50u: goto label_197d50;
        case 0x197d54u: goto label_197d54;
        case 0x197d58u: goto label_197d58;
        case 0x197d5cu: goto label_197d5c;
        case 0x197d60u: goto label_197d60;
        case 0x197d64u: goto label_197d64;
        case 0x197d68u: goto label_197d68;
        case 0x197d6cu: goto label_197d6c;
        case 0x197d70u: goto label_197d70;
        case 0x197d74u: goto label_197d74;
        case 0x197d78u: goto label_197d78;
        case 0x197d7cu: goto label_197d7c;
        case 0x197d80u: goto label_197d80;
        case 0x197d84u: goto label_197d84;
        default: break;
    }

    ctx->pc = 0x197d18u;

label_197d18:
    // 0x197d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_197d1c:
    // 0x197d1c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x197d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197d20:
    // 0x197d20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_197d24:
    // 0x197d24: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x197d24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197d28:
    // 0x197d28: 0x8dc20054  lw          $v0, 0x54($t6)
    ctx->pc = 0x197d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_197d2c:
    // 0x197d2c: 0x40f809  jalr        $v0
label_197d30:
    if (ctx->pc == 0x197D30u) {
        ctx->pc = 0x197D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D2Cu;
        // 0x197d30: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D34u;
        goto label_197d34;
    }
    ctx->pc = 0x197D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197D34u);
        ctx->pc = 0x197D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D2Cu;
        // 0x197d30: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D2Cu, 0x197D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197D34u;
label_197d34:
    // 0x197d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197d38:
    // 0x197d38: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
label_197d3c:
    if (ctx->pc == 0x197D3Cu) {
        ctx->pc = 0x197D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D38u;
        // 0x197d3c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D40u;
        goto label_197d40;
    }
    ctx->pc = 0x197D38u;
    {
        const bool branch_taken_0x197d38 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D38u;
        // 0x197d3c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d38) {
            ctx->pc = 0x197D74u;
            goto label_197d74;
        }
    }
    ctx->pc = 0x197D40u;
label_197d40:
    // 0x197d40: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x197d40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197d44:
    // 0x197d44: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x197d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_197d48:
    // 0x197d48: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x197d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_197d4c:
    // 0x197d4c: 0x40f809  jalr        $v0
label_197d50:
    if (ctx->pc == 0x197D50u) {
        ctx->pc = 0x197D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D4Cu;
        // 0x197d50: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D54u;
        goto label_197d54;
    }
    ctx->pc = 0x197D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197D54u);
        ctx->pc = 0x197D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D4Cu;
        // 0x197d50: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D4Cu, 0x197D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197D54u;
label_197d54:
    // 0x197d54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_197d58:
    if (ctx->pc == 0x197D58u) {
        ctx->pc = 0x197D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D54u;
        // 0x197d58: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D5Cu;
        goto label_197d5c;
    }
    ctx->pc = 0x197D54u;
    {
        const bool branch_taken_0x197d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D54u;
        // 0x197d58: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d54) {
            ctx->pc = 0x197D74u;
            goto label_197d74;
        }
    }
    ctx->pc = 0x197D5Cu;
label_197d5c:
    // 0x197d5c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x197d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197d60:
    // 0x197d60: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x197d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_197d64:
    // 0x197d64: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x197d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_197d68:
    // 0x197d68: 0x40f809  jalr        $v0
label_197d6c:
    if (ctx->pc == 0x197D6Cu) {
        ctx->pc = 0x197D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D68u;
        // 0x197d6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D70u;
        goto label_197d70;
    }
    ctx->pc = 0x197D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197D70u);
        ctx->pc = 0x197D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D68u;
        // 0x197d6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D68u, 0x197D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197D70u;
label_197d70:
    // 0x197d70: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x197d70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197d74:
    // 0x197d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_197d78:
    // 0x197d78: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_197d7c:
    // 0x197d7c: 0x3e00008  jr          $ra
label_197d80:
    if (ctx->pc == 0x197D80u) {
        ctx->pc = 0x197D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D7Cu;
        // 0x197d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D84u;
        goto label_197d84;
    }
    ctx->pc = 0x197D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D7Cu;
        // 0x197d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197D84u;
label_197d84:
    // 0x197d84: 0x0  nop
    ctx->pc = 0x197d84u;
    // NOP
    ctx->pc = 0x197d88u;
}
