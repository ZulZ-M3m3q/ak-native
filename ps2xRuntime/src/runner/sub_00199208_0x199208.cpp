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

// Function: sub_00199208
// Address: 0x199208 - 0x1992c8
void sub_00199208_0x199208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199208_0x199208");
#endif

    switch (ctx->pc) {
        case 0x199244u: goto label_199244;
        case 0x199260u: goto label_199260;
        case 0x199270u: goto label_199270;
        case 0x199278u: goto label_199278;
        case 0x199280u: goto label_199280;
        case 0x1992a4u: goto label_1992a4;
        case 0x1992acu: goto label_1992ac;
        default: break;
    }

    ctx->pc = 0x199208u;

    // 0x199208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19920c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19920cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199210: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199214: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19921c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19921cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199220: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x199220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x199224: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x199224u;
    {
        const bool branch_taken_0x199224 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x199228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199224u;
        // 0x199228: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199224) {
            ctx->pc = 0x1992A4u;
            goto label_1992a4;
        }
    }
    ctx->pc = 0x19922Cu;
    // 0x19922c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x19922Cu;
    {
        const bool branch_taken_0x19922c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x199230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19922Cu;
        // 0x199230: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19922c) {
            ctx->pc = 0x199270u;
            goto label_199270;
        }
    }
    ctx->pc = 0x199234u;
    // 0x199234: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x199234u;
    {
        const bool branch_taken_0x199234 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x199234) {
            ctx->pc = 0x199238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199234u;
            // 0x199238: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199260u;
            goto label_199260;
        }
    }
    ctx->pc = 0x19923Cu;
    // 0x19923c: 0xc067502  jal         func_19D408
    ctx->pc = 0x19923Cu;
    SET_GPR_U32(ctx, 31, 0x199244u);
    ctx->pc = 0x199240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19923Cu;
    // 0x199240: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D408u, 0x19923Cu, 0x199244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199244u;
label_199244:
    // 0x199244: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x199244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x199248: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x199248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x19924c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19924cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199258: 0x80675bc  j           func_19D6F0
    ctx->pc = 0x199258u;
    ctx->pc = 0x19925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199258u;
    // 0x19925c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D6F0u, 0x199258u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199260u;
label_199260:
    // 0x199260: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199260u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199264: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199268: 0x3e00008  jr          $ra
    ctx->pc = 0x199268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199268u;
        // 0x19926c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199270u;
label_199270:
    // 0x199270: 0xc067502  jal         func_19D408
    ctx->pc = 0x199270u;
    SET_GPR_U32(ctx, 31, 0x199278u);
    ctx->pc = 0x199274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199270u;
    // 0x199274: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D408u, 0x199270u, 0x199278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199278u;
label_199278:
    // 0x199278: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x199278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x19927c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x19927cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199280:
    // 0x199280: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x199280u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x199284: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x199284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x199288: 0x0  nop
    ctx->pc = 0x199288u;
    // NOP
    // 0x19928c: 0x0  nop
    ctx->pc = 0x19928cu;
    // NOP
    // 0x199290: 0x0  nop
    ctx->pc = 0x199290u;
    // NOP
    // 0x199294: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x199294u;
    {
        const bool branch_taken_0x199294 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x199298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199294u;
        // 0x199298: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199294) {
            ctx->pc = 0x199280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199280;
        }
    }
    ctx->pc = 0x19929Cu;
    // 0x19929c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19929Cu;
    {
        const bool branch_taken_0x19929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1992A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19929Cu;
        // 0x1992a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19929c) {
            ctx->pc = 0x199260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199260;
        }
    }
    ctx->pc = 0x1992A4u;
label_1992a4:
    // 0x1992a4: 0xc067502  jal         func_19D408
    ctx->pc = 0x1992A4u;
    SET_GPR_U32(ctx, 31, 0x1992ACu);
    ctx->pc = 0x1992A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1992A4u;
    // 0x1992a8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D408u, 0x1992A4u, 0x1992ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1992ACu;
label_1992ac:
    // 0x1992ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1992acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1992b0: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x1992b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1992b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1992b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1992b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1992b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1992bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1992bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1992c0: 0x806751e  j           func_19D478
    ctx->pc = 0x1992C0u;
    ctx->pc = 0x1992C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1992C0u;
    // 0x1992c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D478u, 0x1992C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1992C8u;
}
