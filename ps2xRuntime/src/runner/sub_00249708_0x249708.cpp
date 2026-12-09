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

// Function: sub_00249708
// Address: 0x249708 - 0x24976c
void sub_00249708_0x249708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249708_0x249708");
#endif

    switch (ctx->pc) {
        case 0x249728u: goto label_249728;
        case 0x24973cu: goto label_24973c;
        case 0x249754u: goto label_249754;
        default: break;
    }

    ctx->pc = 0x249708u;

    // 0x249708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24970c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24970cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249710: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249714: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249714u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249718: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24971c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24971cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249720: 0xc092556  jal         func_249558
    ctx->pc = 0x249720u;
    SET_GPR_U32(ctx, 31, 0x249728u);
    ctx->pc = 0x249558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249558u, 0x249720u, 0x249728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249728u;
label_249728:
    // 0x249728: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x249728u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24972c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24972Cu;
    {
        const bool branch_taken_0x24972c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24972c) {
            ctx->pc = 0x24973Cu;
            goto label_24973c;
        }
    }
    ctx->pc = 0x249734u;
    // 0x249734: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x249734u;
    {
        const bool branch_taken_0x249734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249734) {
            ctx->pc = 0x249754u;
            goto label_249754;
        }
    }
    ctx->pc = 0x24973Cu;
label_24973c:
    // 0x24973c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24973cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249740: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x249740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x249744: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249748: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x249748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24974c: 0xc09271c  jal         func_249C70
    ctx->pc = 0x24974Cu;
    SET_GPR_U32(ctx, 31, 0x249754u);
    ctx->pc = 0x249C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249C70u, 0x24974Cu, 0x249754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249754u;
label_249754:
    // 0x249754: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249754u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249758: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249758u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24975c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24975cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249760: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249764: 0x3e00008  jr          $ra
    ctx->pc = 0x249764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24976Cu;
}
