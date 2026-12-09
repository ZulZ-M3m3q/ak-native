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

// Function: sub_0014CE38
// Address: 0x14ce38 - 0x14d270
void sub_0014CE38_0x14ce38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CE38_0x14ce38");
#endif

    switch (ctx->pc) {
        case 0x14cea8u: goto label_14cea8;
        case 0x14cec8u: goto label_14cec8;
        case 0x14ced8u: goto label_14ced8;
        case 0x14cef8u: goto label_14cef8;
        case 0x14cf08u: goto label_14cf08;
        case 0x14cf3cu: goto label_14cf3c;
        case 0x14cf44u: goto label_14cf44;
        case 0x14cf48u: goto label_14cf48;
        case 0x14cf74u: goto label_14cf74;
        case 0x14cf7cu: goto label_14cf7c;
        case 0x14cfa0u: goto label_14cfa0;
        case 0x14cfa4u: goto label_14cfa4;
        case 0x14cfc0u: goto label_14cfc0;
        case 0x14cfe8u: goto label_14cfe8;
        case 0x14d008u: goto label_14d008;
        case 0x14d018u: goto label_14d018;
        case 0x14d038u: goto label_14d038;
        case 0x14d06cu: goto label_14d06c;
        case 0x14d074u: goto label_14d074;
        case 0x14d08cu: goto label_14d08c;
        case 0x14d0a4u: goto label_14d0a4;
        case 0x14d0d8u: goto label_14d0d8;
        case 0x14d0f0u: goto label_14d0f0;
        case 0x14d108u: goto label_14d108;
        case 0x14d128u: goto label_14d128;
        case 0x14d140u: goto label_14d140;
        case 0x14d198u: goto label_14d198;
        case 0x14d1a0u: goto label_14d1a0;
        case 0x14d1a8u: goto label_14d1a8;
        case 0x14d1f8u: goto label_14d1f8;
        case 0x14d210u: goto label_14d210;
        case 0x14d228u: goto label_14d228;
        case 0x14d264u: goto label_14d264;
        default: break;
    }

    ctx->pc = 0x14ce38u;

    // 0x14ce38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14ce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14ce3c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x14ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x14ce40: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x14ce40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x14ce44: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x14ce44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x14ce48: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x14ce48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce4c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x14ce4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x14ce50: 0x5a900  sll         $s5, $a1, 4
    ctx->pc = 0x14ce50u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14ce54: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x14ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x14ce58: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x14ce58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce5c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x14ce5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x14ce60: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x14ce60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce64: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x14ce64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x14ce68: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x14ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x14ce6c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x14ce6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x14ce70: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x14ce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x14ce74: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14ce74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14ce78: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x14ce78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x14ce7c: 0x8df30000  lw          $s3, 0x0($t7)
    ctx->pc = 0x14ce7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ce80: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x14ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    // 0x14ce84: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x14ce84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x14ce88: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x14ce88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x14ce8c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14ce8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14ce90: 0x15c0003a  bnez        $t6, . + 4 + (0x3A << 2)
    ctx->pc = 0x14CE90u;
    {
        const bool branch_taken_0x14ce90 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE90u;
        // 0x14ce94: 0xc0f02d  daddu       $fp, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce90) {
            ctx->pc = 0x14CF7Cu;
            goto label_14cf7c;
        }
    }
    ctx->pc = 0x14CE98u;
    // 0x14ce98: 0x1100002a  beqz        $t0, . + 4 + (0x2A << 2)
    ctx->pc = 0x14CE98u;
    {
        const bool branch_taken_0x14ce98 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE98u;
        // 0x14ce9c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce98) {
            ctx->pc = 0x14CF44u;
            goto label_14cf44;
        }
    }
    ctx->pc = 0x14CEA0u;
    // 0x14cea0: 0x266e033c  addiu       $t6, $s3, 0x33C
    ctx->pc = 0x14cea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
    // 0x14cea4: 0x266d0330  addiu       $t5, $s3, 0x330
    ctx->pc = 0x14cea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
label_14cea8:
    // 0x14cea8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14cea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14ceac: 0x11f20031  beq         $t7, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x14CEACu;
    {
        const bool branch_taken_0x14ceac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x14CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEACu;
        // 0x14ceb0: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ceac) {
            ctx->pc = 0x14CF74u;
            goto label_14cf74;
        }
    }
    ctx->pc = 0x14CEB4u;
    // 0x14ceb4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x14ceb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x14ceb8: 0x2d6f0010  sltiu       $t7, $t3, 0x10
    ctx->pc = 0x14ceb8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14cebc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CEBCu;
    {
        const bool branch_taken_0x14cebc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEBCu;
        // 0x14cec0: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cebc) {
            ctx->pc = 0x14CEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cea8;
        }
    }
    ctx->pc = 0x14CEC4u;
    // 0x14cec4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x14cec4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14cec8:
    // 0x14cec8: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x14CEC8u;
    {
        const bool branch_taken_0x14cec8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEC8u;
        // 0x14cecc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cec8) {
            ctx->pc = 0x14CF44u;
            goto label_14cf44;
        }
    }
    ctx->pc = 0x14CED0u;
    // 0x14ced0: 0x266e033c  addiu       $t6, $s3, 0x33C
    ctx->pc = 0x14ced0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
    // 0x14ced4: 0x26640330  addiu       $a0, $s3, 0x330
    ctx->pc = 0x14ced4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
label_14ced8:
    // 0x14ced8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14ced8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14cedc: 0x11f20017  beq         $t7, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x14CEDCu;
    {
        const bool branch_taken_0x14cedc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x14CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEDCu;
        // 0x14cee0: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cedc) {
            ctx->pc = 0x14CF3Cu;
            goto label_14cf3c;
        }
    }
    ctx->pc = 0x14CEE4u;
    // 0x14cee4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14cee4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14cee8: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14cee8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14ceec: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CEECu;
    {
        const bool branch_taken_0x14ceec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEECu;
        // 0x14cef0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ceec) {
            ctx->pc = 0x14CED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ced8;
        }
    }
    ctx->pc = 0x14CEF4u;
    // 0x14cef4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14cef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14cef8:
    // 0x14cef8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14cef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cefc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14cefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf00: 0xc08952e  jal         func_2254B8
    ctx->pc = 0x14CF00u;
    SET_GPR_U32(ctx, 31, 0x14CF08u);
    ctx->pc = 0x14CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF00u;
    // 0x14cf04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254B8u, 0x14CF00u, 0x14CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CF08u;
label_14cf08:
    // 0x14cf08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14cf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf0c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x14cf0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cf10: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x14cf10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cf14: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x14cf14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14cf18: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x14cf18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14cf1c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x14cf1cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14cf20: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x14cf20u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cf24: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x14cf24u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14cf28: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x14cf28u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14cf2c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x14cf2cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14cf30: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x14cf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14cf34: 0x8054044  j           func_150110
    ctx->pc = 0x14CF34u;
    ctx->pc = 0x14CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF34u;
    // 0x14cf38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150110u;
    sub_00150110_0x150110(rdram, ctx, runtime); return;
    ctx->pc = 0x14CF3Cu;
label_14cf3c:
    // 0x14cf3c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x14CF3Cu;
    {
        const bool branch_taken_0x14cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF3Cu;
        // 0x14cf40: 0x8c900010  lw          $s0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf3c) {
            ctx->pc = 0x14CEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cef8;
        }
    }
    ctx->pc = 0x14CF44u;
label_14cf44:
    // 0x14cf44: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x14cf44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14cf48:
    // 0x14cf48: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x14cf48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cf4c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x14cf4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14cf50: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x14cf50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14cf54: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x14cf54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14cf58: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x14cf58u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cf5c: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x14cf5cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14cf60: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x14cf60u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14cf64: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x14cf64u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14cf68: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x14cf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14cf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x14CF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF6Cu;
        // 0x14cf70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CF74u;
label_14cf74:
    // 0x14cf74: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x14CF74u;
    {
        const bool branch_taken_0x14cf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF74u;
        // 0x14cf78: 0x8daf0010  lw          $t7, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf74) {
            ctx->pc = 0x14CEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cec8;
        }
    }
    ctx->pc = 0x14CF7Cu;
label_14cf7c:
    // 0x14cf7c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x14cf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x14cf80: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14cf80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14cf84: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14cf84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14cf88: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14cf88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14cf8c: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x14cf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x14cf90: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14cf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf94: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x14cf94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf98: 0xc08090e  jal         func_202438
    ctx->pc = 0x14CF98u;
    SET_GPR_U32(ctx, 31, 0x14CFA0u);
    ctx->pc = 0x14CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF98u;
    // 0x14cf9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14CF98u, 0x14CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CFA0u;
label_14cfa0:
    // 0x14cfa0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x14cfa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_14cfa4:
    // 0x14cfa4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14cfa4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14cfa8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CFA8u;
    {
        const bool branch_taken_0x14cfa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFA8u;
        // 0x14cfac: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfa8) {
            ctx->pc = 0x14CFC0u;
            goto label_14cfc0;
        }
    }
    ctx->pc = 0x14CFB0u;
    // 0x14cfb0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14cfb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14cfb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14cfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cfb8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14CFB8u;
    SET_GPR_U32(ctx, 31, 0x14CFC0u);
    ctx->pc = 0x14CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CFB8u;
    // 0x14cfbc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14CFB8u, 0x14CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CFC0u;
label_14cfc0:
    // 0x14cfc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14cfc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14cfc4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14cfc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14cfc8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14CFC8u;
    {
        const bool branch_taken_0x14cfc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFC8u;
        // 0x14cfcc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfc8) {
            ctx->pc = 0x14CFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cfa4;
        }
    }
    ctx->pc = 0x14CFD0u;
    // 0x14cfd0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14cfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14cfd4: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x14CFD4u;
    {
        const bool branch_taken_0x14cfd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFD4u;
        // 0x14cfd8: 0x25e530a0  addiu       $a1, $t7, 0x30A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfd4) {
            ctx->pc = 0x14D074u;
            goto label_14d074;
        }
    }
    ctx->pc = 0x14CFDCu;
    // 0x14cfdc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14cfdcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cfe0: 0x266e033c  addiu       $t6, $s3, 0x33C
    ctx->pc = 0x14cfe0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
    // 0x14cfe4: 0x266d0330  addiu       $t5, $s3, 0x330
    ctx->pc = 0x14cfe4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
label_14cfe8:
    // 0x14cfe8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14cfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14cfec: 0x11f2006c  beq         $t7, $s2, . + 4 + (0x6C << 2)
    ctx->pc = 0x14CFECu;
    {
        const bool branch_taken_0x14cfec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x14CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFECu;
        // 0x14cff0: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfec) {
            ctx->pc = 0x14D1A0u;
            goto label_14d1a0;
        }
    }
    ctx->pc = 0x14CFF4u;
    // 0x14cff4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14cff4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14cff8: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14cff8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14cffc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CFFCu;
    {
        const bool branch_taken_0x14cffc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFFCu;
        // 0x14d000: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cffc) {
            ctx->pc = 0x14CFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cfe8;
        }
    }
    ctx->pc = 0x14D004u;
    // 0x14d004: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x14d004u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d008:
    // 0x14d008: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x14D008u;
    {
        const bool branch_taken_0x14d008 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D008u;
        // 0x14d00c: 0x266e0330  addiu       $t6, $s3, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d008) {
            ctx->pc = 0x14D074u;
            goto label_14d074;
        }
    }
    ctx->pc = 0x14D010u;
    // 0x14d010: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14d010u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d014: 0x2664033c  addiu       $a0, $s3, 0x33C
    ctx->pc = 0x14d014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
label_14d018:
    // 0x14d018: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x14d018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d01c: 0x11f20013  beq         $t7, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x14D01Cu;
    {
        const bool branch_taken_0x14d01c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x14D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D01Cu;
        // 0x14d020: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d01c) {
            ctx->pc = 0x14D06Cu;
            goto label_14d06c;
        }
    }
    ctx->pc = 0x14D024u;
    // 0x14d024: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x14d024u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14d028: 0x2daf0010  sltiu       $t7, $t5, 0x10
    ctx->pc = 0x14d028u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d02c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14D02Cu;
    {
        const bool branch_taken_0x14d02c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D02Cu;
        // 0x14d030: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d02c) {
            ctx->pc = 0x14D018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d018;
        }
    }
    ctx->pc = 0x14D034u;
    // 0x14d034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14d034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d038:
    // 0x14d038: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x14d038u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d03c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14d03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d040: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x14d040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d044: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x14d044u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d048: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x14d048u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d04c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x14d04cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d050: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x14d050u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14d054: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x14d054u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d058: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x14d058u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14d05c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x14d05cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14d060: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x14d060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14d064: 0x805405c  j           func_150170
    ctx->pc = 0x14D064u;
    ctx->pc = 0x14D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D064u;
    // 0x14d068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150170u;
    sub_00150170_0x150170(rdram, ctx, runtime); return;
    ctx->pc = 0x14D06Cu;
label_14d06c:
    // 0x14d06c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x14D06Cu;
    {
        const bool branch_taken_0x14d06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D06Cu;
        // 0x14d070: 0x8dc40010  lw          $a0, 0x10($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d06c) {
            ctx->pc = 0x14D038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d038;
        }
    }
    ctx->pc = 0x14D074u;
label_14d074:
    // 0x14d074: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x14d074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d078: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x14d078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d07c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x14d07cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x14d080: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x14d080u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d084: 0xc053fee  jal         func_14FFB8
    ctx->pc = 0x14D084u;
    SET_GPR_U32(ctx, 31, 0x14D08Cu);
    ctx->pc = 0x14D088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D084u;
    // 0x14d088: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FFB8u, 0x14D084u, 0x14D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D08Cu;
label_14d08c:
    // 0x14d08c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D08Cu;
    {
        const bool branch_taken_0x14d08c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D08Cu;
        // 0x14d090: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d08c) {
            ctx->pc = 0x14D0A4u;
            goto label_14d0a4;
        }
    }
    ctx->pc = 0x14D094u;
    // 0x14d094: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d098: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d09c: 0xc08952e  jal         func_2254B8
    ctx->pc = 0x14D09Cu;
    SET_GPR_U32(ctx, 31, 0x14D0A4u);
    ctx->pc = 0x14D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D09Cu;
    // 0x14d0a0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254B8u, 0x14D09Cu, 0x14D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D0A4u;
label_14d0a4:
    // 0x14d0a4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x14d0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x14d0a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14d0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d0ac: 0x15cfffa6  bne         $t6, $t7, . + 4 + (-0x5A << 2)
    ctx->pc = 0x14D0ACu;
    {
        const bool branch_taken_0x14d0ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x14D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0ACu;
        // 0x14d0b0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0ac) {
            ctx->pc = 0x14CF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cf48;
        }
    }
    ctx->pc = 0x14D0B4u;
    // 0x14d0b4: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x14d0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x14d0b8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x14d0b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d0bc: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x14d0bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x14d0c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d0c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d0c4: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x14d0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x14d0c8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x14d0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d0cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x14d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x14d0d0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14d0d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14d0d4: 0x1aeb821  addu        $s7, $t5, $t6
    ctx->pc = 0x14d0d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_14d0d8:
    // 0x14d0d8: 0x8e0f03fc  lw          $t7, 0x3FC($s0)
    ctx->pc = 0x14d0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x14d0dc: 0x15f40006  bne         $t7, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D0DCu;
    {
        const bool branch_taken_0x14d0dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        ctx->pc = 0x14D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0DCu;
        // 0x14d0e0: 0x261203f0  addiu       $s2, $s0, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0dc) {
            ctx->pc = 0x14D0F8u;
            goto label_14d0f8;
        }
    }
    ctx->pc = 0x14D0E4u;
    // 0x14d0e4: 0x260403bc  addiu       $a0, $s0, 0x3BC
    ctx->pc = 0x14d0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 956));
    // 0x14d0e8: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14D0E8u;
    SET_GPR_U32(ctx, 31, 0x14D0F0u);
    ctx->pc = 0x14D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D0E8u;
    // 0x14d0ec: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14D0E8u, 0x14D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D0F0u;
label_14d0f0:
    // 0x14d0f0: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x14D0F0u;
    {
        const bool branch_taken_0x14d0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d0f0) {
            ctx->pc = 0x14D0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D0F0u;
            // 0x14d0f4: 0x8e520010  lw          $s2, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D198u;
            goto label_14d198;
        }
    }
    ctx->pc = 0x14D0F8u;
label_14d0f8:
    // 0x14d0f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d0f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d0fc: 0x2e2f0004  sltiu       $t7, $s1, 0x4
    ctx->pc = 0x14d0fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x14d100: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x14D100u;
    {
        const bool branch_taken_0x14d100 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D100u;
        // 0x14d104: 0x26100048  addiu       $s0, $s0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d100) {
            ctx->pc = 0x14D0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d0d8;
        }
    }
    ctx->pc = 0x14D108u;
label_14d108:
    // 0x14d108: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x14d108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x14d10c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x14d10cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d110: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x14d110u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x14d114: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14d114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d118: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x14d118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x14d11c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d11cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d120: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14d120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14d124: 0x1ae9821  addu        $s3, $t5, $t6
    ctx->pc = 0x14d124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_14d128:
    // 0x14d128: 0x8e0f03fc  lw          $t7, 0x3FC($s0)
    ctx->pc = 0x14d128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x14d12c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D12Cu;
    {
        const bool branch_taken_0x14d12c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D12Cu;
        // 0x14d130: 0x261203f0  addiu       $s2, $s0, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d12c) {
            ctx->pc = 0x14D148u;
            goto label_14d148;
        }
    }
    ctx->pc = 0x14D134u;
    // 0x14d134: 0x260403bc  addiu       $a0, $s0, 0x3BC
    ctx->pc = 0x14d134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 956));
    // 0x14d138: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14D138u;
    SET_GPR_U32(ctx, 31, 0x14D140u);
    ctx->pc = 0x14D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D138u;
    // 0x14d13c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14D138u, 0x14D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D140u;
label_14d140:
    // 0x14d140: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D140u;
    {
        const bool branch_taken_0x14d140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d140) {
            ctx->pc = 0x14D144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D140u;
            // 0x14d144: 0x8e540010  lw          $s4, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D158u;
            goto label_14d158;
        }
    }
    ctx->pc = 0x14D148u;
label_14d148:
    // 0x14d148: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d14c: 0x2e2f0004  sltiu       $t7, $s1, 0x4
    ctx->pc = 0x14d14cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x14d150: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x14D150u;
    {
        const bool branch_taken_0x14d150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D150u;
        // 0x14d154: 0x26100048  addiu       $s0, $s0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d150) {
            ctx->pc = 0x14D128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d128;
        }
    }
    ctx->pc = 0x14D158u;
label_14d158:
    // 0x14d158: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x14d158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d15c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x14d15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d160: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x14d160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d164: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x14d164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d168: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x14d168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d16c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x14d16cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d170: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x14d170u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d174: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x14d174u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d178: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x14d178u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d17c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x14d17cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14d180: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x14d180u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d184: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x14d184u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14d188: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x14d188u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14d18c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x14d18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14d190: 0x8053344  j           func_14CD10
    ctx->pc = 0x14D190u;
    ctx->pc = 0x14D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D190u;
    // 0x14d194: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CD10u, 0x14D190u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14D198u;
label_14d198:
    // 0x14d198: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x14D198u;
    {
        const bool branch_taken_0x14d198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D198u;
        // 0x14d19c: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d198) {
            ctx->pc = 0x14D108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d108;
        }
    }
    ctx->pc = 0x14D1A0u;
label_14d1a0:
    // 0x14d1a0: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x14D1A0u;
    {
        const bool branch_taken_0x14d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D1A0u;
        // 0x14d1a4: 0x8daf0010  lw          $t7, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d1a0) {
            ctx->pc = 0x14D008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d008;
        }
    }
    ctx->pc = 0x14D1A8u;
label_14d1a8:
    // 0x14d1a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d1ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d1b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d1b4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d1b8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14d1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14d1bc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14d1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x14d1c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14d1c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1c4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x14d1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x14d1c8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x14d1c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1cc: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x14d1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x14d1d0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x14d1d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d1d8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x14d1d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d1e0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x14d1e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1e4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x14d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x14d1e8: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14d1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14d1ec: 0x8df30000  lw          $s3, 0x0($t7)
    ctx->pc = 0x14d1ecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14d1f0: 0x2670033c  addiu       $s0, $s3, 0x33C
    ctx->pc = 0x14d1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
    // 0x14d1f4: 0x26710330  addiu       $s1, $s3, 0x330
    ctx->pc = 0x14d1f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
label_14d1f8:
    // 0x14d1f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x14d1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14d1fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x14d1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d200: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x14d200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x14d204: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x14d204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x14d208: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14D208u;
    SET_GPR_U32(ctx, 31, 0x14D210u);
    ctx->pc = 0x14D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D208u;
    // 0x14d20c: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14D208u, 0x14D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D210u;
label_14d210:
    // 0x14d210: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14D210u;
    {
        const bool branch_taken_0x14d210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D210u;
        // 0x14d214: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d210) {
            ctx->pc = 0x14D264u;
            goto label_14d264;
        }
    }
    ctx->pc = 0x14D218u;
    // 0x14d218: 0x2e8f0010  sltiu       $t7, $s4, 0x10
    ctx->pc = 0x14d218u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d21c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D21Cu;
    {
        const bool branch_taken_0x14d21c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D21Cu;
        // 0x14d220: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d21c) {
            ctx->pc = 0x14D1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d1f8;
        }
    }
    ctx->pc = 0x14D224u;
    // 0x14d224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14d224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d228:
    // 0x14d228: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x14d228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d22c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d22cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d230: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x14d230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d234: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d234u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d238: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x14d238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d23c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d23cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d240: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d240u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d244: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d244u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d248: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14d248u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d24c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x14d24cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d250: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x14d250u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14d254: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x14d254u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d258: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x14d258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14d25c: 0x8053344  j           func_14CD10
    ctx->pc = 0x14D25Cu;
    ctx->pc = 0x14D260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D25Cu;
    // 0x14d260: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CD10u, 0x14D25Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14D264u;
label_14d264:
    // 0x14d264: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x14D264u;
    {
        const bool branch_taken_0x14d264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D264u;
        // 0x14d268: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d264) {
            ctx->pc = 0x14D228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d228;
        }
    }
    ctx->pc = 0x14D26Cu;
    // 0x14d26c: 0x0  nop
    ctx->pc = 0x14d26cu;
    // NOP
    ctx->pc = 0x14d270u;
}
