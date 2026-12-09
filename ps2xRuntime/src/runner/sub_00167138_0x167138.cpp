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

// Function: sub_00167138
// Address: 0x167138 - 0x1671c8
void sub_00167138_0x167138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167138_0x167138");
#endif

    switch (ctx->pc) {
        case 0x167138u: goto label_167138;
        case 0x16713cu: goto label_16713c;
        case 0x167140u: goto label_167140;
        case 0x167144u: goto label_167144;
        case 0x167148u: goto label_167148;
        case 0x16714cu: goto label_16714c;
        case 0x167150u: goto label_167150;
        case 0x167154u: goto label_167154;
        case 0x167158u: goto label_167158;
        case 0x16715cu: goto label_16715c;
        case 0x167160u: goto label_167160;
        case 0x167164u: goto label_167164;
        case 0x167168u: goto label_167168;
        case 0x16716cu: goto label_16716c;
        case 0x167170u: goto label_167170;
        case 0x167174u: goto label_167174;
        case 0x167178u: goto label_167178;
        case 0x16717cu: goto label_16717c;
        case 0x167180u: goto label_167180;
        case 0x167184u: goto label_167184;
        case 0x167188u: goto label_167188;
        case 0x16718cu: goto label_16718c;
        case 0x167190u: goto label_167190;
        case 0x167194u: goto label_167194;
        case 0x167198u: goto label_167198;
        case 0x16719cu: goto label_16719c;
        case 0x1671a0u: goto label_1671a0;
        case 0x1671a4u: goto label_1671a4;
        case 0x1671a8u: goto label_1671a8;
        case 0x1671acu: goto label_1671ac;
        case 0x1671b0u: goto label_1671b0;
        case 0x1671b4u: goto label_1671b4;
        case 0x1671b8u: goto label_1671b8;
        case 0x1671bcu: goto label_1671bc;
        case 0x1671c0u: goto label_1671c0;
        case 0x1671c4u: goto label_1671c4;
        default: break;
    }

    ctx->pc = 0x167138u;

label_167138:
    // 0x167138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16713c:
    // 0x16713c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16713cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167140:
    // 0x167140: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167144:
    // 0x167144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_167148:
    // 0x167148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16714c:
    // 0x16714c: 0x8c8d001c  lw          $t5, 0x1C($a0)
    ctx->pc = 0x16714cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_167150:
    // 0x167150: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
label_167154:
    if (ctx->pc == 0x167154u) {
        ctx->pc = 0x167154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167150u;
        // 0x167154: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167158u;
        goto label_167158;
    }
    ctx->pc = 0x167150u;
    {
        const bool branch_taken_0x167150 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x167154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167150u;
        // 0x167154: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167150) {
            ctx->pc = 0x167194u;
            goto label_167194;
        }
    }
    ctx->pc = 0x167158u;
label_167158:
    // 0x167158: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x167158u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_16715c:
    // 0x16715c: 0x31ef8000  andi        $t7, $t7, 0x8000
    ctx->pc = 0x16715cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
label_167160:
    // 0x167160: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
label_167164:
    if (ctx->pc == 0x167164u) {
        ctx->pc = 0x167164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167160u;
        // 0x167164: 0x920e0004  lbu         $t6, 0x4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167168u;
        goto label_167168;
    }
    ctx->pc = 0x167160u;
    {
        const bool branch_taken_0x167160 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x167160) {
            ctx->pc = 0x167164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167160u;
            // 0x167164: 0x920e0004  lbu         $t6, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167198u;
            goto label_167198;
        }
    }
    ctx->pc = 0x167168u;
label_167168:
    // 0x167168: 0x908e0004  lbu         $t6, 0x4($a0)
    ctx->pc = 0x167168u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_16716c:
    // 0x16716c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16716cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_167170:
    // 0x167170: 0x31cc00ff  andi        $t4, $t6, 0xFF
    ctx->pc = 0x167170u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_167174:
    // 0x167174: 0x118f0005  beq         $t4, $t7, . + 4 + (0x5 << 2)
label_167178:
    if (ctx->pc == 0x167178u) {
        ctx->pc = 0x167178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167174u;
        // 0x167178: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16717Cu;
        goto label_16717c;
    }
    ctx->pc = 0x167174u;
    {
        const bool branch_taken_0x167174 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x167178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167174u;
        // 0x167178: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167174) {
            ctx->pc = 0x16718Cu;
            goto label_16718c;
        }
    }
    ctx->pc = 0x16717Cu;
label_16717c:
    // 0x16717c: 0x158f0007  bne         $t4, $t7, . + 4 + (0x7 << 2)
label_167180:
    if (ctx->pc == 0x167180u) {
        ctx->pc = 0x167180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16717Cu;
        // 0x167180: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x167184u;
        goto label_167184;
    }
    ctx->pc = 0x16717Cu;
    {
        const bool branch_taken_0x16717c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x167180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16717Cu;
        // 0x167180: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16717c) {
            ctx->pc = 0x16719Cu;
            goto label_16719c;
        }
    }
    ctx->pc = 0x167184u;
label_167184:
    // 0x167184: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
label_167188:
    if (ctx->pc == 0x167188u) {
        ctx->pc = 0x16718Cu;
        goto label_16718c;
    }
    ctx->pc = 0x167184u;
    {
        const bool branch_taken_0x167184 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x167184) {
            ctx->pc = 0x16719Cu;
            goto label_16719c;
        }
    }
    ctx->pc = 0x16718Cu;
label_16718c:
    // 0x16718c: 0x1a0f809  jalr        $t5
label_167190:
    if (ctx->pc == 0x167190u) {
        ctx->pc = 0x167194u;
        goto label_167194;
    }
    ctx->pc = 0x16718Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x167194u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16718Cu, 0x167194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167194u;
label_167194:
    // 0x167194: 0x920e0004  lbu         $t6, 0x4($s0)
    ctx->pc = 0x167194u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_167198:
    // 0x167198: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x167198u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_16719c:
    // 0x16719c: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_1671a0:
    if (ctx->pc == 0x1671A0u) {
        ctx->pc = 0x1671A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16719Cu;
        // 0x1671a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671A4u;
        goto label_1671a4;
    }
    ctx->pc = 0x16719Cu;
    {
        const bool branch_taken_0x16719c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16719c) {
            ctx->pc = 0x1671A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16719Cu;
            // 0x1671a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1671B8u;
            goto label_1671b8;
        }
    }
    ctx->pc = 0x1671A4u;
label_1671a4:
    // 0x1671a4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
label_1671a8:
    if (ctx->pc == 0x1671A8u) {
        ctx->pc = 0x1671A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671A4u;
        // 0x1671a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671ACu;
        goto label_1671ac;
    }
    ctx->pc = 0x1671A4u;
    {
        const bool branch_taken_0x1671a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1671a4) {
            ctx->pc = 0x1671A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1671A4u;
            // 0x1671a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1671B8u;
            goto label_1671b8;
        }
    }
    ctx->pc = 0x1671ACu;
label_1671ac:
    // 0x1671ac: 0x220f809  jalr        $s1
label_1671b0:
    if (ctx->pc == 0x1671B0u) {
        ctx->pc = 0x1671B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671ACu;
        // 0x1671b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671B4u;
        goto label_1671b4;
    }
    ctx->pc = 0x1671ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x1671B4u);
        ctx->pc = 0x1671B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671ACu;
        // 0x1671b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671ACu, 0x1671B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1671B4u;
label_1671b4:
    // 0x1671b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1671b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1671b8:
    // 0x1671b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1671b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1671bc:
    // 0x1671bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1671bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1671c0:
    // 0x1671c0: 0x3e00008  jr          $ra
label_1671c4:
    if (ctx->pc == 0x1671C4u) {
        ctx->pc = 0x1671C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671C0u;
        // 0x1671c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671C8u;
        goto label_fallthrough_0x1671c0;
    }
    ctx->pc = 0x1671C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1671C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671C0u;
        // 0x1671c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1671c0:
    ctx->pc = 0x1671C8u;
}
