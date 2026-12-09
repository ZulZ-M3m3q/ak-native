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

// Function: sub_00191310
// Address: 0x191310 - 0x191340
void sub_00191310_0x191310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191310_0x191310");
#endif

    switch (ctx->pc) {
        case 0x191324u: goto label_191324;
        default: break;
    }

    ctx->pc = 0x191310u;

    // 0x191310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191314: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x191314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x191318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19131c: 0xc0644d0  jal         func_191340
    ctx->pc = 0x19131Cu;
    SET_GPR_U32(ctx, 31, 0x191324u);
    ctx->pc = 0x191320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19131Cu;
    // 0x191320: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191340u, 0x19131Cu, 0x191324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191324u;
label_191324:
    // 0x191324: 0xf  sync
    ctx->pc = 0x191324u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x191328: 0x42000038  ei
    ctx->pc = 0x191328u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x19132c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19132cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191334: 0x3e00008  jr          $ra
    ctx->pc = 0x191334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191334u;
        // 0x191338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19133Cu;
    // 0x19133c: 0x0  nop
    ctx->pc = 0x19133cu;
    // NOP
    ctx->pc = 0x191340u;
}
