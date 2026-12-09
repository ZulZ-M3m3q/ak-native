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

// Function: sub_00101F88
// Address: 0x101f88 - 0x101fb0
void sub_00101F88_0x101f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F88_0x101f88");
#endif

    switch (ctx->pc) {
        case 0x101f98u: goto label_101f98;
        default: break;
    }

    ctx->pc = 0x101f88u;

    // 0x101f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x101f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x101f8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x101f90: 0xc0404ae  jal         func_1012B8
    ctx->pc = 0x101F90u;
    SET_GPR_U32(ctx, 31, 0x101F98u);
    ctx->pc = 0x101F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101F90u;
    // 0x101f94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1012B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1012B8u, 0x101F90u, 0x101F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101F98u;
label_101f98:
    // 0x101f98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x101f98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x101f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101fa0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x101fa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x101fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x101FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101FA4u;
        // 0x101fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FACu;
    // 0x101fac: 0x0  nop
    ctx->pc = 0x101facu;
    // NOP
    ctx->pc = 0x101fb0u;
}
