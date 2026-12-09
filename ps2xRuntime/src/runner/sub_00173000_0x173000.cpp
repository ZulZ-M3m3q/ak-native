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

// Function: sub_00173000
// Address: 0x173000 - 0x173038
void sub_00173000_0x173000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173000_0x173000");
#endif

    switch (ctx->pc) {
        case 0x17302cu: goto label_17302c;
        default: break;
    }

    ctx->pc = 0x173000u;

    // 0x173000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173004: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x173004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x173008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17300c: 0x25ef3818  addiu       $t7, $t7, 0x3818
    ctx->pc = 0x17300cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14360));
    // 0x173010: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x173010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x173014: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x173014u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x173018: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x173018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x17301c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x17301cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x173020: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x173020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x173024: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x173024u;
    SET_GPR_U32(ctx, 31, 0x17302Cu);
    ctx->pc = 0x173028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173024u;
    // 0x173028: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x173024u, 0x17302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17302Cu;
label_17302c:
    // 0x17302c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17302cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173030: 0x3e00008  jr          $ra
    ctx->pc = 0x173030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173030u;
        // 0x173034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173038u;
}
