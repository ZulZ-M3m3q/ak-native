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

// Function: sub_002182A0
// Address: 0x2182a0 - 0x2182f8
void sub_002182A0_0x2182a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002182A0_0x2182a0");
#endif

    switch (ctx->pc) {
        case 0x2182c4u: goto label_2182c4;
        case 0x2182d8u: goto label_2182d8;
        case 0x2182e0u: goto label_2182e0;
        default: break;
    }

    ctx->pc = 0x2182a0u;

    // 0x2182a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2182a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2182a4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x2182a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x2182a8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x2182a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x2182ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2182acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2182b0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2182b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2182b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2182b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2182b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182bc: 0xc04dd62  jal         func_137588
    ctx->pc = 0x2182BCu;
    SET_GPR_U32(ctx, 31, 0x2182C4u);
    ctx->pc = 0x2182C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2182BCu;
    // 0x2182c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x2182BCu, 0x2182C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182C4u;
label_2182c4:
    // 0x2182c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2182c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2182c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2182ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182d0: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x2182D0u;
    SET_GPR_U32(ctx, 31, 0x2182D8u);
    ctx->pc = 0x2182D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2182D0u;
    // 0x2182d4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x2182D0u, 0x2182D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182D8u;
label_2182d8:
    // 0x2182d8: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x2182D8u;
    SET_GPR_U32(ctx, 31, 0x2182E0u);
    ctx->pc = 0x2182DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2182D8u;
    // 0x2182dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x2182D8u, 0x2182E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182E0u;
label_2182e0:
    // 0x2182e0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2182e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2182e4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x2182e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2182e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2182e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2182ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2182ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2182F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182ECu;
        // 0x2182f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2182ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2182F4u;
    // 0x2182f4: 0x0  nop
    ctx->pc = 0x2182f4u;
    // NOP
    ctx->pc = 0x2182f8u;
}
