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

// Function: sub_00180120
// Address: 0x180120 - 0x180228
void sub_00180120_0x180120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180120_0x180120");
#endif

    switch (ctx->pc) {
        case 0x180168u: goto label_180168;
        case 0x180170u: goto label_180170;
        case 0x180180u: goto label_180180;
        case 0x180198u: goto label_180198;
        case 0x1801c4u: goto label_1801c4;
        case 0x1801d8u: goto label_1801d8;
        case 0x180210u: goto label_180210;
        case 0x180218u: goto label_180218;
        default: break;
    }

    ctx->pc = 0x180120u;

    // 0x180120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18012c: 0x806004e  j           func_180138
    ctx->pc = 0x18012Cu;
    ctx->pc = 0x180130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18012Cu;
    // 0x180130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180138u;
    goto label_180138;
    ctx->pc = 0x180134u;
    // 0x180134: 0x0  nop
    ctx->pc = 0x180134u;
    // NOP
label_180138:
    // 0x180138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x180138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18013c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18013cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x180140: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x180140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x180144: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x180144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x180148: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x180148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18014c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18014cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x180150: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x180150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180154: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x180154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x180158: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x180158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18015c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18015cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x180160: 0xc0601ea  jal         func_1807A8
    ctx->pc = 0x180160u;
    SET_GPR_U32(ctx, 31, 0x180168u);
    ctx->pc = 0x180164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180160u;
    // 0x180164: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1807A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807A8u, 0x180160u, 0x180168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180168u;
label_180168:
    // 0x180168: 0xc0601ee  jal         func_1807B8
    ctx->pc = 0x180168u;
    SET_GPR_U32(ctx, 31, 0x180170u);
    ctx->pc = 0x18016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180168u;
    // 0x18016c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1807B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807B8u, 0x180168u, 0x180170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180170u;
label_180170:
    // 0x180170: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x180170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180174: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x180174u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180178: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x180178u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18017c: 0x25f00240  addiu       $s0, $t7, 0x240
    ctx->pc = 0x18017cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
label_180180:
    // 0x180180: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x180180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x180184: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x180184u;
    {
        const bool branch_taken_0x180184 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x180188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180184u;
        // 0x180188: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180184) {
            ctx->pc = 0x180218u;
            goto label_180218;
        }
    }
    ctx->pc = 0x18018Cu;
    // 0x18018c: 0xa214000c  sb          $s4, 0xC($s0)
    ctx->pc = 0x18018cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 20));
    // 0x180190: 0xc06008c  jal         func_180230
    ctx->pc = 0x180190u;
    SET_GPR_U32(ctx, 31, 0x180198u);
    ctx->pc = 0x180194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180190u;
    // 0x180194: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180230u, 0x180190u, 0x180198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180198u;
label_180198:
    // 0x180198: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x180198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x18019c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18019cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1801a0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1801a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1801a4: 0x2a4f0020  slti        $t7, $s2, 0x20
    ctx->pc = 0x1801a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1801a8: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1801A8u;
    {
        const bool branch_taken_0x1801a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1801ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801A8u;
        // 0x1801ac: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801a8) {
            ctx->pc = 0x180180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180180;
        }
    }
    ctx->pc = 0x1801B0u;
    // 0x1801b0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1801b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1801b4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1801b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1801b8: 0x25ee0640  addiu       $t6, $t7, 0x640
    ctx->pc = 0x1801b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1600));
    // 0x1801bc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1801bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1801c0: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x1801c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1801c4:
    // 0x1801c4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1801c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1801c8: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1801C8u;
    {
        const bool branch_taken_0x1801c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1801c8) {
            ctx->pc = 0x1801CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1801C8u;
            // 0x1801cc: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x180210u;
            goto label_180210;
        }
    }
    ctx->pc = 0x1801D0u;
    // 0x1801d0: 0xadc20000  sw          $v0, 0x0($t6)
    ctx->pc = 0x1801d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
    // 0x1801d4: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1801d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
label_1801d8:
    // 0x1801d8: 0x24420088  addiu       $v0, $v0, 0x88
    ctx->pc = 0x1801d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
    // 0x1801dc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1801dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1801e0: 0x641fff8  bgez        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1801E0u;
    {
        const bool branch_taken_0x1801e0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1801E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801E0u;
        // 0x1801e4: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801e0) {
            ctx->pc = 0x1801C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1801c4;
        }
    }
    ctx->pc = 0x1801E8u;
    // 0x1801e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1801e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1801ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1801ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1801f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1801f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1801f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1801f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1801f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1801f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1801fc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1801fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180200: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x180200u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180204: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x180204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180208: 0x3e00008  jr          $ra
    ctx->pc = 0x180208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180208u;
        // 0x18020c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180210u;
label_180210:
    // 0x180210: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x180210u;
    {
        const bool branch_taken_0x180210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180210u;
        // 0x180214: 0xadc00004  sw          $zero, 0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180210) {
            ctx->pc = 0x1801D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1801d8;
        }
    }
    ctx->pc = 0x180218u;
label_180218:
    // 0x180218: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x180218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x18021c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x18021Cu;
    {
        const bool branch_taken_0x18021c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18021Cu;
        // 0x180220: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18021c) {
            ctx->pc = 0x180198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180198;
        }
    }
    ctx->pc = 0x180224u;
    // 0x180224: 0x0  nop
    ctx->pc = 0x180224u;
    // NOP
    ctx->pc = 0x180228u;
}
