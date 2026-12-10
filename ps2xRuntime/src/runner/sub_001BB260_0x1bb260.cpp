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

// Function: sub_001BB260
// Address: 0x1bb260 - 0x1bb2b0
void sub_001BB260_0x1bb260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB260_0x1bb260");
#endif

    switch (ctx->pc) {
        case 0x1bb280u: goto label_1bb280;
        default: break;
    }

    ctx->pc = 0x1bb260u;

    // 0x1bb260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb264: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb26c: 0x24a5b280  addiu       $a1, $a1, -0x4D80
    ctx->pc = 0x1bb26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947456));
    // 0x1bb270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb274: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BB274u;
    ctx->pc = 0x1BB278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB274u;
    // 0x1bb278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BB274u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB27Cu;
    // 0x1bb27c: 0x0  nop
    ctx->pc = 0x1bb27cu;
    // NOP
label_1bb280:
    // 0x1bb280: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1bb280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bb284: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb288: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x1bb288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1bb28c: 0x8cad0010  lw          $t5, 0x10($a1)
    ctx->pc = 0x1bb28cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1bb290: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1bb290u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1bb294: 0x1c47023  subu        $t6, $t6, $a0
    ctx->pc = 0x1bb294u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1bb298: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x1bb298u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x1bb29c: 0x1a46823  subu        $t5, $t5, $a0
    ctx->pc = 0x1bb29cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1bb2a0: 0xacae0008  sw          $t6, 0x8($a1)
    ctx->pc = 0x1bb2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 14));
    // 0x1bb2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2A4u;
        // 0x1bb2a8: 0xacad0010  sw          $t5, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB2ACu;
    // 0x1bb2ac: 0x0  nop
    ctx->pc = 0x1bb2acu;
    // NOP
    ctx->pc = 0x1bb2b0u;
}
