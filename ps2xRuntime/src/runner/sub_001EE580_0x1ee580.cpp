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

// Function: sub_001EE580
// Address: 0x1ee580 - 0x1ee630
void sub_001EE580_0x1ee580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE580_0x1ee580");
#endif

    switch (ctx->pc) {
        case 0x1ee5b0u: goto label_1ee5b0;
        case 0x1ee5b4u: goto label_1ee5b4;
        case 0x1ee5c4u: goto label_1ee5c4;
        case 0x1ee5e8u: goto label_1ee5e8;
        case 0x1ee5f0u: goto label_1ee5f0;
        case 0x1ee5f8u: goto label_1ee5f8;
        case 0x1ee600u: goto label_1ee600;
        case 0x1ee608u: goto label_1ee608;
        case 0x1ee610u: goto label_1ee610;
        case 0x1ee618u: goto label_1ee618;
        case 0x1ee624u: goto label_1ee624;
        default: break;
    }

    ctx->pc = 0x1ee580u;

    // 0x1ee580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee584: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee588: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ee588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ee58c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE58Cu;
    {
        const bool branch_taken_0x1ee58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE58Cu;
        // 0x1ee590: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee58c) {
            ctx->pc = 0x1EE5ACu;
            goto label_1ee5ac;
        }
    }
    ctx->pc = 0x1EE594u;
    // 0x1ee594: 0x308f003f  andi        $t7, $a0, 0x3F
    ctx->pc = 0x1ee594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x1ee598: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE598u;
    {
        const bool branch_taken_0x1ee598 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE598u;
        // 0x1ee59c: 0x240fffc0  addiu       $t7, $zero, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee598) {
            ctx->pc = 0x1EE5C4u;
            goto label_1ee5c4;
        }
    }
    ctx->pc = 0x1EE5A0u;
    // 0x1ee5a0: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x1ee5a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x1ee5a4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE5A4u;
    {
        const bool branch_taken_0x1ee5a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5A4u;
        // 0x1ee5a8: 0x2c8f0006  sltiu       $t7, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5a4) {
            ctx->pc = 0x1EE5C8u;
            goto label_1ee5c8;
        }
    }
    ctx->pc = 0x1EE5ACu;
label_1ee5ac:
    // 0x1ee5ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ee5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ee5b0:
    // 0x1ee5b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee5b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ee5b4:
    // 0x1ee5b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ee5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee5b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee5b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5BCu;
        // 0x1ee5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE5C4u;
label_1ee5c4:
    // 0x1ee5c4: 0x2c8f0006  sltiu       $t7, $a0, 0x6
    ctx->pc = 0x1ee5c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1ee5c8:
    // 0x1ee5c8: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EE5C8u;
    {
        const bool branch_taken_0x1ee5c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5C8u;
        // 0x1ee5cc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5c8) {
            ctx->pc = 0x1EE618u;
            goto label_1ee618;
        }
    }
    ctx->pc = 0x1EE5D0u;
    // 0x1ee5d0: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1ee5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ee5d4: 0x25ce3abc  addiu       $t6, $t6, 0x3ABC
    ctx->pc = 0x1ee5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15036));
    // 0x1ee5d8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1ee5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ee5dc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ee5dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ee5e0: 0x1a00008  jr          $t5
    ctx->pc = 0x1EE5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EE5E8u: goto label_1ee5e8;
            case 0x1EE5F0u: goto label_1ee5f0;
            case 0x1EE5F8u: goto label_1ee5f8;
            case 0x1EE600u: goto label_1ee600;
            case 0x1EE608u: goto label_1ee608;
            case 0x1EE610u: goto label_1ee610;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE5E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EE5E8u;
label_1ee5e8:
    // 0x1ee5e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EE5E8u;
    {
        const bool branch_taken_0x1ee5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5E8u;
        // 0x1ee5ec: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5e8) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE5F0u;
label_1ee5f0:
    // 0x1ee5f0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EE5F0u;
    {
        const bool branch_taken_0x1ee5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5F0u;
        // 0x1ee5f4: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5f0) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE5F8u;
label_1ee5f8:
    // 0x1ee5f8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EE5F8u;
    {
        const bool branch_taken_0x1ee5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5F8u;
        // 0x1ee5fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5f8) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE600u;
label_1ee600:
    // 0x1ee600: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1EE600u;
    {
        const bool branch_taken_0x1ee600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE600u;
        // 0x1ee604: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee600) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE608u;
label_1ee608:
    // 0x1ee608: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EE608u;
    {
        const bool branch_taken_0x1ee608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE608u;
        // 0x1ee60c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee608) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE610u;
label_1ee610:
    // 0x1ee610: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EE610u;
    {
        const bool branch_taken_0x1ee610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE610u;
        // 0x1ee614: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee610) {
            ctx->pc = 0x1EE5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b0;
        }
    }
    ctx->pc = 0x1EE618u;
label_1ee618:
    // 0x1ee618: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ee618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ee61c: 0xc07a8f4  jal         func_1EA3D0
    ctx->pc = 0x1EE61Cu;
    SET_GPR_U32(ctx, 31, 0x1EE624u);
    ctx->pc = 0x1EE620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE61Cu;
    // 0x1ee620: 0x24843aa8  addiu       $a0, $a0, 0x3AA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3D0u, 0x1EE61Cu, 0x1EE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE624u;
label_1ee624:
    // 0x1ee624: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1EE624u;
    {
        const bool branch_taken_0x1ee624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE624u;
        // 0x1ee628: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee624) {
            ctx->pc = 0x1EE5B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee5b4;
        }
    }
    ctx->pc = 0x1EE62Cu;
    // 0x1ee62c: 0x0  nop
    ctx->pc = 0x1ee62cu;
    // NOP
    ctx->pc = 0x1ee630u;
}
