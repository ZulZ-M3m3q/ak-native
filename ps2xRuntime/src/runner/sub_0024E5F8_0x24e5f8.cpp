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

// Function: sub_0024E5F8
// Address: 0x24e5f8 - 0x24e630
void sub_0024E5F8_0x24e5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E5F8_0x24e5f8");
#endif

    switch (ctx->pc) {
        case 0x24e614u: goto label_24e614;
        default: break;
    }

    ctx->pc = 0x24e5f8u;

    // 0x24e5f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e5fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e600: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e608: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e60c: 0xc0934b8  jal         func_24D2E0
    ctx->pc = 0x24E60Cu;
    SET_GPR_U32(ctx, 31, 0x24E614u);
    ctx->pc = 0x24E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E60Cu;
    // 0x24e610: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2E0u, 0x24E60Cu, 0x24E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E614u;
label_24e614:
    // 0x24e614: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24e614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24e618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e61c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x24e620: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e620u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e624: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e624u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e628: 0x3e00008  jr          $ra
    ctx->pc = 0x24E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E628u;
        // 0x24e62c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E630u;
}
