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

// Function: sub_002497A0
// Address: 0x2497a0 - 0x2497f4
void sub_002497A0_0x2497a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002497A0_0x2497a0");
#endif

    switch (ctx->pc) {
        case 0x2497c8u: goto label_2497c8;
        case 0x2497dcu: goto label_2497dc;
        default: break;
    }

    ctx->pc = 0x2497a0u;

    // 0x2497a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2497a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2497a4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2497a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2497a8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2497a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2497ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2497acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497b0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2497b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x2497b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2497b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2497b8: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x2497b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2497bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2497bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497c0: 0xc09274b  jal         func_249D2C
    ctx->pc = 0x2497C0u;
    SET_GPR_U32(ctx, 31, 0x2497C8u);
    ctx->pc = 0x249D2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249D2Cu, 0x2497C0u, 0x2497C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497C8u;
label_2497c8:
    // 0x2497c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2497c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x2497ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2497d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2497d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497d4: 0xc0926da  jal         func_249B68
    ctx->pc = 0x2497D4u;
    SET_GPR_U32(ctx, 31, 0x2497DCu);
    ctx->pc = 0x249B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249B68u, 0x2497D4u, 0x2497DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497DCu;
label_2497dc:
    // 0x2497dc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2497dcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497e0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x2497e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2497e4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2497e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2497e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2497e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2497ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2497ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2497ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2497F4u;
}
