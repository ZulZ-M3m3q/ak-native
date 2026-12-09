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

// Function: sub_0024A120
// Address: 0x24a120 - 0x24a160
void sub_0024A120_0x24a120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A120_0x24a120");
#endif

    switch (ctx->pc) {
        case 0x24a148u: goto label_24a148;
        default: break;
    }

    ctx->pc = 0x24a120u;

    // 0x24a120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a124: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a128: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24a128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24a12c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a12cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a130: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a130u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a134: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a138: 0x25ef0014  addiu       $t7, $t7, 0x14
    ctx->pc = 0x24a138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x24a13c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x24a13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a140: 0xc092868  jal         func_24A1A0
    ctx->pc = 0x24A140u;
    SET_GPR_U32(ctx, 31, 0x24A148u);
    ctx->pc = 0x24A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1A0u, 0x24A140u, 0x24A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A148u;
label_24a148:
    // 0x24a148: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a148u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a14c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a14cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a150: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24a150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24a154: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a158: 0x3e00008  jr          $ra
    ctx->pc = 0x24A158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A160u;
}
