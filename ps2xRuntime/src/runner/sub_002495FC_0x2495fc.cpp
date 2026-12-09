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

// Function: sub_002495FC
// Address: 0x2495fc - 0x249650
void sub_002495FC_0x2495fc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002495FC_0x2495fc");
#endif

    switch (ctx->pc) {
        case 0x249630u: goto label_249630;
        default: break;
    }

    ctx->pc = 0x2495fcu;

    // 0x2495fc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2495fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x249600: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x249600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x249604: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x249604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x249608: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x249608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24960c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24960cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x249610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249614: 0xafc50000  sw          $a1, 0x0($fp)
    ctx->pc = 0x249614u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 5));
    // 0x249618: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24961c: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x24961cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x249620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249624: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x249624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249628: 0xc09270f  jal         func_249C3C
    ctx->pc = 0x249628u;
    SET_GPR_U32(ctx, 31, 0x249630u);
    ctx->pc = 0x249C3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249C3Cu, 0x249628u, 0x249630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249630u;
label_249630:
    // 0x249630: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x249630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249634: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249634u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249638: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x249638u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24963c: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x24963cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249640: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x249640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249644: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x249644u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x249648: 0x3e00008  jr          $ra
    ctx->pc = 0x249648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249650u;
}
