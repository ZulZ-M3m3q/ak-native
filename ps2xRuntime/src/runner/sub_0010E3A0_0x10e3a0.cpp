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

// Function: sub_0010E3A0
// Address: 0x10e3a0 - 0x10e448
void sub_0010E3A0_0x10e3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E3A0_0x10e3a0");
#endif

    switch (ctx->pc) {
        case 0x10e3b8u: goto label_10e3b8;
        case 0x10e428u: goto label_10e428;
        case 0x10e430u: goto label_10e430;
        case 0x10e43cu: goto label_10e43c;
        default: break;
    }

    ctx->pc = 0x10e3a0u;

    // 0x10e3a0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10e3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10e3a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x10e3a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3a8: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10e3a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10e3ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x10e3acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3b0: 0x8f6821  addu        $t5, $a0, $t7
    ctx->pc = 0x10e3b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10e3b4: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x10e3b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_10e3b8:
    // 0x10e3b8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x10e3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x10e3bc: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E3BCu;
    {
        const bool branch_taken_0x10e3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e3bc) {
            ctx->pc = 0x10E3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E3BCu;
            // 0x10e3c0: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E3D8u;
            goto label_10e3d8;
        }
    }
    ctx->pc = 0x10E3C4u;
    // 0x10e3c4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x10e3c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x10e3c8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x10e3c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x10e3cc: 0x2d6f0048  sltiu       $t7, $t3, 0x48
    ctx->pc = 0x10e3ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10e3d0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10E3D0u;
    {
        const bool branch_taken_0x10e3d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3D0u;
        // 0x10e3d4: 0x25ad000c  addiu       $t5, $t5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e3d0) {
            ctx->pc = 0x10E3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e3b8;
        }
    }
    ctx->pc = 0x10E3D8u;
label_10e3d8:
    // 0x10e3d8: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e3dc: 0x340c8004  ori         $t4, $zero, 0x8004
    ctx->pc = 0x10e3dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e3e0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x10e3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10e3e4: 0x340d8008  ori         $t5, $zero, 0x8008
    ctx->pc = 0x10e3e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10e3e8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x10e3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x10e3ec: 0x1ec6021  addu        $t4, $t7, $t4
    ctx->pc = 0x10e3ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x10e3f0: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x10e3f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x10e3f4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x10e3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x10e3f8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x10e3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e3fc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x10e3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x10e400: 0x2c8f000a  sltiu       $t7, $a0, 0xA
    ctx->pc = 0x10e400u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10e404: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E404u;
    {
        const bool branch_taken_0x10e404 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E404u;
        // 0x10e408: 0xad8e0000  sw          $t6, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e404) {
            ctx->pc = 0x10E428u;
            goto label_10e428;
        }
    }
    ctx->pc = 0x10E40Cu;
    // 0x10e40c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10e40cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10e410: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x10e410u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10e414: 0x25ce5108  addiu       $t6, $t6, 0x5108
    ctx->pc = 0x10e414u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20744));
    // 0x10e418: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e41c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10e41cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e420: 0x1a00008  jr          $t5
    ctx->pc = 0x10E420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E428u: goto label_10e428;
            case 0x10E430u: goto label_10e430;
            case 0x10E43Cu: goto label_10e43c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E420u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E428u;
label_10e428:
    // 0x10e428: 0x3e00008  jr          $ra
    ctx->pc = 0x10E428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E430u;
label_10e430:
    // 0x10e430: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x10e430u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x10e434: 0x3e00008  jr          $ra
    ctx->pc = 0x10E434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E434u;
        // 0x10e438: 0xad400004  sw          $zero, 0x4($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E43Cu;
label_10e43c:
    // 0x10e43c: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x10e43cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x10e440: 0x3e00008  jr          $ra
    ctx->pc = 0x10E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E440u;
        // 0x10e444: 0xad400004  sw          $zero, 0x4($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E448u;
}
