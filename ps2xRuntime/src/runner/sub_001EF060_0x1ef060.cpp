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

// Function: sub_001EF060
// Address: 0x1ef060 - 0x1ef238
void sub_001EF060_0x1ef060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF060_0x1ef060");
#endif

    switch (ctx->pc) {
        case 0x1ef080u: goto label_1ef080;
        case 0x1ef0b8u: goto label_1ef0b8;
        case 0x1ef0ccu: goto label_1ef0cc;
        case 0x1ef11cu: goto label_1ef11c;
        case 0x1ef124u: goto label_1ef124;
        case 0x1ef134u: goto label_1ef134;
        case 0x1ef15cu: goto label_1ef15c;
        case 0x1ef164u: goto label_1ef164;
        case 0x1ef184u: goto label_1ef184;
        case 0x1ef1a0u: goto label_1ef1a0;
        case 0x1ef1c4u: goto label_1ef1c4;
        case 0x1ef1e8u: goto label_1ef1e8;
        case 0x1ef210u: goto label_1ef210;
        case 0x1ef218u: goto label_1ef218;
        case 0x1ef22cu: goto label_1ef22c;
        case 0x1ef234u: goto label_1ef234;
        default: break;
    }

    ctx->pc = 0x1ef060u;

    // 0x1ef060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef064: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ef068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ef06c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1ef06cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1ef070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ef070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef074: 0x807bbd6  j           func_1EEF58
    ctx->pc = 0x1EF074u;
    ctx->pc = 0x1EF078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF074u;
    // 0x1ef078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEF58u, 0x1EF074u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1EF07Cu;
    // 0x1ef07c: 0x0  nop
    ctx->pc = 0x1ef07cu;
    // NOP
label_1ef080:
    // 0x1ef080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ef080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ef084: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ef084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1ef088: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ef088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ef08c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ef08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1ef090: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ef090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef094: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ef094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1ef098: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ef098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1ef09c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1ef09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1ef0a0: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1ef0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ef0a4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1ef0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef0a8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1ef0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1ef0ac: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1ef0acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ef0b0: 0x11ee000d  beq         $t7, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF0B0u;
    {
        const bool branch_taken_0x1ef0b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1EF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0B0u;
        // 0x1ef0b4: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0b0) {
            ctx->pc = 0x1EF0E8u;
            goto label_1ef0e8;
        }
    }
    ctx->pc = 0x1EF0B8u;
label_1ef0b8:
    // 0x1ef0b8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1ef0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ef0bc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF0BCu;
    {
        const bool branch_taken_0x1ef0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0BCu;
        // 0x1ef0c0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0bc) {
            ctx->pc = 0x1EF0D8u;
            goto label_1ef0d8;
        }
    }
    ctx->pc = 0x1EF0C4u;
    // 0x1ef0c4: 0xc07b9d0  jal         func_1EE740
    ctx->pc = 0x1EF0C4u;
    SET_GPR_U32(ctx, 31, 0x1EF0CCu);
    ctx->pc = 0x1EE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE740u, 0x1EF0C4u, 0x1EF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0CCu;
label_1ef0cc:
    // 0x1ef0cc: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1ef0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1ef0d0: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x1ef0d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef0d4: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1ef0d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_1ef0d8:
    // 0x1ef0d8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1ef0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1ef0dc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1ef0dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ef0e0: 0x15aefff5  bne         $t5, $t6, . + 4 + (-0xB << 2)
    ctx->pc = 0x1EF0E0u;
    {
        const bool branch_taken_0x1ef0e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1EF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0E0u;
        // 0x1ef0e4: 0x1a0782d  daddu       $t7, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0e0) {
            ctx->pc = 0x1EF0B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef0b8;
        }
    }
    ctx->pc = 0x1EF0E8u;
label_1ef0e8:
    // 0x1ef0e8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF0E8u;
    {
        const bool branch_taken_0x1ef0e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0E8u;
        // 0x1ef0ec: 0x240ffff8  addiu       $t7, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0e8) {
            ctx->pc = 0x1EF128u;
            goto label_1ef128;
        }
    }
    ctx->pc = 0x1EF0F0u;
    // 0x1ef0f0: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x1ef0f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef0f4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1ef0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ef0f8: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x1ef0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1ef0fc: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x1ef0fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef100: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF100u;
    {
        const bool branch_taken_0x1ef100 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF100u;
        // 0x1ef104: 0xf7080  sll         $t6, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef100) {
            ctx->pc = 0x1EF11Cu;
            goto label_1ef11c;
        }
    }
    ctx->pc = 0x1EF108u;
    // 0x1ef108: 0x2dcf0081  sltiu       $t7, $t6, 0x81
    ctx->pc = 0x1ef108u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x1ef10c: 0x15e0001d  bnez        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EF10Cu;
    {
        const bool branch_taken_0x1ef10c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF10Cu;
        // 0x1ef110: 0x25cf000f  addiu       $t7, $t6, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef10c) {
            ctx->pc = 0x1EF184u;
            goto label_1ef184;
        }
    }
    ctx->pc = 0x1EF114u;
    // 0x1ef114: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF114u;
    SET_GPR_U32(ctx, 31, 0x1EF11Cu);
    ctx->pc = 0x1EF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF114u;
    // 0x1ef118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF114u, 0x1EF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF11Cu;
label_1ef11c:
    // 0x1ef11c: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF11Cu;
    SET_GPR_U32(ctx, 31, 0x1EF124u);
    ctx->pc = 0x1EF120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF11Cu;
    // 0x1ef120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF11Cu, 0x1EF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF124u;
label_1ef124:
    // 0x1ef124: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1ef128:
    // 0x1ef128: 0x124f000e  beq         $s2, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1EF128u;
    {
        const bool branch_taken_0x1ef128 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF128u;
        // 0x1ef12c: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef128) {
            ctx->pc = 0x1EF164u;
            goto label_1ef164;
        }
    }
    ctx->pc = 0x1EF130u;
    // 0x1ef130: 0x26500020  addiu       $s0, $s2, 0x20
    ctx->pc = 0x1ef130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_1ef134:
    // 0x1ef134: 0x1230000b  beq         $s1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF134u;
    {
        const bool branch_taken_0x1ef134 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF134u;
        // 0x1ef138: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef134) {
            ctx->pc = 0x1EF164u;
            goto label_1ef164;
        }
    }
    ctx->pc = 0x1EF13Cu;
    // 0x1ef13c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1ef13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef140: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1ef140u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1ef144: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1ef144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1ef148: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1ef148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ef14c: 0x1da0fff9  bgtz        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF14Cu;
    {
        const bool branch_taken_0x1ef14c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1EF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF14Cu;
        // 0x1ef150: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef14c) {
            ctx->pc = 0x1EF134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef134;
        }
    }
    ctx->pc = 0x1EF154u;
    // 0x1ef154: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1EF154u;
    SET_GPR_U32(ctx, 31, 0x1EF15Cu);
    ctx->pc = 0x1EF158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF154u;
    // 0x1ef158: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1EF154u, 0x1EF15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF15Cu;
label_1ef15c:
    // 0x1ef15c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1EF15Cu;
    {
        const bool branch_taken_0x1ef15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef15c) {
            ctx->pc = 0x1EF134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef134;
        }
    }
    ctx->pc = 0x1EF164u;
label_1ef164:
    // 0x1ef164: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ef164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef168: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ef168u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ef16c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ef16cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef170: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ef170u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef174: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1ef174u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef178: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1ef178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ef17c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF17Cu;
        // 0x1ef180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF184u;
label_1ef184:
    // 0x1ef184: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1ef184u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1ef188: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1ef188u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1ef18c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1ef18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1ef190: 0x25ce3770  addiu       $t6, $t6, 0x3770
    ctx->pc = 0x1ef190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14192));
    // 0x1ef194: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1ef194u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1ef198: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1EF198u;
    SET_GPR_U32(ctx, 31, 0x1EF1A0u);
    ctx->pc = 0x1EF19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF198u;
    // 0x1ef19c: 0x1ee9821  addu        $s3, $t7, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1EF198u, 0x1EF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1A0u;
label_1ef1a0:
    // 0x1ef1a0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ef1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ef1a4: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1ef1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ef1a8: 0xade298f8  sw          $v0, -0x6708($t7)
    ctx->pc = 0x1ef1a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4598F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4598F8u, _value); } while (0);
    // 0x1ef1ac: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1ef1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x1ef1b0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1ef1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1ef1b4: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1EF1B4u;
    {
        const bool branch_taken_0x1ef1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1b4) {
            ctx->pc = 0x1EF11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef11c;
        }
    }
    ctx->pc = 0x1EF1BCu;
    // 0x1ef1bc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1EF1BCu;
    SET_GPR_U32(ctx, 31, 0x1EF1C4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1EF1BCu, 0x1EF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1C4u;
label_1ef1c4:
    // 0x1ef1c4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1EF1C4u;
    {
        const bool branch_taken_0x1ef1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1c4) {
            ctx->pc = 0x1EF11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef11c;
        }
    }
    ctx->pc = 0x1EF1CCu;
    // 0x1ef1cc: 0x0  nop
    ctx->pc = 0x1ef1ccu;
    // NOP
    // 0x1ef1d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ef1d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef1d4: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1ef1d8: 0x124f000f  beq         $s2, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF1D8u;
    {
        const bool branch_taken_0x1ef1d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1D8u;
        // 0x1ef1dc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1d8) {
            ctx->pc = 0x1EF218u;
            goto label_1ef218;
        }
    }
    ctx->pc = 0x1EF1E0u;
    // 0x1ef1e0: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x1ef1e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1ef1e4: 0x26500020  addiu       $s0, $s2, 0x20
    ctx->pc = 0x1ef1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_1ef1e8:
    // 0x1ef1e8: 0x1230000b  beq         $s1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF1E8u;
    {
        const bool branch_taken_0x1ef1e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1E8u;
        // 0x1ef1ec: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1e8) {
            ctx->pc = 0x1EF218u;
            goto label_1ef218;
        }
    }
    ctx->pc = 0x1EF1F0u;
    // 0x1ef1f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1ef1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef1f4: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1ef1f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1ef1f8: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1ef1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1ef1fc: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1ef1fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ef200: 0x1da0fff9  bgtz        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF200u;
    {
        const bool branch_taken_0x1ef200 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1EF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF200u;
        // 0x1ef204: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef200) {
            ctx->pc = 0x1EF1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef1e8;
        }
    }
    ctx->pc = 0x1EF208u;
    // 0x1ef208: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1EF208u;
    SET_GPR_U32(ctx, 31, 0x1EF210u);
    ctx->pc = 0x1EF20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF208u;
    // 0x1ef20c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1EF208u, 0x1EF210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF210u;
label_1ef210:
    // 0x1ef210: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1EF210u;
    {
        const bool branch_taken_0x1ef210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef210) {
            ctx->pc = 0x1EF1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef1e8;
        }
    }
    ctx->pc = 0x1EF218u;
label_1ef218:
    // 0x1ef218: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ef218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef21c: 0x126f0003  beq         $s3, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF21Cu;
    {
        const bool branch_taken_0x1ef21c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ef21c) {
            ctx->pc = 0x1EF22Cu;
            goto label_1ef22c;
        }
    }
    ctx->pc = 0x1EF224u;
    // 0x1ef224: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EF224u;
    SET_GPR_U32(ctx, 31, 0x1EF22Cu);
    ctx->pc = 0x1EF228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF224u;
    // 0x1ef228: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EF224u, 0x1EF22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF22Cu;
label_1ef22c:
    // 0x1ef22c: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EF22Cu;
    SET_GPR_U32(ctx, 31, 0x1EF234u);
    ctx->pc = 0x1EF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF22Cu;
    // 0x1ef230: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EF22Cu, 0x1EF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF234u;
label_1ef234:
    // 0x1ef234: 0x0  nop
    ctx->pc = 0x1ef234u;
    // NOP
    ctx->pc = 0x1ef238u;
}
