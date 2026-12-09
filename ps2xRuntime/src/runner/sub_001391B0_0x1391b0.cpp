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

// Function: sub_001391B0
// Address: 0x1391b0 - 0x139208
void sub_001391B0_0x1391b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001391B0_0x1391b0");
#endif

    switch (ctx->pc) {
        case 0x1391d4u: goto label_1391d4;
        case 0x1391e8u: goto label_1391e8;
        case 0x1391f0u: goto label_1391f0;
        default: break;
    }

    ctx->pc = 0x1391b0u;

    // 0x1391b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1391b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1391b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1391b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391b8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1391b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1391bc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1391bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1391c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1391c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1391c4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1391c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1391c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1391c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391cc: 0xc04dd62  jal         func_137588
    ctx->pc = 0x1391CCu;
    SET_GPR_U32(ctx, 31, 0x1391D4u);
    ctx->pc = 0x1391D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391CCu;
    // 0x1391d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x1391CCu, 0x1391D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391D4u;
label_1391d4:
    // 0x1391d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1391d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1391d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1391dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391e0: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x1391E0u;
    SET_GPR_U32(ctx, 31, 0x1391E8u);
    ctx->pc = 0x1391E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391E0u;
    // 0x1391e4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x1391E0u, 0x1391E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391E8u;
label_1391e8:
    // 0x1391e8: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1391E8u;
    SET_GPR_U32(ctx, 31, 0x1391F0u);
    ctx->pc = 0x1391ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1391E8u;
    // 0x1391ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1391E8u, 0x1391F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391F0u;
label_1391f0:
    // 0x1391f0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1391f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1391f4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1391f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1391f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1391f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1391fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1391FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391FCu;
        // 0x139200: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1391FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139204u;
    // 0x139204: 0x0  nop
    ctx->pc = 0x139204u;
    // NOP
    ctx->pc = 0x139208u;
}
