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

// Function: sub_0013A9A8
// Address: 0x13a9a8 - 0x13aa00
void sub_0013A9A8_0x13a9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A9A8_0x13a9a8");
#endif

    switch (ctx->pc) {
        case 0x13a9ccu: goto label_13a9cc;
        case 0x13a9e0u: goto label_13a9e0;
        case 0x13a9e8u: goto label_13a9e8;
        default: break;
    }

    ctx->pc = 0x13a9a8u;

    // 0x13a9a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13a9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13a9ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a9b0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13a9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13a9b4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13a9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13a9b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13a9bc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13a9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a9c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a9c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a9c4: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13A9C4u;
    SET_GPR_U32(ctx, 31, 0x13A9CCu);
    ctx->pc = 0x13A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9C4u;
    // 0x13a9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A9C4u, 0x13A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9CCu;
label_13a9cc:
    // 0x13a9cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a9d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13a9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a9d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13a9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a9d8: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13A9D8u;
    SET_GPR_U32(ctx, 31, 0x13A9E0u);
    ctx->pc = 0x13A9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9D8u;
    // 0x13a9dc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13A9D8u, 0x13A9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9E0u;
label_13a9e0:
    // 0x13a9e0: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x13A9E0u;
    SET_GPR_U32(ctx, 31, 0x13A9E8u);
    ctx->pc = 0x13A9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9E0u;
    // 0x13a9e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A9E0u, 0x13A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9E8u;
label_13a9e8:
    // 0x13a9e8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13a9e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a9ec: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13a9ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a9f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x13A9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9F4u;
        // 0x13a9f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A9FCu;
    // 0x13a9fc: 0x0  nop
    ctx->pc = 0x13a9fcu;
    // NOP
    ctx->pc = 0x13aa00u;
}
