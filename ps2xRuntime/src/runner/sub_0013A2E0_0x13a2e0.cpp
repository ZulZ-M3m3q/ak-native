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

// Function: sub_0013A2E0
// Address: 0x13a2e0 - 0x13a338
void sub_0013A2E0_0x13a2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A2E0_0x13a2e0");
#endif

    switch (ctx->pc) {
        case 0x13a304u: goto label_13a304;
        case 0x13a318u: goto label_13a318;
        case 0x13a320u: goto label_13a320;
        default: break;
    }

    ctx->pc = 0x13a2e0u;

    // 0x13a2e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13a2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13a2e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13a2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a2e8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13a2ec: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13a2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13a2f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13a2f4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13a2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a2f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a2f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2fc: 0xc04dd62  jal         func_137588
    ctx->pc = 0x13A2FCu;
    SET_GPR_U32(ctx, 31, 0x13A304u);
    ctx->pc = 0x13A300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2FCu;
    // 0x13a300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13A2FCu, 0x13A304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A304u;
label_13a304:
    // 0x13a304: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a308: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13a308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a30c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13a30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a310: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13A310u;
    SET_GPR_U32(ctx, 31, 0x13A318u);
    ctx->pc = 0x13A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A310u;
    // 0x13a314: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13A310u, 0x13A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A318u;
label_13a318:
    // 0x13a318: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x13A318u;
    SET_GPR_U32(ctx, 31, 0x13A320u);
    ctx->pc = 0x13A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A318u;
    // 0x13a31c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13A318u, 0x13A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A320u;
label_13a320:
    // 0x13a320: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13a320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a324: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13a324u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a328: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a32c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A32Cu;
        // 0x13a330: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A334u;
    // 0x13a334: 0x0  nop
    ctx->pc = 0x13a334u;
    // NOP
    ctx->pc = 0x13a338u;
}
