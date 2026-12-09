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

// Function: sub_00209228
// Address: 0x209228 - 0x2092e8
void sub_00209228_0x209228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209228_0x209228");
#endif

    switch (ctx->pc) {
        case 0x209254u: goto label_209254;
        case 0x20925cu: goto label_20925c;
        case 0x209264u: goto label_209264;
        case 0x20926cu: goto label_20926c;
        default: break;
    }

    ctx->pc = 0x209228u;

    // 0x209228: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x209228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20922c: 0x31cf0007  andi        $t7, $t6, 0x7
    ctx->pc = 0x20922cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x209230: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x209230u;
    {
        const bool branch_taken_0x209230 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209230u;
        // 0x209234: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209230) {
            ctx->pc = 0x20926Cu;
            goto label_20926c;
        }
    }
    ctx->pc = 0x209238u;
    // 0x209238: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x209238u;
    {
        const bool branch_taken_0x209238 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209238u;
        // 0x20923c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209238) {
            ctx->pc = 0x209264u;
            goto label_209264;
        }
    }
    ctx->pc = 0x209240u;
    // 0x209240: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x209240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x209244: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x209244u;
    {
        const bool branch_taken_0x209244 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209244u;
        // 0x209248: 0xe7882  srl         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209244) {
            ctx->pc = 0x20925Cu;
            goto label_20925c;
        }
    }
    ctx->pc = 0x20924Cu;
    // 0x20924c: 0xe7842  srl         $t7, $t6, 1
    ctx->pc = 0x20924cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x209250: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x209250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_209254:
    // 0x209254: 0x3e00008  jr          $ra
    ctx->pc = 0x209254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209254u;
        // 0x209258: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20925Cu;
label_20925c:
    // 0x20925c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x20925Cu;
    {
        const bool branch_taken_0x20925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20925Cu;
        // 0x209260: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20925c) {
            ctx->pc = 0x209254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209254;
        }
    }
    ctx->pc = 0x209264u;
label_209264:
    // 0x209264: 0x3e00008  jr          $ra
    ctx->pc = 0x209264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20926Cu;
label_20926c:
    // 0x20926c: 0x31cfffff  andi        $t7, $t6, 0xFFFF
    ctx->pc = 0x20926cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x209270: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x209270u;
    {
        const bool branch_taken_0x209270 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x209274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209270u;
        // 0x209274: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209270) {
            ctx->pc = 0x209280u;
            goto label_209280;
        }
    }
    ctx->pc = 0x209278u;
    // 0x209278: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x209278u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20927c: 0xe7402  srl         $t6, $t6, 16
    ctx->pc = 0x20927cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
label_209280:
    // 0x209280: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x209280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x209284: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x209284u;
    {
        const bool branch_taken_0x209284 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x209288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209284u;
        // 0x209288: 0x31cf000f  andi        $t7, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209284) {
            ctx->pc = 0x209298u;
            goto label_209298;
        }
    }
    ctx->pc = 0x20928Cu;
    // 0x20928c: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x20928cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x209290: 0xe7202  srl         $t6, $t6, 8
    ctx->pc = 0x209290u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x209294: 0x31cf000f  andi        $t7, $t6, 0xF
    ctx->pc = 0x209294u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
label_209298:
    // 0x209298: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x209298u;
    {
        const bool branch_taken_0x209298 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209298u;
        // 0x20929c: 0x31cf0003  andi        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209298) {
            ctx->pc = 0x2092ACu;
            goto label_2092ac;
        }
    }
    ctx->pc = 0x2092A0u;
    // 0x2092a0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2092a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2092a4: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x2092a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x2092a8: 0x31cf0003  andi        $t7, $t6, 0x3
    ctx->pc = 0x2092a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)3);
label_2092ac:
    // 0x2092ac: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2092ACu;
    {
        const bool branch_taken_0x2092ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2092B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092ACu;
        // 0x2092b0: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092ac) {
            ctx->pc = 0x2092C0u;
            goto label_2092c0;
        }
    }
    ctx->pc = 0x2092B4u;
    // 0x2092b4: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x2092b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x2092b8: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x2092b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
    // 0x2092bc: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x2092bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_2092c0:
    // 0x2092c0: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2092C0u;
    {
        const bool branch_taken_0x2092c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2092c0) {
            ctx->pc = 0x2092C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092C0u;
            // 0x2092c4: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092DCu;
            goto label_2092dc;
        }
    }
    ctx->pc = 0x2092C8u;
    // 0x2092c8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2092c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2092cc: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x2092ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x2092d0: 0x11c0ffe4  beqz        $t6, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2092D0u;
    {
        const bool branch_taken_0x2092d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2092D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092D0u;
        // 0x2092d4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092d0) {
            ctx->pc = 0x209264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209264;
        }
    }
    ctx->pc = 0x2092D8u;
    // 0x2092d8: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x2092d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
label_2092dc:
    // 0x2092dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2092DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2092E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092DCu;
        // 0x2092e0: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2092DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2092E4u;
    // 0x2092e4: 0x0  nop
    ctx->pc = 0x2092e4u;
    // NOP
    ctx->pc = 0x2092e8u;
}
