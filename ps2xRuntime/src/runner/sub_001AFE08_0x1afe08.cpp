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

// Function: sub_001AFE08
// Address: 0x1afe08 - 0x1afe40
void sub_001AFE08_0x1afe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFE08_0x1afe08");
#endif

    switch (ctx->pc) {
        case 0x1afe08u: goto label_1afe08;
        case 0x1afe0cu: goto label_1afe0c;
        case 0x1afe10u: goto label_1afe10;
        case 0x1afe14u: goto label_1afe14;
        case 0x1afe18u: goto label_1afe18;
        case 0x1afe1cu: goto label_1afe1c;
        case 0x1afe20u: goto label_1afe20;
        case 0x1afe24u: goto label_1afe24;
        case 0x1afe28u: goto label_1afe28;
        case 0x1afe2cu: goto label_1afe2c;
        case 0x1afe30u: goto label_1afe30;
        case 0x1afe34u: goto label_1afe34;
        case 0x1afe38u: goto label_1afe38;
        case 0x1afe3cu: goto label_1afe3c;
        default: break;
    }

    ctx->pc = 0x1afe08u;

label_1afe08:
    // 0x1afe08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1afe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1afe0c:
    // 0x1afe0c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1afe0cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1afe10:
    // 0x1afe10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1afe10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1afe14:
    // 0x1afe14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1afe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1afe18:
    // 0x1afe18: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1afe18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1afe1c:
    // 0x1afe1c: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x1afe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_1afe20:
    // 0x1afe20: 0x40f809  jalr        $v0
label_1afe24:
    if (ctx->pc == 0x1AFE24u) {
        ctx->pc = 0x1AFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE20u;
        // 0x1afe24: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE28u;
        goto label_1afe28;
    }
    ctx->pc = 0x1AFE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AFE28u);
        ctx->pc = 0x1AFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE20u;
        // 0x1afe24: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFE20u, 0x1AFE28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFE28u;
label_1afe28:
    // 0x1afe28: 0xf  sync
    ctx->pc = 0x1afe28u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1afe2c:
    // 0x1afe2c: 0x42000038  ei
    ctx->pc = 0x1afe2cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1afe30:
    // 0x1afe30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1afe30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1afe34:
    // 0x1afe34: 0x3e00008  jr          $ra
label_1afe38:
    if (ctx->pc == 0x1AFE38u) {
        ctx->pc = 0x1AFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE34u;
        // 0x1afe38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE3Cu;
        goto label_1afe3c;
    }
    ctx->pc = 0x1AFE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE34u;
        // 0x1afe38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFE3Cu;
label_1afe3c:
    // 0x1afe3c: 0x0  nop
    ctx->pc = 0x1afe3cu;
    // NOP
    ctx->pc = 0x1afe40u;
}
