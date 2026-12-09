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

// Function: sub_0024D390
// Address: 0x24d390 - 0x24d3c8
void sub_0024D390_0x24d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D390_0x24d390");
#endif

    switch (ctx->pc) {
        case 0x24d3a0u: goto label_24d3a0;
        default: break;
    }

    ctx->pc = 0x24d390u;

    // 0x24d390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d398: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24D398u;
    SET_GPR_U32(ctx, 31, 0x24D3A0u);
    ctx->pc = 0x24D39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D398u;
    // 0x24d39c: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24D398u, 0x24D3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3A0u;
label_24d3a0:
    // 0x24d3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3A4u;
        // 0x24d3a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3ACu;
    // 0x24d3ac: 0x0  nop
    ctx->pc = 0x24d3acu;
    // NOP
    // 0x24d3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d3b4: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x24d3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24d3b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d3c0: 0x807ff43  j           func_1FFD0C
    ctx->pc = 0x24D3C0u;
    ctx->pc = 0x24D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3C0u;
    // 0x24d3c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    sub_001FFD0C_0x1ffd0c(rdram, ctx, runtime); return;
    ctx->pc = 0x24D3C8u;
}
