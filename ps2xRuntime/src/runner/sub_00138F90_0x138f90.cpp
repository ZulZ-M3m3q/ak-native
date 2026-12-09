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

// Function: sub_00138F90
// Address: 0x138f90 - 0x138fe8
void sub_00138F90_0x138f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138F90_0x138f90");
#endif

    switch (ctx->pc) {
        case 0x138fb4u: goto label_138fb4;
        case 0x138fc8u: goto label_138fc8;
        case 0x138fd0u: goto label_138fd0;
        default: break;
    }

    ctx->pc = 0x138f90u;

    // 0x138f90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138f94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f98: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138f9c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138fa0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138fa4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138fa8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fac: 0xc04dd58  jal         func_137560
    ctx->pc = 0x138FACu;
    SET_GPR_U32(ctx, 31, 0x138FB4u);
    ctx->pc = 0x138FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FACu;
    // 0x138fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x138FACu, 0x138FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FB4u;
label_138fb4:
    // 0x138fb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138fb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fc0: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x138FC0u;
    SET_GPR_U32(ctx, 31, 0x138FC8u);
    ctx->pc = 0x138FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FC0u;
    // 0x138fc4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138FC0u, 0x138FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FC8u;
label_138fc8:
    // 0x138fc8: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x138FC8u;
    SET_GPR_U32(ctx, 31, 0x138FD0u);
    ctx->pc = 0x138FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FC8u;
    // 0x138fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x138FC8u, 0x138FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FD0u;
label_138fd0:
    // 0x138fd0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138fd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138fd4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138fd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138fd8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x138FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FDCu;
        // 0x138fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138FE4u;
    // 0x138fe4: 0x0  nop
    ctx->pc = 0x138fe4u;
    // NOP
    ctx->pc = 0x138fe8u;
}
