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

// Function: sub_00152368
// Address: 0x152368 - 0x1523d0
void sub_00152368_0x152368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152368_0x152368");
#endif

    switch (ctx->pc) {
        case 0x152368u: goto label_152368;
        case 0x15236cu: goto label_15236c;
        case 0x152370u: goto label_152370;
        case 0x152374u: goto label_152374;
        case 0x152378u: goto label_152378;
        case 0x15237cu: goto label_15237c;
        case 0x152380u: goto label_152380;
        case 0x152384u: goto label_152384;
        case 0x152388u: goto label_152388;
        case 0x15238cu: goto label_15238c;
        case 0x152390u: goto label_152390;
        case 0x152394u: goto label_152394;
        case 0x152398u: goto label_152398;
        case 0x15239cu: goto label_15239c;
        case 0x1523a0u: goto label_1523a0;
        case 0x1523a4u: goto label_1523a4;
        case 0x1523a8u: goto label_1523a8;
        case 0x1523acu: goto label_1523ac;
        case 0x1523b0u: goto label_1523b0;
        case 0x1523b4u: goto label_1523b4;
        case 0x1523b8u: goto label_1523b8;
        case 0x1523bcu: goto label_1523bc;
        case 0x1523c0u: goto label_1523c0;
        case 0x1523c4u: goto label_1523c4;
        case 0x1523c8u: goto label_1523c8;
        case 0x1523ccu: goto label_1523cc;
        default: break;
    }

    ctx->pc = 0x152368u;

label_152368:
    // 0x152368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15236c:
    // 0x15236c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x15236cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152370:
    // 0x152370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_152374:
    // 0x152374: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x152374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_152378:
    // 0x152378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x152378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15237c:
    // 0x15237c: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x15237cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_152380:
    // 0x152380: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
label_152384:
    if (ctx->pc == 0x152384u) {
        ctx->pc = 0x152384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152380u;
        // 0x152384: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152388u;
        goto label_152388;
    }
    ctx->pc = 0x152380u;
    {
        const bool branch_taken_0x152380 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x152384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152380u;
        // 0x152384: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152380) {
            ctx->pc = 0x1523B8u;
            goto label_1523b8;
        }
    }
    ctx->pc = 0x152388u;
label_152388:
    // 0x152388: 0xae050054  sw          $a1, 0x54($s0)
    ctx->pc = 0x152388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 5));
label_15238c:
    // 0x15238c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15238cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_152390:
    // 0x152390: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x152390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_152394:
    // 0x152394: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x152394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_152398:
    // 0x152398: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x152398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_15239c:
    // 0x15239c: 0x40f809  jalr        $v0
label_1523a0:
    if (ctx->pc == 0x1523A0u) {
        ctx->pc = 0x1523A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15239Cu;
        // 0x1523a0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523A4u;
        goto label_1523a4;
    }
    ctx->pc = 0x15239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1523A4u);
        ctx->pc = 0x1523A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15239Cu;
        // 0x1523a0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15239Cu, 0x1523A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1523A4u;
label_1523a4:
    // 0x1523a4: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1523a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_1523a8:
    // 0x1523a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1523a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1523ac:
    // 0x1523ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1523acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1523b0:
    // 0x1523b0: 0x3e00008  jr          $ra
label_1523b4:
    if (ctx->pc == 0x1523B4u) {
        ctx->pc = 0x1523B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523B0u;
        // 0x1523b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523B8u;
        goto label_1523b8;
    }
    ctx->pc = 0x1523B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1523B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523B0u;
        // 0x1523b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1523B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1523B8u;
label_1523b8:
    // 0x1523b8: 0x2dcf0010  sltiu       $t7, $t6, 0x10
    ctx->pc = 0x1523b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_1523bc:
    // 0x1523bc: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
label_1523c0:
    if (ctx->pc == 0x1523C0u) {
        ctx->pc = 0x1523C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523BCu;
        // 0x1523c0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523C4u;
        goto label_1523c4;
    }
    ctx->pc = 0x1523BCu;
    {
        const bool branch_taken_0x1523bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1523C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523BCu;
        // 0x1523c0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523bc) {
            ctx->pc = 0x15237Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15237c;
        }
    }
    ctx->pc = 0x1523C4u;
label_1523c4:
    // 0x1523c4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1523c8:
    if (ctx->pc == 0x1523C8u) {
        ctx->pc = 0x1523C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523C4u;
        // 0x1523c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523CCu;
        goto label_1523cc;
    }
    ctx->pc = 0x1523C4u;
    {
        const bool branch_taken_0x1523c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1523C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523C4u;
        // 0x1523c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523c4) {
            ctx->pc = 0x1523ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1523ac;
        }
    }
    ctx->pc = 0x1523CCu;
label_1523cc:
    // 0x1523cc: 0x0  nop
    ctx->pc = 0x1523ccu;
    // NOP
    ctx->pc = 0x1523d0u;
}
