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

// Function: sub_001B6A00
// Address: 0x1b6a00 - 0x1b6a38
void sub_001B6A00_0x1b6a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6A00_0x1b6a00");
#endif

    switch (ctx->pc) {
        case 0x1b6a20u: goto label_1b6a20;
        default: break;
    }

    ctx->pc = 0x1b6a00u;

    // 0x1b6a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6a04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6a08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b6a0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b6a10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b6a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a18: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x1B6A18u;
    SET_GPR_U32(ctx, 31, 0x1B6A20u);
    ctx->pc = 0x1B6A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A18u;
    // 0x1b6a1c: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x1B6A18u, 0x1B6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A20u;
label_1b6a20:
    // 0x1b6a20: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b6a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b6a24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6a28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6a28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6a2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6a2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A30u;
        // 0x1b6a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6A38u;
}
