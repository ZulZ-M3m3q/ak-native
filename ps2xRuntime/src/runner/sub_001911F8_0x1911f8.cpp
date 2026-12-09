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

// Function: sub_001911F8
// Address: 0x1911f8 - 0x191228
void sub_001911F8_0x1911f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001911F8_0x1911f8");
#endif

    switch (ctx->pc) {
        case 0x19120cu: goto label_19120c;
        default: break;
    }

    ctx->pc = 0x1911f8u;

    // 0x1911f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1911f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1911fc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1911fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x191200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191204: 0xc06448a  jal         func_191228
    ctx->pc = 0x191204u;
    SET_GPR_U32(ctx, 31, 0x19120Cu);
    ctx->pc = 0x191208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191204u;
    // 0x191208: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191228u, 0x191204u, 0x19120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19120Cu;
label_19120c:
    // 0x19120c: 0xf  sync
    ctx->pc = 0x19120cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x191210: 0x42000038  ei
    ctx->pc = 0x191210u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x191214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19121c: 0x3e00008  jr          $ra
    ctx->pc = 0x19121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19121Cu;
        // 0x191220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19121Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191224u;
    // 0x191224: 0x0  nop
    ctx->pc = 0x191224u;
    // NOP
    ctx->pc = 0x191228u;
}
