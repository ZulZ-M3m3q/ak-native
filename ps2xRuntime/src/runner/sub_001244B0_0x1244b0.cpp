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

// Function: sub_001244B0
// Address: 0x1244b0 - 0x1244f8
void sub_001244B0_0x1244b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001244B0_0x1244b0");
#endif

    switch (ctx->pc) {
        case 0x1244dcu: goto label_1244dc;
        default: break;
    }

    ctx->pc = 0x1244b0u;

    // 0x1244b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1244b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1244b4: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1244b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1244b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1244b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1244bc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1244bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1244c0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1244C0u;
    {
        const bool branch_taken_0x1244c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244C0u;
        // 0x1244c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244c0) {
            ctx->pc = 0x1244E8u;
            goto label_1244e8;
        }
    }
    ctx->pc = 0x1244C8u;
    // 0x1244c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1244c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1244cc: 0x548f0007  bnel        $a0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1244CCu;
    {
        const bool branch_taken_0x1244cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1244cc) {
            ctx->pc = 0x1244D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1244CCu;
            // 0x1244d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1244ECu;
            goto label_1244ec;
        }
    }
    ctx->pc = 0x1244D4u;
    // 0x1244d4: 0xc05081c  jal         func_142070
    ctx->pc = 0x1244D4u;
    SET_GPR_U32(ctx, 31, 0x1244DCu);
    ctx->pc = 0x142070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142070u, 0x1244D4u, 0x1244DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1244DCu;
label_1244dc:
    // 0x1244dc: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1244dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1244e0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x1244e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1244e4: 0xa1d000a9  sb          $s0, 0xA9($t6)
    ctx->pc = 0x1244e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 169), (uint8_t)GPR_U32(ctx, 16));
label_1244e8:
    // 0x1244e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1244e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1244ec:
    // 0x1244ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1244ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1244f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1244F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1244F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244F0u;
        // 0x1244f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1244F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1244F8u;
}
