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

// Function: sub_0025C0A0
// Address: 0x25c0a0 - 0x25c0d0
void sub_0025C0A0_0x25c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C0A0_0x25c0a0");
#endif

    switch (ctx->pc) {
        case 0x25c0a0u: goto label_25c0a0;
        case 0x25c0a4u: goto label_25c0a4;
        case 0x25c0a8u: goto label_25c0a8;
        case 0x25c0acu: goto label_25c0ac;
        case 0x25c0b0u: goto label_25c0b0;
        case 0x25c0b4u: goto label_25c0b4;
        case 0x25c0b8u: goto label_25c0b8;
        case 0x25c0bcu: goto label_25c0bc;
        case 0x25c0c0u: goto label_25c0c0;
        case 0x25c0c4u: goto label_25c0c4;
        case 0x25c0c8u: goto label_25c0c8;
        case 0x25c0ccu: goto label_25c0cc;
        default: break;
    }

    ctx->pc = 0x25c0a0u;

label_25c0a0:
    // 0x25c0a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c0a4:
    // 0x25c0a4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25c0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_25c0a8:
    // 0x25c0a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25c0ac:
    // 0x25c0ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25c0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_25c0b0:
    // 0x25c0b0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x25c0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_25c0b4:
    // 0x25c0b4: 0x1c0f809  jalr        $t6
label_25c0b8:
    if (ctx->pc == 0x25C0B8u) {
        ctx->pc = 0x25C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0B4u;
        // 0x25c0b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0BCu;
        goto label_25c0bc;
    }
    ctx->pc = 0x25C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25C0BCu);
        ctx->pc = 0x25C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0B4u;
        // 0x25c0b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C0B4u, 0x25C0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C0BCu;
label_25c0bc:
    // 0x25c0bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25c0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25c0c0:
    // 0x25c0c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25c0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25c0c4:
    // 0x25c0c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c0c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c0c8:
    // 0x25c0c8: 0x3e00008  jr          $ra
label_25c0cc:
    if (ctx->pc == 0x25C0CCu) {
        ctx->pc = 0x25C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C8u;
        // 0x25c0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0D0u;
        goto label_fallthrough_0x25c0c8;
    }
    ctx->pc = 0x25C0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C8u;
        // 0x25c0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25c0c8:
    ctx->pc = 0x25C0D0u;
}
