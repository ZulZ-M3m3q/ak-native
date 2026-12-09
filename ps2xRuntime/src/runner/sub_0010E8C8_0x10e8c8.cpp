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

// Function: sub_0010E8C8
// Address: 0x10e8c8 - 0x10e930
void sub_0010E8C8_0x10e8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E8C8_0x10e8c8");
#endif

    switch (ctx->pc) {
        case 0x10e8e0u: goto label_10e8e0;
        case 0x10e8e8u: goto label_10e8e8;
        case 0x10e8f0u: goto label_10e8f0;
        case 0x10e8f8u: goto label_10e8f8;
        case 0x10e900u: goto label_10e900;
        case 0x10e910u: goto label_10e910;
        case 0x10e918u: goto label_10e918;
        default: break;
    }

    ctx->pc = 0x10e8c8u;

    // 0x10e8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e8cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10e8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10e8d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e8d4: 0x8ca40098  lw          $a0, 0x98($a1)
    ctx->pc = 0x10e8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 152)));
    // 0x10e8d8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10E8D8u;
    SET_GPR_U32(ctx, 31, 0x10E8E0u);
    ctx->pc = 0x10E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8D8u;
    // 0x10e8dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10E8D8u, 0x10E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8E0u;
label_10e8e0:
    // 0x10e8e0: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10E8E0u;
    SET_GPR_U32(ctx, 31, 0x10E8E8u);
    ctx->pc = 0x10E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8E0u;
    // 0x10e8e4: 0x8e04009c  lw          $a0, 0x9C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10E8E0u, 0x10E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8E8u;
label_10e8e8:
    // 0x10e8e8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10E8E8u;
    SET_GPR_U32(ctx, 31, 0x10E8F0u);
    ctx->pc = 0x10E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8E8u;
    // 0x10e8ec: 0x8e0400a0  lw          $a0, 0xA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10E8E8u, 0x10E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8F0u;
label_10e8f0:
    // 0x10e8f0: 0xc066596  jal         func_199658
    ctx->pc = 0x10E8F0u;
    SET_GPR_U32(ctx, 31, 0x10E8F8u);
    ctx->pc = 0x10E8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8F0u;
    // 0x10e8f4: 0x8e0400b4  lw          $a0, 0xB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199658u, 0x10E8F0u, 0x10E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8F8u;
label_10e8f8:
    // 0x10e8f8: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x10E8F8u;
    SET_GPR_U32(ctx, 31, 0x10E900u);
    ctx->pc = 0x10E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8F8u;
    // 0x10e8fc: 0x8e0400b8  lw          $a0, 0xB8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x10E8F8u, 0x10E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E900u;
label_10e900:
    // 0x10e900: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E900u;
    {
        const bool branch_taken_0x10e900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e900) {
            ctx->pc = 0x10E910u;
            goto label_10e910;
        }
    }
    ctx->pc = 0x10E908u;
    // 0x10e908: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x10E908u;
    SET_GPR_U32(ctx, 31, 0x10E910u);
    ctx->pc = 0x10E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E908u;
    // 0x10e90c: 0x8e0400b8  lw          $a0, 0xB8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x10E908u, 0x10E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E910u;
label_10e910:
    // 0x10e910: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10E910u;
    SET_GPR_U32(ctx, 31, 0x10E918u);
    ctx->pc = 0x10E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E910u;
    // 0x10e914: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10E910u, 0x10E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E918u;
label_10e918:
    // 0x10e918: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x10e918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10e91c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x10e91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x10e920: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10e920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10e924: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e924u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e928: 0x3e00008  jr          $ra
    ctx->pc = 0x10E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E928u;
        // 0x10e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E930u;
}
