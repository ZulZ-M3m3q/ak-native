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

// Function: sub_00124060
// Address: 0x124060 - 0x1240c8
void sub_00124060_0x124060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124060_0x124060");
#endif

    switch (ctx->pc) {
        case 0x124088u: goto label_124088;
        default: break;
    }

    ctx->pc = 0x124060u;

    // 0x124060: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x124060u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x124064: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x124064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124068: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x124068u;
    {
        const bool branch_taken_0x124068 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124068u;
        // 0x12406c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124068) {
            ctx->pc = 0x12407Cu;
            goto label_12407c;
        }
    }
    ctx->pc = 0x124070u;
    // 0x124070: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x124074: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x124074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x124078: 0x91e700b2  lbu         $a3, 0xB2($t7)
    ctx->pc = 0x124078u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 178)));
label_12407c:
    // 0x12407c: 0x3e00008  jr          $ra
    ctx->pc = 0x12407Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12407Cu;
        // 0x124080: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12407Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124084u;
    // 0x124084: 0x0  nop
    ctx->pc = 0x124084u;
    // NOP
label_124088:
    // 0x124088: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x124088u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12408c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12408cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124090: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x124090u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x124094: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x124094u;
    {
        const bool branch_taken_0x124094 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x124098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124094u;
        // 0x124098: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124094) {
            ctx->pc = 0x1240C0u;
            goto label_1240c0;
        }
    }
    ctx->pc = 0x12409Cu;
    // 0x12409c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x12409cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1240a0: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x1240a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x1240a4: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x1240a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1240a8: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1240a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1240ac: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1240acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1240b0: 0x8dcd0264  lw          $t5, 0x264($t6)
    ctx->pc = 0x1240b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 612)));
    // 0x1240b4: 0x8dcf0108  lw          $t7, 0x108($t6)
    ctx->pc = 0x1240b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 264)));
    // 0x1240b8: 0x1ed7826  xor         $t7, $t7, $t5
    ctx->pc = 0x1240b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 13));
    // 0x1240bc: 0x2de70001  sltiu       $a3, $t7, 0x1
    ctx->pc = 0x1240bcu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1240c0:
    // 0x1240c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1240C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1240C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240C0u;
        // 0x1240c4: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1240C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1240C8u;
}
