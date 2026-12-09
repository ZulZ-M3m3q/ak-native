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

// Function: sub_0012F268
// Address: 0x12f268 - 0x12f2b0
void sub_0012F268_0x12f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F268_0x12f268");
#endif

    switch (ctx->pc) {
        case 0x12f290u: goto label_12f290;
        default: break;
    }

    ctx->pc = 0x12f268u;

    // 0x12f268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f26c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f270: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12f270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12f274: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12f274u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12f278: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f278u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12f27c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12F27Cu;
    {
        const bool branch_taken_0x12f27c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f27c) {
            ctx->pc = 0x12F280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F27Cu;
            // 0x12f280: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F2A0u;
            goto label_12f2a0;
        }
    }
    ctx->pc = 0x12F284u;
    // 0x12f284: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f288: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F288u;
    SET_GPR_U32(ctx, 31, 0x12F290u);
    ctx->pc = 0x12F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F288u;
    // 0x12f28c: 0x2484bf00  addiu       $a0, $a0, -0x4100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F288u, 0x12F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F290u;
label_12f290:
    // 0x12f290: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f294: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f298: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12f298u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12f29c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f29cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f2a0:
    // 0x12f2a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12f2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x12F2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2A4u;
        // 0x12f2a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F2ACu;
    // 0x12f2ac: 0x0  nop
    ctx->pc = 0x12f2acu;
    // NOP
    ctx->pc = 0x12f2b0u;
}
