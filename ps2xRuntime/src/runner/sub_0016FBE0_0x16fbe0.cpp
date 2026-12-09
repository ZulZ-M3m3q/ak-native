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

// Function: sub_0016FBE0
// Address: 0x16fbe0 - 0x16fc20
void sub_0016FBE0_0x16fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FBE0_0x16fbe0");
#endif

    switch (ctx->pc) {
        case 0x16fc04u: goto label_16fc04;
        default: break;
    }

    ctx->pc = 0x16fbe0u;

    // 0x16fbe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fbe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16fbe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16fbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16fbec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16fbf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16fbf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fbf4: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16fbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16fbf8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16fbfc: 0xc05afc8  jal         func_16BF20
    ctx->pc = 0x16FBFCu;
    SET_GPR_U32(ctx, 31, 0x16FC04u);
    ctx->pc = 0x16FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FBFCu;
    // 0x16fc00: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BF20u, 0x16FBFCu, 0x16FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FC04u;
label_16fc04:
    // 0x16fc04: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fc08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fc0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fc0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fc10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fc10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fc14: 0x3e00008  jr          $ra
    ctx->pc = 0x16FC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC14u;
        // 0x16fc18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FC1Cu;
    // 0x16fc1c: 0x0  nop
    ctx->pc = 0x16fc1cu;
    // NOP
    ctx->pc = 0x16fc20u;
}
