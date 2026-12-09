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

// Function: sub_0017FB80
// Address: 0x17fb80 - 0x17fbd8
void sub_0017FB80_0x17fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FB80_0x17fb80");
#endif

    switch (ctx->pc) {
        case 0x17fbb4u: goto label_17fbb4;
        default: break;
    }

    ctx->pc = 0x17fb80u;

    // 0x17fb80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fb84: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fb88: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fb88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fb8c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17fb90: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fb94: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17fb94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fb98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17fb98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17fb9c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FB9Cu;
    {
        const bool branch_taken_0x17fb9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17fb9c) {
            ctx->pc = 0x17FBB4u;
            goto label_17fbb4;
        }
    }
    ctx->pc = 0x17FBA4u;
    // 0x17fba4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fba8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17fba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17fbac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17FBACu;
    {
        const bool branch_taken_0x17fbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fbac) {
            ctx->pc = 0x17FBC0u;
            goto label_17fbc0;
        }
    }
    ctx->pc = 0x17FBB4u;
label_17fbb4:
    // 0x17fbb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fbb8: 0x8def44c4  lw          $t7, 0x44C4($t7)
    ctx->pc = 0x17fbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17604)));
    // 0x17fbbc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17fbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17fbc0:
    // 0x17fbc0: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x17fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17fbc4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fbc4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbc8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17fbc8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fbcc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17fbccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17fbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x17FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FBD8u;
}
