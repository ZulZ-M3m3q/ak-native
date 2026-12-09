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

// Function: sub_001B6738
// Address: 0x1b6738 - 0x1b6780
void sub_001B6738_0x1b6738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6738_0x1b6738");
#endif

    switch (ctx->pc) {
        case 0x1b6760u: goto label_1b6760;
        default: break;
    }

    ctx->pc = 0x1b6738u;

    // 0x1b6738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b673c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b673cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b6740: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6744: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b6744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b674c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b674cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6750: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b6750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6754: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b6754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6758: 0xc093178  jal         func_24C5E0
    ctx->pc = 0x1B6758u;
    SET_GPR_U32(ctx, 31, 0x1B6760u);
    ctx->pc = 0x1B675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6758u;
    // 0x1b675c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C5E0u, 0x1B6758u, 0x1B6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6760u;
label_1b6760:
    // 0x1b6760: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b6760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b6764: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b6764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b6768: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6768u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b676c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b676cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6774: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6774u;
        // 0x1b6778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B677Cu;
    // 0x1b677c: 0x0  nop
    ctx->pc = 0x1b677cu;
    // NOP
    ctx->pc = 0x1b6780u;
}
