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

// Function: sub_00173038
// Address: 0x173038 - 0x173068
void sub_00173038_0x173038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173038_0x173038");
#endif

    switch (ctx->pc) {
        case 0x173058u: goto label_173058;
        default: break;
    }

    ctx->pc = 0x173038u;

    // 0x173038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17303c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x17303cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173040: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x173040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x173044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173048: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x173048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x17304c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x17304cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173050: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x173050u;
    SET_GPR_U32(ctx, 31, 0x173058u);
    ctx->pc = 0x173054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173050u;
    // 0x173054: 0xa3ae0004  sb          $t6, 0x4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x173050u, 0x173058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173058u;
label_173058:
    // 0x173058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17305c: 0x3e00008  jr          $ra
    ctx->pc = 0x17305Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17305Cu;
        // 0x173060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17305Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173064u;
    // 0x173064: 0x0  nop
    ctx->pc = 0x173064u;
    // NOP
    ctx->pc = 0x173068u;
}
