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

// Function: sub_002499A0
// Address: 0x2499a0 - 0x2499f4
void sub_002499A0_0x2499a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002499A0_0x2499a0");
#endif

    switch (ctx->pc) {
        case 0x2499c8u: goto label_2499c8;
        case 0x2499dcu: goto label_2499dc;
        default: break;
    }

    ctx->pc = 0x2499a0u;

    // 0x2499a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2499a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2499a4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2499a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2499a8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2499a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2499ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2499acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499b0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2499b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x2499b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2499b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2499b8: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x2499b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2499bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2499bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499c0: 0xc0927f9  jal         func_249FE4
    ctx->pc = 0x2499C0u;
    SET_GPR_U32(ctx, 31, 0x2499C8u);
    ctx->pc = 0x249FE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249FE4u, 0x2499C0u, 0x2499C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499C8u;
label_2499c8:
    // 0x2499c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2499c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x2499ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2499d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2499d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499d4: 0xc0927d0  jal         func_249F40
    ctx->pc = 0x2499D4u;
    SET_GPR_U32(ctx, 31, 0x2499DCu);
    ctx->pc = 0x249F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249F40u, 0x2499D4u, 0x2499DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499DCu;
label_2499dc:
    // 0x2499dc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2499dcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499e0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x2499e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2499e4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2499e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2499e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2499e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2499ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2499ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2499ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2499F4u;
}
