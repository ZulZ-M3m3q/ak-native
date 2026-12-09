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

// Function: sub_00183F98
// Address: 0x183f98 - 0x184000
void sub_00183F98_0x183f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F98_0x183f98");
#endif

    switch (ctx->pc) {
        case 0x183fb0u: goto label_183fb0;
        default: break;
    }

    ctx->pc = 0x183f98u;

    // 0x183f98: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183f98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183f9c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x183f9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183fa0: 0x25e88ba0  addiu       $t0, $t7, -0x7460
    ctx->pc = 0x183fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183fa4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x183fa4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183fa8: 0x2409006c  addiu       $t1, $zero, 0x6C
    ctx->pc = 0x183fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183fac: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x183facu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_183fb0:
    // 0x183fb0: 0x8d8f0050  lw          $t7, 0x50($t4)
    ctx->pc = 0x183fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 80)));
    // 0x183fb4: 0x55e4000b  bnel        $t7, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x183FB4u;
    {
        const bool branch_taken_0x183fb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x183fb4) {
            ctx->pc = 0x183FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183FB4u;
            // 0x183fb8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183FE4u;
            goto label_183fe4;
        }
    }
    ctx->pc = 0x183FBCu;
    // 0x183fbc: 0x5400007  bltz        $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x183FBCu;
    {
        const bool branch_taken_0x183fbc = (GPR_S64(ctx, 10) < 0);
        ctx->pc = 0x183FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FBCu;
        // 0x183fc0: 0x1497018  mult        $t6, $t2, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x183fbc) {
            ctx->pc = 0x183FDCu;
            goto label_183fdc;
        }
    }
    ctx->pc = 0x183FC4u;
    // 0x183fc4: 0x8d8d0054  lw          $t5, 0x54($t4)
    ctx->pc = 0x183fc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 84)));
    // 0x183fc8: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x183fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x183fcc: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x183fccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x183fd0: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x183fd0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x183fd4: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x183FD4u;
    {
        const bool branch_taken_0x183fd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183fd4) {
            ctx->pc = 0x183FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183FD4u;
            // 0x183fd8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183FE4u;
            goto label_183fe4;
        }
    }
    ctx->pc = 0x183FDCu;
label_183fdc:
    // 0x183fdc: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x183fdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183fe0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x183fe0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_183fe4:
    // 0x183fe4: 0x296f0030  slti        $t7, $t3, 0x30
    ctx->pc = 0x183fe4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x183fe8: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x183FE8u;
    {
        const bool branch_taken_0x183fe8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x183FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FE8u;
        // 0x183fec: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183fe8) {
            ctx->pc = 0x183FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183fb0;
        }
    }
    ctx->pc = 0x183FF0u;
    // 0x183ff0: 0x294f0000  slti        $t7, $t2, 0x0
    ctx->pc = 0x183ff0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x183ff4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x183ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x183FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FF8u;
        // 0x183ffc: 0x14f100a  movz        $v0, $t2, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184000u;
}
