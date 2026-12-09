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

// Function: sub_001510B8
// Address: 0x1510b8 - 0x1511b0
void sub_001510B8_0x1510b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001510B8_0x1510b8");
#endif

    switch (ctx->pc) {
        case 0x1510b8u: goto label_1510b8;
        case 0x1510bcu: goto label_1510bc;
        case 0x1510c0u: goto label_1510c0;
        case 0x1510c4u: goto label_1510c4;
        case 0x1510c8u: goto label_1510c8;
        case 0x1510ccu: goto label_1510cc;
        case 0x1510d0u: goto label_1510d0;
        case 0x1510d4u: goto label_1510d4;
        case 0x1510d8u: goto label_1510d8;
        case 0x1510dcu: goto label_1510dc;
        case 0x1510e0u: goto label_1510e0;
        case 0x1510e4u: goto label_1510e4;
        case 0x1510e8u: goto label_1510e8;
        case 0x1510ecu: goto label_1510ec;
        case 0x1510f0u: goto label_1510f0;
        case 0x1510f4u: goto label_1510f4;
        case 0x1510f8u: goto label_1510f8;
        case 0x1510fcu: goto label_1510fc;
        case 0x151100u: goto label_151100;
        case 0x151104u: goto label_151104;
        case 0x151108u: goto label_151108;
        case 0x15110cu: goto label_15110c;
        case 0x151110u: goto label_151110;
        case 0x151114u: goto label_151114;
        case 0x151118u: goto label_151118;
        case 0x15111cu: goto label_15111c;
        case 0x151120u: goto label_151120;
        case 0x151124u: goto label_151124;
        case 0x151128u: goto label_151128;
        case 0x15112cu: goto label_15112c;
        case 0x151130u: goto label_151130;
        case 0x151134u: goto label_151134;
        case 0x151138u: goto label_151138;
        case 0x15113cu: goto label_15113c;
        case 0x151140u: goto label_151140;
        case 0x151144u: goto label_151144;
        case 0x151148u: goto label_151148;
        case 0x15114cu: goto label_15114c;
        case 0x151150u: goto label_151150;
        case 0x151154u: goto label_151154;
        case 0x151158u: goto label_151158;
        case 0x15115cu: goto label_15115c;
        case 0x151160u: goto label_151160;
        case 0x151164u: goto label_151164;
        case 0x151168u: goto label_151168;
        case 0x15116cu: goto label_15116c;
        case 0x151170u: goto label_151170;
        case 0x151174u: goto label_151174;
        case 0x151178u: goto label_151178;
        case 0x15117cu: goto label_15117c;
        case 0x151180u: goto label_151180;
        case 0x151184u: goto label_151184;
        case 0x151188u: goto label_151188;
        case 0x15118cu: goto label_15118c;
        case 0x151190u: goto label_151190;
        case 0x151194u: goto label_151194;
        case 0x151198u: goto label_151198;
        case 0x15119cu: goto label_15119c;
        case 0x1511a0u: goto label_1511a0;
        case 0x1511a4u: goto label_1511a4;
        case 0x1511a8u: goto label_1511a8;
        case 0x1511acu: goto label_1511ac;
        default: break;
    }

    ctx->pc = 0x1510b8u;

label_1510b8:
    // 0x1510b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1510b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1510bc:
    // 0x1510bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1510bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1510c0:
    // 0x1510c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1510c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1510c4:
    // 0x1510c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1510c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1510c8:
    // 0x1510c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1510c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1510cc:
    // 0x1510cc: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1510ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
label_1510d0:
    // 0x1510d0: 0x8e249ef8  lw          $a0, -0x6108($s1)
    ctx->pc = 0x1510d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_1510d4:
    // 0x1510d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1510d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1510d8:
    // 0x1510d8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1510d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1510dc:
    // 0x1510dc: 0x40f809  jalr        $v0
label_1510e0:
    if (ctx->pc == 0x1510E0u) {
        ctx->pc = 0x1510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510DCu;
        // 0x1510e0: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510E4u;
        goto label_1510e4;
    }
    ctx->pc = 0x1510DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1510E4u);
        ctx->pc = 0x1510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510DCu;
        // 0x1510e0: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510DCu, 0x1510E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1510E4u;
label_1510e4:
    // 0x1510e4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_1510e8:
    if (ctx->pc == 0x1510E8u) {
        ctx->pc = 0x1510E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510E4u;
        // 0x1510e8: 0x8e2e9ef8  lw          $t6, -0x6108($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510ECu;
        goto label_1510ec;
    }
    ctx->pc = 0x1510E4u;
    {
        const bool branch_taken_0x1510e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510E4u;
        // 0x1510e8: 0x8e2e9ef8  lw          $t6, -0x6108($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510e4) {
            ctx->pc = 0x15119Cu;
            goto label_15119c;
        }
    }
    ctx->pc = 0x1510ECu;
label_1510ec:
    // 0x1510ec: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x1510ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1510f0:
    // 0x1510f0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1510f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1510f4:
    // 0x1510f4: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1510f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1510f8:
    // 0x1510f8: 0x40f809  jalr        $v0
label_1510fc:
    if (ctx->pc == 0x1510FCu) {
        ctx->pc = 0x1510FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510F8u;
        // 0x1510fc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151100u;
        goto label_151100;
    }
    ctx->pc = 0x1510F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151100u);
        ctx->pc = 0x1510FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510F8u;
        // 0x1510fc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510F8u, 0x151100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151100u;
label_151100:
    // 0x151100: 0x8c4f0030  lw          $t7, 0x30($v0)
    ctx->pc = 0x151100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_151104:
    // 0x151104: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_151108:
    if (ctx->pc == 0x151108u) {
        ctx->pc = 0x151108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151104u;
        // 0x151108: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15110Cu;
        goto label_15110c;
    }
    ctx->pc = 0x151104u;
    {
        const bool branch_taken_0x151104 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151104u;
        // 0x151108: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151104) {
            ctx->pc = 0x151118u;
            goto label_151118;
        }
    }
    ctx->pc = 0x15110Cu;
label_15110c:
    // 0x15110c: 0x8e0f0104  lw          $t7, 0x104($s0)
    ctx->pc = 0x15110cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
label_151110:
    // 0x151110: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
label_151114:
    if (ctx->pc == 0x151114u) {
        ctx->pc = 0x151114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151110u;
        // 0x151114: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151118u;
        goto label_151118;
    }
    ctx->pc = 0x151110u;
    {
        const bool branch_taken_0x151110 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151110u;
        // 0x151114: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151110) {
            ctx->pc = 0x15111Cu;
            goto label_15111c;
        }
    }
    ctx->pc = 0x151118u;
label_151118:
    // 0x151118: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x151118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_15111c:
    // 0x15111c: 0xc065a30  jal         func_1968C0
label_151120:
    if (ctx->pc == 0x151120u) {
        ctx->pc = 0x151124u;
        goto label_151124;
    }
    ctx->pc = 0x15111Cu;
    SET_GPR_U32(ctx, 31, 0x151124u);
    ctx->pc = 0x1968C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1968C0u, 0x15111Cu, 0x151124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151124u;
label_151124:
    // 0x151124: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x151124u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_151128:
    // 0x151128: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x151128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15112c:
    // 0x15112c: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
label_151130:
    if (ctx->pc == 0x151130u) {
        ctx->pc = 0x151134u;
        goto label_151134;
    }
    ctx->pc = 0x15112Cu;
    {
        const bool branch_taken_0x15112c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15112c) {
            ctx->pc = 0x15114Cu;
            goto label_15114c;
        }
    }
    ctx->pc = 0x151134u;
label_151134:
    // 0x151134: 0x8e0f00fc  lw          $t7, 0xFC($s0)
    ctx->pc = 0x151134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_151138:
    // 0x151138: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x151138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_15113c:
    // 0x15113c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x15113cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_151140:
    // 0x151140: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x151140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_151144:
    // 0x151144: 0xc0543e6  jal         func_150F98
label_151148:
    if (ctx->pc == 0x151148u) {
        ctx->pc = 0x151148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151144u;
        // 0x151148: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15114Cu;
        goto label_15114c;
    }
    ctx->pc = 0x151144u;
    SET_GPR_U32(ctx, 31, 0x15114Cu);
    ctx->pc = 0x151148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151144u;
    // 0x151148: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F98u, 0x151144u, 0x15114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15114Cu;
label_15114c:
    // 0x15114c: 0xc052a30  jal         func_14A8C0
label_151150:
    if (ctx->pc == 0x151150u) {
        ctx->pc = 0x151154u;
        goto label_151154;
    }
    ctx->pc = 0x15114Cu;
    SET_GPR_U32(ctx, 31, 0x151154u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x15114Cu, 0x151154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151154u;
label_151154:
    // 0x151154: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x151154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_151158:
    // 0x151158: 0xc0529aa  jal         func_14A6A8
label_15115c:
    if (ctx->pc == 0x15115Cu) {
        ctx->pc = 0x15115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151158u;
        // 0x15115c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151160u;
        goto label_151160;
    }
    ctx->pc = 0x151158u;
    SET_GPR_U32(ctx, 31, 0x151160u);
    ctx->pc = 0x15115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151158u;
    // 0x15115c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6A8u, 0x151158u, 0x151160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151160u;
label_151160:
    // 0x151160: 0x8e0f00fc  lw          $t7, 0xFC($s0)
    ctx->pc = 0x151160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_151164:
    // 0x151164: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x151164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_151168:
    // 0x151168: 0xc06661c  jal         func_199870
label_15116c:
    if (ctx->pc == 0x15116Cu) {
        ctx->pc = 0x15116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151168u;
        // 0x15116c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151170u;
        goto label_151170;
    }
    ctx->pc = 0x151168u;
    SET_GPR_U32(ctx, 31, 0x151170u);
    ctx->pc = 0x15116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151168u;
    // 0x15116c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199870u, 0x151168u, 0x151170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151170u;
label_151170:
    // 0x151170: 0xc052a30  jal         func_14A8C0
label_151174:
    if (ctx->pc == 0x151174u) {
        ctx->pc = 0x151178u;
        goto label_151178;
    }
    ctx->pc = 0x151170u;
    SET_GPR_U32(ctx, 31, 0x151178u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x151170u, 0x151178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151178u;
label_151178:
    // 0x151178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15117c:
    // 0x15117c: 0xc0529aa  jal         func_14A6A8
label_151180:
    if (ctx->pc == 0x151180u) {
        ctx->pc = 0x151180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15117Cu;
        // 0x151180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151184u;
        goto label_151184;
    }
    ctx->pc = 0x15117Cu;
    SET_GPR_U32(ctx, 31, 0x151184u);
    ctx->pc = 0x151180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15117Cu;
    // 0x151180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6A8u, 0x15117Cu, 0x151184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151184u;
label_151184:
    // 0x151184: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151188:
    // 0x151188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x151188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15118c:
    // 0x15118c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15118cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151190:
    // 0x151190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151194:
    // 0x151194: 0x8065a30  j           func_1968C0
label_151198:
    if (ctx->pc == 0x151198u) {
        ctx->pc = 0x151198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151194u;
        // 0x151198: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15119Cu;
        goto label_15119c;
    }
    ctx->pc = 0x151194u;
    ctx->pc = 0x151198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151194u;
    // 0x151198: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1968C0u;
    sub_001968C0_0x1968c0(rdram, ctx, runtime); return;
    ctx->pc = 0x15119Cu;
label_15119c:
    // 0x15119c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15119cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1511a0:
    // 0x1511a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1511a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1511a4:
    // 0x1511a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1511a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1511a8:
    // 0x1511a8: 0x3e00008  jr          $ra
label_1511ac:
    if (ctx->pc == 0x1511ACu) {
        ctx->pc = 0x1511ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511A8u;
        // 0x1511ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511B0u;
        goto label_fallthrough_0x1511a8;
    }
    ctx->pc = 0x1511A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1511ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511A8u;
        // 0x1511ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1511a8:
    ctx->pc = 0x1511B0u;
}
