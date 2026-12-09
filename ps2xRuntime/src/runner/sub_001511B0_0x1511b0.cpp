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

// Function: sub_001511B0
// Address: 0x1511b0 - 0x1512b0
void sub_001511B0_0x1511b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001511B0_0x1511b0");
#endif

    switch (ctx->pc) {
        case 0x1511b0u: goto label_1511b0;
        case 0x1511b4u: goto label_1511b4;
        case 0x1511b8u: goto label_1511b8;
        case 0x1511bcu: goto label_1511bc;
        case 0x1511c0u: goto label_1511c0;
        case 0x1511c4u: goto label_1511c4;
        case 0x1511c8u: goto label_1511c8;
        case 0x1511ccu: goto label_1511cc;
        case 0x1511d0u: goto label_1511d0;
        case 0x1511d4u: goto label_1511d4;
        case 0x1511d8u: goto label_1511d8;
        case 0x1511dcu: goto label_1511dc;
        case 0x1511e0u: goto label_1511e0;
        case 0x1511e4u: goto label_1511e4;
        case 0x1511e8u: goto label_1511e8;
        case 0x1511ecu: goto label_1511ec;
        case 0x1511f0u: goto label_1511f0;
        case 0x1511f4u: goto label_1511f4;
        case 0x1511f8u: goto label_1511f8;
        case 0x1511fcu: goto label_1511fc;
        case 0x151200u: goto label_151200;
        case 0x151204u: goto label_151204;
        case 0x151208u: goto label_151208;
        case 0x15120cu: goto label_15120c;
        case 0x151210u: goto label_151210;
        case 0x151214u: goto label_151214;
        case 0x151218u: goto label_151218;
        case 0x15121cu: goto label_15121c;
        case 0x151220u: goto label_151220;
        case 0x151224u: goto label_151224;
        case 0x151228u: goto label_151228;
        case 0x15122cu: goto label_15122c;
        case 0x151230u: goto label_151230;
        case 0x151234u: goto label_151234;
        case 0x151238u: goto label_151238;
        case 0x15123cu: goto label_15123c;
        case 0x151240u: goto label_151240;
        case 0x151244u: goto label_151244;
        case 0x151248u: goto label_151248;
        case 0x15124cu: goto label_15124c;
        case 0x151250u: goto label_151250;
        case 0x151254u: goto label_151254;
        case 0x151258u: goto label_151258;
        case 0x15125cu: goto label_15125c;
        case 0x151260u: goto label_151260;
        case 0x151264u: goto label_151264;
        case 0x151268u: goto label_151268;
        case 0x15126cu: goto label_15126c;
        case 0x151270u: goto label_151270;
        case 0x151274u: goto label_151274;
        case 0x151278u: goto label_151278;
        case 0x15127cu: goto label_15127c;
        case 0x151280u: goto label_151280;
        case 0x151284u: goto label_151284;
        case 0x151288u: goto label_151288;
        case 0x15128cu: goto label_15128c;
        case 0x151290u: goto label_151290;
        case 0x151294u: goto label_151294;
        case 0x151298u: goto label_151298;
        case 0x15129cu: goto label_15129c;
        case 0x1512a0u: goto label_1512a0;
        case 0x1512a4u: goto label_1512a4;
        case 0x1512a8u: goto label_1512a8;
        case 0x1512acu: goto label_1512ac;
        default: break;
    }

    ctx->pc = 0x1511b0u;

label_1511b0:
    // 0x1511b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1511b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1511b4:
    // 0x1511b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1511b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1511b8:
    // 0x1511b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1511b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1511bc:
    // 0x1511bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1511bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1511c0:
    // 0x1511c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1511c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1511c4:
    // 0x1511c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1511c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1511c8:
    // 0x1511c8: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1511c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
label_1511cc:
    // 0x1511cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1511ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1511d0:
    // 0x1511d0: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x1511d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_1511d4:
    // 0x1511d4: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
label_1511d8:
    if (ctx->pc == 0x1511D8u) {
        ctx->pc = 0x1511D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511D4u;
        // 0x1511d8: 0x8e0e0040  lw          $t6, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511DCu;
        goto label_1511dc;
    }
    ctx->pc = 0x1511D4u;
    {
        const bool branch_taken_0x1511d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1511d4) {
            ctx->pc = 0x1511D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1511D4u;
            // 0x1511d8: 0x8e0e0040  lw          $t6, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151234u;
            goto label_151234;
        }
    }
    ctx->pc = 0x1511DCu;
label_1511dc:
    // 0x1511dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1511dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1511e0:
    // 0x1511e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1511e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1511e4:
    // 0x1511e4: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1511e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1511e8:
    // 0x1511e8: 0x1c0f809  jalr        $t6
label_1511ec:
    if (ctx->pc == 0x1511ECu) {
        ctx->pc = 0x1511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511E8u;
        // 0x1511ec: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511F0u;
        goto label_1511f0;
    }
    ctx->pc = 0x1511E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1511F0u);
        ctx->pc = 0x1511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511E8u;
        // 0x1511ec: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511E8u, 0x1511F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1511F0u;
label_1511f0:
    // 0x1511f0: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x1511f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_1511f4:
    // 0x1511f4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_1511f8:
    if (ctx->pc == 0x1511F8u) {
        ctx->pc = 0x1511F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511F4u;
        // 0x1511f8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511FCu;
        goto label_1511fc;
    }
    ctx->pc = 0x1511F4u;
    {
        const bool branch_taken_0x1511f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1511F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511F4u;
        // 0x1511f8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1511f4) {
            ctx->pc = 0x151230u;
            goto label_151230;
        }
    }
    ctx->pc = 0x1511FCu;
label_1511fc:
    // 0x1511fc: 0x2610005c  addiu       $s0, $s0, 0x5C
    ctx->pc = 0x1511fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_151200:
    // 0x151200: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x151200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_151204:
    // 0x151204: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151208:
    // 0x151208: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x151208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15120c:
    // 0x15120c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x15120cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151210:
    // 0x151210: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x151210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_151214:
    // 0x151214: 0x1c0f809  jalr        $t6
label_151218:
    if (ctx->pc == 0x151218u) {
        ctx->pc = 0x151218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151214u;
        // 0x151218: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15121Cu;
        goto label_15121c;
    }
    ctx->pc = 0x151214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x15121Cu);
        ctx->pc = 0x151218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151214u;
        // 0x151218: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151214u, 0x15121Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15121Cu;
label_15121c:
    // 0x15121c: 0x8e6f0054  lw          $t7, 0x54($s3)
    ctx->pc = 0x15121cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_151220:
    // 0x151220: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x151220u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_151224:
    // 0x151224: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
label_151228:
    if (ctx->pc == 0x151228u) {
        ctx->pc = 0x151228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151224u;
        // 0x151228: 0x8e449ef8  lw          $a0, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15122Cu;
        goto label_15122c;
    }
    ctx->pc = 0x151224u;
    {
        const bool branch_taken_0x151224 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151224u;
        // 0x151228: 0x8e449ef8  lw          $a0, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151224) {
            ctx->pc = 0x151204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151204;
        }
    }
    ctx->pc = 0x15122Cu;
label_15122c:
    // 0x15122c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x15122cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_151230:
    // 0x151230: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x151230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_151234:
    // 0x151234: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x151234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151238:
    // 0x151238: 0x55cf000c  bnel        $t6, $t7, . + 4 + (0xC << 2)
label_15123c:
    if (ctx->pc == 0x15123Cu) {
        ctx->pc = 0x15123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151238u;
        // 0x15123c: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151240u;
        goto label_151240;
    }
    ctx->pc = 0x151238u;
    {
        const bool branch_taken_0x151238 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x151238) {
            ctx->pc = 0x15123Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151238u;
            // 0x15123c: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15126Cu;
            goto label_15126c;
        }
    }
    ctx->pc = 0x151240u;
label_151240:
    // 0x151240: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x151240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_151244:
    // 0x151244: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
label_151248:
    if (ctx->pc == 0x151248u) {
        ctx->pc = 0x151248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151244u;
        // 0x151248: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15124Cu;
        goto label_15124c;
    }
    ctx->pc = 0x151244u;
    {
        const bool branch_taken_0x151244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x151244) {
            ctx->pc = 0x151248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151244u;
            // 0x151248: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15126Cu;
            goto label_15126c;
        }
    }
    ctx->pc = 0x15124Cu;
label_15124c:
    // 0x15124c: 0xc054f22  jal         func_153C88
label_151250:
    if (ctx->pc == 0x151250u) {
        ctx->pc = 0x151250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15124Cu;
        // 0x151250: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151254u;
        goto label_151254;
    }
    ctx->pc = 0x15124Cu;
    SET_GPR_U32(ctx, 31, 0x151254u);
    ctx->pc = 0x151250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15124Cu;
    // 0x151250: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C88u, 0x15124Cu, 0x151254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151254u;
label_151254:
    // 0x151254: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x151254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_151258:
    // 0x151258: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_15125c:
    if (ctx->pc == 0x15125Cu) {
        ctx->pc = 0x15125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151258u;
        // 0x15125c: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151260u;
        goto label_151260;
    }
    ctx->pc = 0x151258u;
    {
        const bool branch_taken_0x151258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x151258) {
            ctx->pc = 0x15125Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151258u;
            // 0x15125c: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15126Cu;
            goto label_15126c;
        }
    }
    ctx->pc = 0x151260u;
label_151260:
    // 0x151260: 0xc05141e  jal         func_145078
label_151264:
    if (ctx->pc == 0x151264u) {
        ctx->pc = 0x151264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151260u;
        // 0x151264: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151268u;
        goto label_151268;
    }
    ctx->pc = 0x151260u;
    SET_GPR_U32(ctx, 31, 0x151268u);
    ctx->pc = 0x151264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151260u;
    // 0x151264: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145078u, 0x151260u, 0x151268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151268u;
label_151268:
    // 0x151268: 0x8e0400fc  lw          $a0, 0xFC($s0)
    ctx->pc = 0x151268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_15126c:
    // 0x15126c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_151270:
    if (ctx->pc == 0x151270u) {
        ctx->pc = 0x151270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15126Cu;
        // 0x151270: 0x8e040100  lw          $a0, 0x100($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151274u;
        goto label_151274;
    }
    ctx->pc = 0x15126Cu;
    {
        const bool branch_taken_0x15126c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15126c) {
            ctx->pc = 0x151270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15126Cu;
            // 0x151270: 0x8e040100  lw          $a0, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151280u;
            goto label_151280;
        }
    }
    ctx->pc = 0x151274u;
label_151274:
    // 0x151274: 0xc0598dc  jal         func_166370
label_151278:
    if (ctx->pc == 0x151278u) {
        ctx->pc = 0x15127Cu;
        goto label_15127c;
    }
    ctx->pc = 0x151274u;
    SET_GPR_U32(ctx, 31, 0x15127Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x151274u, 0x15127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15127Cu;
label_15127c:
    // 0x15127c: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x15127cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_151280:
    // 0x151280: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_151284:
    if (ctx->pc == 0x151284u) {
        ctx->pc = 0x151284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151280u;
        // 0x151284: 0x26040108  addiu       $a0, $s0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151288u;
        goto label_151288;
    }
    ctx->pc = 0x151280u;
    {
        const bool branch_taken_0x151280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x151280) {
            ctx->pc = 0x151284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151280u;
            // 0x151284: 0x26040108  addiu       $a0, $s0, 0x108 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151294u;
            goto label_151294;
        }
    }
    ctx->pc = 0x151288u;
label_151288:
    // 0x151288: 0xc0598dc  jal         func_166370
label_15128c:
    if (ctx->pc == 0x15128Cu) {
        ctx->pc = 0x151290u;
        goto label_151290;
    }
    ctx->pc = 0x151288u;
    SET_GPR_U32(ctx, 31, 0x151290u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x151288u, 0x151290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151290u;
label_151290:
    // 0x151290: 0x26040108  addiu       $a0, $s0, 0x108
    ctx->pc = 0x151290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
label_151294:
    // 0x151294: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151294u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151298:
    // 0x151298: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151298u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15129c:
    // 0x15129c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15129cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1512a0:
    // 0x1512a0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1512a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1512a4:
    // 0x1512a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1512a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1512a8:
    // 0x1512a8: 0x80568a2  j           func_15A288
label_1512ac:
    if (ctx->pc == 0x1512ACu) {
        ctx->pc = 0x1512ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512A8u;
        // 0x1512ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512B0u;
        goto label_fallthrough_0x1512a8;
    }
    ctx->pc = 0x1512A8u;
    ctx->pc = 0x1512ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1512A8u;
    // 0x1512ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A288u;
    sub_0015A288_0x15a288(rdram, ctx, runtime); return;
label_fallthrough_0x1512a8:
    ctx->pc = 0x1512B0u;
}
