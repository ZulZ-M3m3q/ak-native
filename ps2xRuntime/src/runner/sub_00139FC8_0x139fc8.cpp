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

// Function: sub_00139FC8
// Address: 0x139fc8 - 0x13a020
void sub_00139FC8_0x139fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139FC8_0x139fc8");
#endif

    switch (ctx->pc) {
        case 0x139fecu: goto label_139fec;
        case 0x13a000u: goto label_13a000;
        case 0x13a008u: goto label_13a008;
        default: break;
    }

    ctx->pc = 0x139fc8u;

    // 0x139fc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x139fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x139fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x139fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139fd0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x139fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x139fd4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x139fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x139fd8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x139fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x139fdc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x139fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139fe0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139fe4: 0xc04dd58  jal         func_137560
    ctx->pc = 0x139FE4u;
    SET_GPR_U32(ctx, 31, 0x139FECu);
    ctx->pc = 0x139FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139FE4u;
    // 0x139fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x139FE4u, 0x139FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FECu;
label_139fec:
    // 0x139fec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x139fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ff0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x139ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ff4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x139ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ff8: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x139FF8u;
    SET_GPR_U32(ctx, 31, 0x13A000u);
    ctx->pc = 0x139FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139FF8u;
    // 0x139ffc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x139FF8u, 0x13A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A000u;
label_13a000:
    // 0x13a000: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x13A000u;
    SET_GPR_U32(ctx, 31, 0x13A008u);
    ctx->pc = 0x13A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A000u;
    // 0x13a004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A000u, 0x13A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A008u;
label_13a008:
    // 0x13a008: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13a008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a00c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13a00cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a010: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a014: 0x3e00008  jr          $ra
    ctx->pc = 0x13A014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A014u;
        // 0x13a018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A01Cu;
    // 0x13a01c: 0x0  nop
    ctx->pc = 0x13a01cu;
    // NOP
    ctx->pc = 0x13a020u;
}
