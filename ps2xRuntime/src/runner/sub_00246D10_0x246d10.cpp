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

// Function: sub_00246D10
// Address: 0x246d10 - 0x246d70
void sub_00246D10_0x246d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246D10_0x246d10");
#endif

    switch (ctx->pc) {
        case 0x246d10u: goto label_246d10;
        case 0x246d14u: goto label_246d14;
        case 0x246d18u: goto label_246d18;
        case 0x246d1cu: goto label_246d1c;
        case 0x246d20u: goto label_246d20;
        case 0x246d24u: goto label_246d24;
        case 0x246d28u: goto label_246d28;
        case 0x246d2cu: goto label_246d2c;
        case 0x246d30u: goto label_246d30;
        case 0x246d34u: goto label_246d34;
        case 0x246d38u: goto label_246d38;
        case 0x246d3cu: goto label_246d3c;
        case 0x246d40u: goto label_246d40;
        case 0x246d44u: goto label_246d44;
        case 0x246d48u: goto label_246d48;
        case 0x246d4cu: goto label_246d4c;
        case 0x246d50u: goto label_246d50;
        case 0x246d54u: goto label_246d54;
        case 0x246d58u: goto label_246d58;
        case 0x246d5cu: goto label_246d5c;
        case 0x246d60u: goto label_246d60;
        case 0x246d64u: goto label_246d64;
        case 0x246d68u: goto label_246d68;
        case 0x246d6cu: goto label_246d6c;
        default: break;
    }

    ctx->pc = 0x246d10u;

label_246d10:
    // 0x246d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246d14:
    // 0x246d14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246d18:
    // 0x246d18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246d1c:
    // 0x246d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246d20:
    // 0x246d20: 0xc08f07c  jal         func_23C1F0
label_246d24:
    if (ctx->pc == 0x246D24u) {
        ctx->pc = 0x246D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D20u;
        // 0x246d24: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246D28u;
        goto label_246d28;
    }
    ctx->pc = 0x246D20u;
    SET_GPR_U32(ctx, 31, 0x246D28u);
    ctx->pc = 0x246D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D20u;
    // 0x246d24: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246D20u, 0x246D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D28u;
label_246d28:
    // 0x246d28: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246d28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246d2c:
    // 0x246d2c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246d30:
    // 0x246d30: 0x240e0027  addiu       $t6, $zero, 0x27
    ctx->pc = 0x246d30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_246d34:
    // 0x246d34: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246d34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246d38:
    // 0x246d38: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246d3c:
    // 0x246d3c: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246d40:
    // 0x246d40: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246d40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246d44:
    // 0x246d44: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246d48:
    // 0x246d48: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246d4c:
    // 0x246d4c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246d50:
    // 0x246d50: 0x1c0f809  jalr        $t6
label_246d54:
    if (ctx->pc == 0x246D54u) {
        ctx->pc = 0x246D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D50u;
        // 0x246d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246D58u;
        goto label_246d58;
    }
    ctx->pc = 0x246D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246D58u);
        ctx->pc = 0x246D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D50u;
        // 0x246d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246D50u, 0x246D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246D58u;
label_246d58:
    // 0x246d58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246d5c:
    // 0x246d5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246d60:
    // 0x246d60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246d60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246d64:
    // 0x246d64: 0x3e00008  jr          $ra
label_246d68:
    if (ctx->pc == 0x246D68u) {
        ctx->pc = 0x246D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D64u;
        // 0x246d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246D6Cu;
        goto label_246d6c;
    }
    ctx->pc = 0x246D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D64u;
        // 0x246d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246D6Cu;
label_246d6c:
    // 0x246d6c: 0x0  nop
    ctx->pc = 0x246d6cu;
    // NOP
    ctx->pc = 0x246d70u;
}
