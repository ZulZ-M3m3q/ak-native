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

// Function: sub_00252490
// Address: 0x252490 - 0x2524c0
void sub_00252490_0x252490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252490_0x252490");
#endif

    switch (ctx->pc) {
        case 0x252490u: goto label_252490;
        case 0x252494u: goto label_252494;
        case 0x252498u: goto label_252498;
        case 0x25249cu: goto label_25249c;
        case 0x2524a0u: goto label_2524a0;
        case 0x2524a4u: goto label_2524a4;
        case 0x2524a8u: goto label_2524a8;
        case 0x2524acu: goto label_2524ac;
        case 0x2524b0u: goto label_2524b0;
        case 0x2524b4u: goto label_2524b4;
        case 0x2524b8u: goto label_2524b8;
        case 0x2524bcu: goto label_2524bc;
        default: break;
    }

    ctx->pc = 0x252490u;

label_252490:
    // 0x252490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252494:
    // 0x252494: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x252494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252498:
    // 0x252498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25249c:
    // 0x25249c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25249cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2524a0:
    // 0x2524a0: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x2524a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2524a4:
    // 0x2524a4: 0x1c0f809  jalr        $t6
label_2524a8:
    if (ctx->pc == 0x2524A8u) {
        ctx->pc = 0x2524A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524A4u;
        // 0x2524a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2524ACu;
        goto label_2524ac;
    }
    ctx->pc = 0x2524A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2524ACu);
        ctx->pc = 0x2524A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524A4u;
        // 0x2524a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2524A4u, 0x2524ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2524ACu;
label_2524ac:
    // 0x2524ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2524acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2524b0:
    // 0x2524b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2524b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2524b4:
    // 0x2524b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2524b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2524b8:
    // 0x2524b8: 0x3e00008  jr          $ra
label_2524bc:
    if (ctx->pc == 0x2524BCu) {
        ctx->pc = 0x2524BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524B8u;
        // 0x2524bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2524C0u;
        goto label_fallthrough_0x2524b8;
    }
    ctx->pc = 0x2524B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2524BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524B8u;
        // 0x2524bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2524B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2524b8:
    ctx->pc = 0x2524C0u;
}
