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

// Function: sub_001530A8
// Address: 0x1530a8 - 0x153100
void sub_001530A8_0x1530a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001530A8_0x1530a8");
#endif

    switch (ctx->pc) {
        case 0x1530c0u: goto label_1530c0;
        case 0x1530d0u: goto label_1530d0;
        case 0x1530ecu: goto label_1530ec;
        default: break;
    }

    ctx->pc = 0x1530a8u;

    // 0x1530a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1530a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1530ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1530acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1530b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1530b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1530b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1530b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530b8: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x1530B8u;
    SET_GPR_U32(ctx, 31, 0x1530C0u);
    ctx->pc = 0x1530BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530B8u;
    // 0x1530bc: 0x8c840140  lw          $a0, 0x140($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x1530B8u, 0x1530C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1530C0u;
label_1530c0:
    // 0x1530c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1530C0u;
    {
        const bool branch_taken_0x1530c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1530c0) {
            ctx->pc = 0x1530C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1530C0u;
            // 0x1530c4: 0x8e0f013c  lw          $t7, 0x13C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1530D4u;
            goto label_1530d4;
        }
    }
    ctx->pc = 0x1530C8u;
    // 0x1530c8: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x1530C8u;
    SET_GPR_U32(ctx, 31, 0x1530D0u);
    ctx->pc = 0x1530CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530C8u;
    // 0x1530cc: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x1530C8u, 0x1530D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1530D0u;
label_1530d0:
    // 0x1530d0: 0x8e0f013c  lw          $t7, 0x13C($s0)
    ctx->pc = 0x1530d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
label_1530d4:
    // 0x1530d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1530D4u;
    {
        const bool branch_taken_0x1530d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1530D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530D4u;
        // 0x1530d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1530d4) {
            ctx->pc = 0x1530ECu;
            goto label_1530ec;
        }
    }
    ctx->pc = 0x1530DCu;
    // 0x1530dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1530dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1530e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1530e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1530e4: 0x80598dc  j           func_166370
    ctx->pc = 0x1530E4u;
    ctx->pc = 0x1530E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530E4u;
    // 0x1530e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x1530ECu;
label_1530ec:
    // 0x1530ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1530ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1530f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1530f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1530f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1530F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1530F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530F4u;
        // 0x1530f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1530F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1530FCu;
    // 0x1530fc: 0x0  nop
    ctx->pc = 0x1530fcu;
    // NOP
    ctx->pc = 0x153100u;
}
