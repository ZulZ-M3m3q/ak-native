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

// Function: sub_00260158
// Address: 0x260158 - 0x2601c8
void sub_00260158_0x260158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260158_0x260158");
#endif

    switch (ctx->pc) {
        case 0x260158u: goto label_260158;
        case 0x26015cu: goto label_26015c;
        case 0x260160u: goto label_260160;
        case 0x260164u: goto label_260164;
        case 0x260168u: goto label_260168;
        case 0x26016cu: goto label_26016c;
        case 0x260170u: goto label_260170;
        case 0x260174u: goto label_260174;
        case 0x260178u: goto label_260178;
        case 0x26017cu: goto label_26017c;
        case 0x260180u: goto label_260180;
        case 0x260184u: goto label_260184;
        case 0x260188u: goto label_260188;
        case 0x26018cu: goto label_26018c;
        case 0x260190u: goto label_260190;
        case 0x260194u: goto label_260194;
        case 0x260198u: goto label_260198;
        case 0x26019cu: goto label_26019c;
        case 0x2601a0u: goto label_2601a0;
        case 0x2601a4u: goto label_2601a4;
        case 0x2601a8u: goto label_2601a8;
        case 0x2601acu: goto label_2601ac;
        case 0x2601b0u: goto label_2601b0;
        case 0x2601b4u: goto label_2601b4;
        case 0x2601b8u: goto label_2601b8;
        case 0x2601bcu: goto label_2601bc;
        case 0x2601c0u: goto label_2601c0;
        case 0x2601c4u: goto label_2601c4;
        default: break;
    }

    ctx->pc = 0x260158u;

label_260158:
    // 0x260158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26015c:
    // 0x26015c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26015cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_260160:
    // 0x260160: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x260160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_260164:
    // 0x260164: 0xc098072  jal         func_2601C8
label_260168:
    if (ctx->pc == 0x260168u) {
        ctx->pc = 0x260168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260164u;
        // 0x260168: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26016Cu;
        goto label_26016c;
    }
    ctx->pc = 0x260164u;
    SET_GPR_U32(ctx, 31, 0x26016Cu);
    ctx->pc = 0x260168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260164u;
    // 0x260168: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x260164u, 0x26016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26016Cu;
label_26016c:
    // 0x26016c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x26016cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260170:
    // 0x260170: 0x104f000a  beq         $v0, $t7, . + 4 + (0xA << 2)
label_260174:
    if (ctx->pc == 0x260174u) {
        ctx->pc = 0x260174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260170u;
        // 0x260174: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260178u;
        goto label_260178;
    }
    ctx->pc = 0x260170u;
    {
        const bool branch_taken_0x260170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x260174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260170u;
        // 0x260174: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260170) {
            ctx->pc = 0x26019Cu;
            goto label_26019c;
        }
    }
    ctx->pc = 0x260178u;
label_260178:
    // 0x260178: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x260178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26017c:
    // 0x26017c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_260180:
    if (ctx->pc == 0x260180u) {
        ctx->pc = 0x260180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26017Cu;
        // 0x260180: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260184u;
        goto label_260184;
    }
    ctx->pc = 0x26017Cu;
    {
        const bool branch_taken_0x26017c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26017c) {
            ctx->pc = 0x260180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26017Cu;
            // 0x260180: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2601B0u;
            goto label_2601b0;
        }
    }
    ctx->pc = 0x260184u;
label_260184:
    // 0x260184: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x260184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_260188:
    // 0x260188: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x260188u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_26018c:
    // 0x26018c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
label_260190:
    if (ctx->pc == 0x260190u) {
        ctx->pc = 0x260190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26018Cu;
        // 0x260190: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260194u;
        goto label_260194;
    }
    ctx->pc = 0x26018Cu;
    {
        const bool branch_taken_0x26018c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26018c) {
            ctx->pc = 0x260190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26018Cu;
            // 0x260190: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2601B0u;
            goto label_2601b0;
        }
    }
    ctx->pc = 0x260194u;
label_260194:
    // 0x260194: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x260194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260198:
    // 0x260198: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x260198u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26019c:
    // 0x26019c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26019cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2601a0:
    // 0x2601a0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x2601a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2601a4:
    // 0x2601a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2601a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2601a8:
    // 0x2601a8: 0x3e00008  jr          $ra
label_2601ac:
    if (ctx->pc == 0x2601ACu) {
        ctx->pc = 0x2601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601A8u;
        // 0x2601ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601B0u;
        goto label_2601b0;
    }
    ctx->pc = 0x2601A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601A8u;
        // 0x2601ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2601A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2601B0u;
label_2601b0:
    // 0x2601b0: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2601b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2601b4:
    // 0x2601b4: 0x40f809  jalr        $v0
label_2601b8:
    if (ctx->pc == 0x2601B8u) {
        ctx->pc = 0x2601B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601B4u;
        // 0x2601b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601BCu;
        goto label_2601bc;
    }
    ctx->pc = 0x2601B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2601BCu);
        ctx->pc = 0x2601B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601B4u;
        // 0x2601b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2601B4u, 0x2601BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2601BCu;
label_2601bc:
    // 0x2601bc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_2601c0:
    if (ctx->pc == 0x2601C0u) {
        ctx->pc = 0x2601C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601BCu;
        // 0x2601c0: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601C4u;
        goto label_2601c4;
    }
    ctx->pc = 0x2601BCu;
    {
        const bool branch_taken_0x2601bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601BCu;
        // 0x2601c0: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601bc) {
            ctx->pc = 0x26019Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26019c;
        }
    }
    ctx->pc = 0x2601C4u;
label_2601c4:
    // 0x2601c4: 0x0  nop
    ctx->pc = 0x2601c4u;
    // NOP
    ctx->pc = 0x2601c8u;
}
