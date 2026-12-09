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

// Function: sub_00186B28
// Address: 0x186b28 - 0x186b60
void sub_00186B28_0x186b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186B28_0x186b28");
#endif

    switch (ctx->pc) {
        case 0x186b40u: goto label_186b40;
        default: break;
    }

    ctx->pc = 0x186b28u;

    // 0x186b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186b2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186b30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x186b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x186b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x186b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b38: 0xc061ad8  jal         func_186B60
    ctx->pc = 0x186B38u;
    SET_GPR_U32(ctx, 31, 0x186B40u);
    ctx->pc = 0x186B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B38u;
    // 0x186b3c: 0x80840022  lb          $a0, 0x22($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 34)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186B60u, 0x186B38u, 0x186B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B40u;
label_186b40:
    // 0x186b40: 0x820f0020  lb          $t7, 0x20($s0)
    ctx->pc = 0x186b40u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x186b44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x186b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186b48: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x186b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x186b4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186b4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186b50: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x186b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x186b54: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186b54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x186b58: 0x3e00008  jr          $ra
    ctx->pc = 0x186B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B58u;
        // 0x186b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186B60u;
}
