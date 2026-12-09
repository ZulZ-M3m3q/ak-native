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

// Function: sub_0021ABA0
// Address: 0x21aba0 - 0x21abd0
void sub_0021ABA0_0x21aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ABA0_0x21aba0");
#endif

    switch (ctx->pc) {
        case 0x21abc0u: goto label_21abc0;
        default: break;
    }

    ctx->pc = 0x21aba0u;

    // 0x21aba0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x21aba0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21aba4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21aba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21aba8: 0x25ce5fd8  addiu       $t6, $t6, 0x5FD8
    ctx->pc = 0x21aba8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24536));
    // 0x21abac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21abb0: 0x25cd003c  addiu       $t5, $t6, 0x3C
    ctx->pc = 0x21abb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
    // 0x21abb4: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x21abb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x21abb8: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21ABB8u;
    SET_GPR_U32(ctx, 31, 0x21ABC0u);
    ctx->pc = 0x21ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABB8u;
    // 0x21abbc: 0xac8d0004  sw          $t5, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21ABB8u, 0x21ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABC0u;
label_21abc0:
    // 0x21abc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21abc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21abc4: 0x3e00008  jr          $ra
    ctx->pc = 0x21ABC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ABC4u;
        // 0x21abc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ABC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ABCCu;
    // 0x21abcc: 0x0  nop
    ctx->pc = 0x21abccu;
    // NOP
    ctx->pc = 0x21abd0u;
}
