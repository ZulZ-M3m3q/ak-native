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

// Function: sub_001B40E8
// Address: 0x1b40e8 - 0x1b4148
void sub_001B40E8_0x1b40e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B40E8_0x1b40e8");
#endif

    switch (ctx->pc) {
        case 0x1b4114u: goto label_1b4114;
        case 0x1b4118u: goto label_1b4118;
        case 0x1b411cu: goto label_1b411c;
        case 0x1b412cu: goto label_1b412c;
        case 0x1b4134u: goto label_1b4134;
        case 0x1b413cu: goto label_1b413c;
        default: break;
    }

    ctx->pc = 0x1b40e8u;

    // 0x1b40e8: 0x908e0012  lbu         $t6, 0x12($a0)
    ctx->pc = 0x1b40e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x1b40ec: 0x31ce001f  andi        $t6, $t6, 0x1F
    ctx->pc = 0x1b40ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)31);
    // 0x1b40f0: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x1b40f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b40f4: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B40F4u;
    {
        const bool branch_taken_0x1b40f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40F4u;
        // 0x1b40f8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40f4) {
            ctx->pc = 0x1B413Cu;
            goto label_1b413c;
        }
    }
    ctx->pc = 0x1B40FCu;
    // 0x1b40fc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b40fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b4100: 0x25cecf00  addiu       $t6, $t6, -0x3100
    ctx->pc = 0x1b4100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954752));
    // 0x1b4104: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b4104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b4108: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b4108u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b410c: 0x1a00008  jr          $t5
    ctx->pc = 0x1B410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B4114u: goto label_1b4114;
            case 0x1B412Cu: goto label_1b412c;
            case 0x1B4134u: goto label_1b4134;
            case 0x1B413Cu: goto label_1b413c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B410Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B4114u;
label_1b4114:
    // 0x1b4114: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b4114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b4118:
    // 0x1b4118: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1b4118u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
label_1b411c:
    // 0x1b411c: 0x948f000e  lhu         $t7, 0xE($a0)
    ctx->pc = 0x1b411cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1b4120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4124: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4124u;
        // 0x1b4128: 0xaccf0000  sw          $t7, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B412Cu;
label_1b412c:
    // 0x1b412c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B412Cu;
    {
        const bool branch_taken_0x1b412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B412Cu;
        // 0x1b4130: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b412c) {
            ctx->pc = 0x1B4118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4118;
        }
    }
    ctx->pc = 0x1B4134u;
label_1b4134:
    // 0x1b4134: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B4134u;
    {
        const bool branch_taken_0x1b4134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4134u;
        // 0x1b4138: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4134) {
            ctx->pc = 0x1B411Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b411c;
        }
    }
    ctx->pc = 0x1B413Cu;
label_1b413c:
    // 0x1b413c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B413Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B413Cu;
        // 0x1b4140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B413Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4144u;
    // 0x1b4144: 0x0  nop
    ctx->pc = 0x1b4144u;
    // NOP
    ctx->pc = 0x1b4148u;
}
