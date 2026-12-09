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

// Function: sub_001EAF80
// Address: 0x1eaf80 - 0x1eafb8
void sub_001EAF80_0x1eaf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAF80_0x1eaf80");
#endif

    switch (ctx->pc) {
        case 0x1eafa0u: goto label_1eafa0;
        case 0x1eafa8u: goto label_1eafa8;
        default: break;
    }

    ctx->pc = 0x1eaf80u;

    // 0x1eaf80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eaf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eaf84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaf84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaf88: 0x25ef9970  addiu       $t7, $t7, -0x6690
    ctx->pc = 0x1eaf88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941040));
    // 0x1eaf8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eaf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eaf90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eaf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eaf94: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1eaf94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1eaf98: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAF98u;
    SET_GPR_U32(ctx, 31, 0x1EAFA0u);
    ctx->pc = 0x1EAF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF98u;
    // 0x1eaf9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAF98u, 0x1EAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFA0u;
label_1eafa0:
    // 0x1eafa0: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EAFA0u;
    SET_GPR_U32(ctx, 31, 0x1EAFA8u);
    ctx->pc = 0x1EAFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFA0u;
    // 0x1eafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EAFA0u, 0x1EAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFA8u;
label_1eafa8:
    // 0x1eafa8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eafa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eafac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eafacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eafb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFB0u;
        // 0x1eafb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAFB8u;
}
