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

// Function: sub_0018C358
// Address: 0x18c358 - 0x18c3a8
void sub_0018C358_0x18c358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C358_0x18c358");
#endif

    switch (ctx->pc) {
        case 0x18c378u: goto label_18c378;
        case 0x18c384u: goto label_18c384;
        default: break;
    }

    ctx->pc = 0x18c358u;

    // 0x18c358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c35c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c360: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c368: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c36c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18c36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18c370: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x18c370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18c374: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x18c374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18c378:
    // 0x18c378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c37c: 0xc062f4a  jal         func_18BD28
    ctx->pc = 0x18C37Cu;
    SET_GPR_U32(ctx, 31, 0x18C384u);
    ctx->pc = 0x18C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C37Cu;
    // 0x18c380: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD28u, 0x18C37Cu, 0x18C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C384u;
label_18c384:
    // 0x18c384: 0x1632fffc  bne         $s1, $s2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x18C384u;
    {
        const bool branch_taken_0x18c384 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x18C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C384u;
        // 0x18c388: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c384) {
            ctx->pc = 0x18C378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c378;
        }
    }
    ctx->pc = 0x18C38Cu;
    // 0x18c38c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c38cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c390: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c390u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c394: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c398: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18c398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c39c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C39Cu;
        // 0x18c3a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C3A4u;
    // 0x18c3a4: 0x0  nop
    ctx->pc = 0x18c3a4u;
    // NOP
    ctx->pc = 0x18c3a8u;
}
