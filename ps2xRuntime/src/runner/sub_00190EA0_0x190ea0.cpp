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

// Function: sub_00190EA0
// Address: 0x190ea0 - 0x190ee8
void sub_00190EA0_0x190ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190EA0_0x190ea0");
#endif

    switch (ctx->pc) {
        case 0x190eb4u: goto label_190eb4;
        case 0x190eccu: goto label_190ecc;
        default: break;
    }

    ctx->pc = 0x190ea0u;

    // 0x190ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190ea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x190ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190ea8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x190ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x190eac: 0xc0643ba  jal         func_190EE8
    ctx->pc = 0x190EACu;
    SET_GPR_U32(ctx, 31, 0x190EB4u);
    ctx->pc = 0x190EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190EACu;
    // 0x190eb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190EE8u, 0x190EACu, 0x190EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190EB4u;
label_190eb4:
    // 0x190eb4: 0x8e0f0248  lw          $t7, 0x248($s0)
    ctx->pc = 0x190eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x190eb8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x190eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x190ebc: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x190EBCu;
    {
        const bool branch_taken_0x190ebc = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x190EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190EBCu;
        // 0x190ec0: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ebc) {
            ctx->pc = 0x190ED4u;
            goto label_190ed4;
        }
    }
    ctx->pc = 0x190EC4u;
    // 0x190ec4: 0xc082848  jal         func_20A120
    ctx->pc = 0x190EC4u;
    SET_GPR_U32(ctx, 31, 0x190ECCu);
    ctx->pc = 0x20A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A120u, 0x190EC4u, 0x190ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190ECCu;
label_190ecc:
    // 0x190ecc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x190eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x190ed0: 0xae0f0248  sw          $t7, 0x248($s0)
    ctx->pc = 0x190ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 15));
label_190ed4:
    // 0x190ed4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x190ed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190ed8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x190ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190edc: 0x3e00008  jr          $ra
    ctx->pc = 0x190EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190EDCu;
        // 0x190ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190EE4u;
    // 0x190ee4: 0x0  nop
    ctx->pc = 0x190ee4u;
    // NOP
    ctx->pc = 0x190ee8u;
}
