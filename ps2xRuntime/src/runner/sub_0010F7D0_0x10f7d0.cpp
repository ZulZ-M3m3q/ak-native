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

// Function: sub_0010F7D0
// Address: 0x10f7d0 - 0x10f810
void sub_0010F7D0_0x10f7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F7D0_0x10f7d0");
#endif

    switch (ctx->pc) {
        case 0x10f7d0u: goto label_10f7d0;
        case 0x10f7d4u: goto label_10f7d4;
        case 0x10f7d8u: goto label_10f7d8;
        case 0x10f7dcu: goto label_10f7dc;
        case 0x10f7e0u: goto label_10f7e0;
        case 0x10f7e4u: goto label_10f7e4;
        case 0x10f7e8u: goto label_10f7e8;
        case 0x10f7ecu: goto label_10f7ec;
        case 0x10f7f0u: goto label_10f7f0;
        case 0x10f7f4u: goto label_10f7f4;
        case 0x10f7f8u: goto label_10f7f8;
        case 0x10f7fcu: goto label_10f7fc;
        case 0x10f800u: goto label_10f800;
        case 0x10f804u: goto label_10f804;
        case 0x10f808u: goto label_10f808;
        case 0x10f80cu: goto label_10f80c;
        default: break;
    }

    ctx->pc = 0x10f7d0u;

label_10f7d0:
    // 0x10f7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_10f7d4:
    // 0x10f7d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_10f7d8:
    // 0x10f7d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_10f7dc:
    // 0x10f7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10f7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10f7e0:
    // 0x10f7e0: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x10f7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_10f7e4:
    // 0x10f7e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x10f7e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_10f7e8:
    // 0x10f7e8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x10f7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_10f7ec:
    // 0x10f7ec: 0x1e0f809  jalr        $t7
label_10f7f0:
    if (ctx->pc == 0x10F7F0u) {
        ctx->pc = 0x10F7F4u;
        goto label_10f7f4;
    }
    ctx->pc = 0x10F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10F7F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F7ECu, 0x10F7F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10F7F4u;
label_10f7f4:
    // 0x10f7f4: 0xc0598dc  jal         func_166370
label_10f7f8:
    if (ctx->pc == 0x10F7F8u) {
        ctx->pc = 0x10F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7F4u;
        // 0x10f7f8: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10F7FCu;
        goto label_10f7fc;
    }
    ctx->pc = 0x10F7F4u;
    SET_GPR_U32(ctx, 31, 0x10F7FCu);
    ctx->pc = 0x10F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F7F4u;
    // 0x10f7f8: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10F7F4u, 0x10F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F7FCu;
label_10f7fc:
    // 0x10f7fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_10f800:
    // 0x10f800: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10f804:
    // 0x10f804: 0xade09ef8  sw          $zero, -0x6108($t7)
    ctx->pc = 0x10f804u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294942456), GPR_U32(ctx, 0));
label_10f808:
    // 0x10f808: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10f808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_10f80c:
    // 0x10f80c: 0x3e00008  jr          $ra
    ctx->pc = 0x10F80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F80Cu;
        // 0x10f810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F814u;
}
