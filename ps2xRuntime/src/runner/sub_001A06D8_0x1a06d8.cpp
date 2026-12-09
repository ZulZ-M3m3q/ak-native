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

// Function: sub_001A06D8
// Address: 0x1a06d8 - 0x1a0718
void sub_001A06D8_0x1a06d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A06D8_0x1a06d8");
#endif

    switch (ctx->pc) {
        case 0x1a06f0u: goto label_1a06f0;
        case 0x1a06fcu: goto label_1a06fc;
        default: break;
    }

    ctx->pc = 0x1a06d8u;

    // 0x1a06d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a06d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a06dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a06dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a06e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a06e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a06e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a06e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a06e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a06e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a06ec: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1a06ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a06f0:
    // 0x1a06f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a06f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a06f4: 0xc0681d0  jal         func_1A0740
    ctx->pc = 0x1A06F4u;
    SET_GPR_U32(ctx, 31, 0x1A06FCu);
    ctx->pc = 0x1A06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A06F4u;
    // 0x1a06f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0740u, 0x1A06F4u, 0x1A06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A06FCu;
label_1a06fc:
    // 0x1a06fc: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1A06FCu;
    {
        const bool branch_taken_0x1a06fc = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06FCu;
        // 0x1a0700: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06fc) {
            ctx->pc = 0x1A06F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a06f0;
        }
    }
    ctx->pc = 0x1A0704u;
    // 0x1a0704: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a0704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0708: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a0708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a070c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a070cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0710: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0710u;
        // 0x1a0714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0718u;
}
