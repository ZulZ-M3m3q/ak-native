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

// Function: sub_001C4BB8
// Address: 0x1c4bb8 - 0x1c4c40
void sub_001C4BB8_0x1c4bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4BB8_0x1c4bb8");
#endif

    switch (ctx->pc) {
        case 0x1c4bd0u: goto label_1c4bd0;
        case 0x1c4bf4u: goto label_1c4bf4;
        case 0x1c4bfcu: goto label_1c4bfc;
        case 0x1c4c20u: goto label_1c4c20;
        default: break;
    }

    ctx->pc = 0x1c4bb8u;

    // 0x1c4bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4bbc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c4bc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c4bc4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4bc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4bc8: 0xc0717a9  jal         func_1C5EA4
    ctx->pc = 0x1C4BC8u;
    SET_GPR_U32(ctx, 31, 0x1C4BD0u);
    ctx->pc = 0x1C5EA4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5EA4u, 0x1C4BC8u, 0x1C4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4BD0u;
label_1c4bd0:
    // 0x1c4bd0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4bd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4bd4: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c4bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c4bd8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4bdc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4BDCu;
    {
        const bool branch_taken_0x1c4bdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4bdc) {
            ctx->pc = 0x1C4BF4u;
            goto label_1c4bf4;
        }
    }
    ctx->pc = 0x1C4BE4u;
    // 0x1c4be4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4be8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c4be8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c4bec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C4BECu;
    {
        const bool branch_taken_0x1c4bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4bec) {
            ctx->pc = 0x1C4C24u;
            goto label_1c4c24;
        }
    }
    ctx->pc = 0x1C4BF4u;
label_1c4bf4:
    // 0x1c4bf4: 0xc0721df  jal         func_1C877C
    ctx->pc = 0x1C4BF4u;
    SET_GPR_U32(ctx, 31, 0x1C4BFCu);
    ctx->pc = 0x1C877Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C877Cu, 0x1C4BF4u, 0x1C4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4BFCu;
label_1c4bfc:
    // 0x1c4bfc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4bfcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c00: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c4c00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c4c04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4c08: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4C08u;
    {
        const bool branch_taken_0x1c4c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c08) {
            ctx->pc = 0x1C4C20u;
            goto label_1c4c20;
        }
    }
    ctx->pc = 0x1C4C10u;
    // 0x1c4c10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4c14: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c4c14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c4c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4C18u;
    {
        const bool branch_taken_0x1c4c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c18) {
            ctx->pc = 0x1C4C24u;
            goto label_1c4c24;
        }
    }
    ctx->pc = 0x1C4C20u;
label_1c4c20:
    // 0x1c4c20: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1c4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1c4c24:
    // 0x1c4c24: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x1c4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4c28: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4c28u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c2c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4c2cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4c30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c4c34: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4c34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4c38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4C40u;
}
