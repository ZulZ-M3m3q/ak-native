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

// Function: sub_00198210
// Address: 0x198210 - 0x198238
void sub_00198210_0x198210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198210_0x198210");
#endif

    switch (ctx->pc) {
        case 0x198224u: goto label_198224;
        default: break;
    }

    ctx->pc = 0x198210u;

    // 0x198210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198214: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x198214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x198218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19821c: 0xc065180  jal         func_194600
    ctx->pc = 0x19821Cu;
    SET_GPR_U32(ctx, 31, 0x198224u);
    ctx->pc = 0x198220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19821Cu;
    // 0x198220: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194600u, 0x19821Cu, 0x198224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198224u;
label_198224:
    // 0x198224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19822c: 0x3e00008  jr          $ra
    ctx->pc = 0x19822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19822Cu;
        // 0x198230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198234u;
    // 0x198234: 0x0  nop
    ctx->pc = 0x198234u;
    // NOP
    ctx->pc = 0x198238u;
}
