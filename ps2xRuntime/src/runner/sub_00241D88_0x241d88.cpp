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

// Function: sub_00241D88
// Address: 0x241d88 - 0x241dc0
void sub_00241D88_0x241d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241D88_0x241d88");
#endif

    switch (ctx->pc) {
        case 0x241d88u: goto label_241d88;
        case 0x241d8cu: goto label_241d8c;
        case 0x241d90u: goto label_241d90;
        case 0x241d94u: goto label_241d94;
        case 0x241d98u: goto label_241d98;
        case 0x241d9cu: goto label_241d9c;
        case 0x241da0u: goto label_241da0;
        case 0x241da4u: goto label_241da4;
        case 0x241da8u: goto label_241da8;
        case 0x241dacu: goto label_241dac;
        case 0x241db0u: goto label_241db0;
        case 0x241db4u: goto label_241db4;
        case 0x241db8u: goto label_241db8;
        case 0x241dbcu: goto label_241dbc;
        default: break;
    }

    ctx->pc = 0x241d88u;

label_241d88:
    // 0x241d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241d8c:
    // 0x241d8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241d90:
    // 0x241d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241d94:
    // 0x241d94: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x241d94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_241d98:
    // 0x241d98: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
label_241d9c:
    if (ctx->pc == 0x241D9Cu) {
        ctx->pc = 0x241D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D98u;
        // 0x241d9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241DA0u;
        goto label_241da0;
    }
    ctx->pc = 0x241D98u;
    {
        const bool branch_taken_0x241d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x241D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D98u;
        // 0x241d9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d98) {
            ctx->pc = 0x241DB4u;
            goto label_241db4;
        }
    }
    ctx->pc = 0x241DA0u;
label_241da0:
    // 0x241da0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241da4:
    // 0x241da4: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241da8:
    // 0x241da8: 0x40f809  jalr        $v0
label_241dac:
    if (ctx->pc == 0x241DACu) {
        ctx->pc = 0x241DB0u;
        goto label_241db0;
    }
    ctx->pc = 0x241DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241DB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241DA8u, 0x241DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241DB0u;
label_241db0:
    // 0x241db0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x241db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_241db4:
    // 0x241db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241db8:
    // 0x241db8: 0x3e00008  jr          $ra
label_241dbc:
    if (ctx->pc == 0x241DBCu) {
        ctx->pc = 0x241DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DB8u;
        // 0x241dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241DC0u;
        goto label_fallthrough_0x241db8;
    }
    ctx->pc = 0x241DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DB8u;
        // 0x241dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241db8:
    ctx->pc = 0x241DC0u;
}
