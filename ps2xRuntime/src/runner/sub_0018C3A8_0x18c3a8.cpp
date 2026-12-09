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

// Function: sub_0018C3A8
// Address: 0x18c3a8 - 0x18c410
void sub_0018C3A8_0x18c3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C3A8_0x18c3a8");
#endif

    switch (ctx->pc) {
        case 0x18c3e4u: goto label_18c3e4;
        case 0x18c3f0u: goto label_18c3f0;
        default: break;
    }

    ctx->pc = 0x18c3a8u;

    // 0x18c3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c3ac: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c3acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c3b0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c3b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c3b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c3bc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x18c3bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c3c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18c3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18c3c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3c8: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x18c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x18c3cc: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x18c3ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18c3d0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x18c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x18c3d4: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x18c3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x18c3d8: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x18c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x18c3dc: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x18c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    // 0x18c3e0: 0xa5e00008  sh          $zero, 0x8($t7)
    ctx->pc = 0x18c3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 8), (uint16_t)GPR_U32(ctx, 0));
label_18c3e4:
    // 0x18c3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3e8: 0xc062f50  jal         func_18BD40
    ctx->pc = 0x18C3E8u;
    SET_GPR_U32(ctx, 31, 0x18C3F0u);
    ctx->pc = 0x18C3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3E8u;
    // 0x18c3ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD40u, 0x18C3E8u, 0x18C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3F0u;
label_18c3f0:
    // 0x18c3f0: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x18C3F0u;
    {
        const bool branch_taken_0x18c3f0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x18C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3F0u;
        // 0x18c3f4: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3f0) {
            ctx->pc = 0x18C3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c3e4;
        }
    }
    ctx->pc = 0x18C3F8u;
    // 0x18c3f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c3f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c3fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c3fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18c400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c404: 0x3e00008  jr          $ra
    ctx->pc = 0x18C404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C404u;
        // 0x18c408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C40Cu;
    // 0x18c40c: 0x0  nop
    ctx->pc = 0x18c40cu;
    // NOP
    ctx->pc = 0x18c410u;
}
