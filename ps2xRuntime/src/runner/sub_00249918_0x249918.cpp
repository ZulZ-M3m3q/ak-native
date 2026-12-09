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

// Function: sub_00249918
// Address: 0x249918 - 0x24996c
void sub_00249918_0x249918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249918_0x249918");
#endif

    switch (ctx->pc) {
        case 0x249938u: goto label_249938;
        default: break;
    }

    ctx->pc = 0x249918u;

    // 0x249918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24991c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24991cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249920: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249924: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249924u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249928: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249928u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24992c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24992cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249930: 0xc09263a  jal         func_2498E8
    ctx->pc = 0x249930u;
    SET_GPR_U32(ctx, 31, 0x249938u);
    ctx->pc = 0x2498E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498E8u, 0x249930u, 0x249938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249938u;
label_249938:
    // 0x249938: 0xafc20004  sw          $v0, 0x4($fp)
    ctx->pc = 0x249938u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
    // 0x24993c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x24993cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249940: 0x39cf0000  xori        $t7, $t6, 0x0
    ctx->pc = 0x249940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)0);
    // 0x249944: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x249944u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x249948: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249948u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x24994c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x24994cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249950: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249954: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249954u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249958: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249958u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24995c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24995cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249960: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249964: 0x3e00008  jr          $ra
    ctx->pc = 0x249964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24996Cu;
}
