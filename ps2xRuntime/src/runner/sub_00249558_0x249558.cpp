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

// Function: sub_00249558
// Address: 0x249558 - 0x2495ac
void sub_00249558_0x249558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249558_0x249558");
#endif

    switch (ctx->pc) {
        case 0x249578u: goto label_249578;
        default: break;
    }

    ctx->pc = 0x249558u;

    // 0x249558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24955c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24955cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249560: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249564: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249564u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249568: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249568u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24956c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24956cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249570: 0xc092703  jal         func_249C0C
    ctx->pc = 0x249570u;
    SET_GPR_U32(ctx, 31, 0x249578u);
    ctx->pc = 0x249C0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249C0Cu, 0x249570u, 0x249578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249578u;
label_249578:
    // 0x249578: 0xafc20004  sw          $v0, 0x4($fp)
    ctx->pc = 0x249578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
    // 0x24957c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x24957cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249580: 0x39cf0000  xori        $t7, $t6, 0x0
    ctx->pc = 0x249580u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)0);
    // 0x249584: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x249584u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x249588: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249588u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x24958c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x24958cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249590: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249594: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249594u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249598: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249598u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24959c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24959cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2495a0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2495a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2495a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2495A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2495A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2495ACu;
}
