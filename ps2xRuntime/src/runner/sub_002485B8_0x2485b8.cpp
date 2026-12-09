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

// Function: sub_002485B8
// Address: 0x2485b8 - 0x248608
void sub_002485B8_0x2485b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002485B8_0x2485b8");
#endif

    switch (ctx->pc) {
        case 0x2485dcu: goto label_2485dc;
        default: break;
    }

    ctx->pc = 0x2485b8u;

    // 0x2485b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2485b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2485bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2485bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2485c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2485c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2485c4: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x2485c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2485c8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x2485C8u;
    {
        const bool branch_taken_0x2485c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2485CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485C8u;
        // 0x2485cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485c8) {
            ctx->pc = 0x2485F8u;
            goto label_2485f8;
        }
    }
    ctx->pc = 0x2485D0u;
    // 0x2485d0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x2485d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2485d4: 0xc09236e  jal         func_248DB8
    ctx->pc = 0x2485D4u;
    SET_GPR_U32(ctx, 31, 0x2485DCu);
    ctx->pc = 0x2485D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2485D4u;
    // 0x2485d8: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248DB8u, 0x2485D4u, 0x2485DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485DCu;
label_2485dc:
    // 0x2485dc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2485dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2485e0: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x2485e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x2485e4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2485e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2485e8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2485e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x2485ec: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2485ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2485f0: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x2485f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x2485f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2485f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2485f8:
    // 0x2485f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2485f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2485fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2485fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x248600: 0x3e00008  jr          $ra
    ctx->pc = 0x248600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248600u;
        // 0x248604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248608u;
}
