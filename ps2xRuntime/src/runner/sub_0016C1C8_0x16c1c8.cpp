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

// Function: sub_0016C1C8
// Address: 0x16c1c8 - 0x16c2f0
void sub_0016C1C8_0x16c1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C1C8_0x16c1c8");
#endif

    switch (ctx->pc) {
        case 0x16c1c8u: goto label_16c1c8;
        case 0x16c1ccu: goto label_16c1cc;
        case 0x16c1d0u: goto label_16c1d0;
        case 0x16c1d4u: goto label_16c1d4;
        case 0x16c1d8u: goto label_16c1d8;
        case 0x16c1dcu: goto label_16c1dc;
        case 0x16c1e0u: goto label_16c1e0;
        case 0x16c1e4u: goto label_16c1e4;
        case 0x16c1e8u: goto label_16c1e8;
        case 0x16c1ecu: goto label_16c1ec;
        case 0x16c1f0u: goto label_16c1f0;
        case 0x16c1f4u: goto label_16c1f4;
        case 0x16c1f8u: goto label_16c1f8;
        case 0x16c1fcu: goto label_16c1fc;
        case 0x16c200u: goto label_16c200;
        case 0x16c204u: goto label_16c204;
        case 0x16c208u: goto label_16c208;
        case 0x16c20cu: goto label_16c20c;
        case 0x16c210u: goto label_16c210;
        case 0x16c214u: goto label_16c214;
        case 0x16c218u: goto label_16c218;
        case 0x16c21cu: goto label_16c21c;
        case 0x16c220u: goto label_16c220;
        case 0x16c224u: goto label_16c224;
        case 0x16c228u: goto label_16c228;
        case 0x16c22cu: goto label_16c22c;
        case 0x16c230u: goto label_16c230;
        case 0x16c234u: goto label_16c234;
        case 0x16c238u: goto label_16c238;
        case 0x16c23cu: goto label_16c23c;
        case 0x16c240u: goto label_16c240;
        case 0x16c244u: goto label_16c244;
        case 0x16c248u: goto label_16c248;
        case 0x16c24cu: goto label_16c24c;
        case 0x16c250u: goto label_16c250;
        case 0x16c254u: goto label_16c254;
        case 0x16c258u: goto label_16c258;
        case 0x16c25cu: goto label_16c25c;
        case 0x16c260u: goto label_16c260;
        case 0x16c264u: goto label_16c264;
        case 0x16c268u: goto label_16c268;
        case 0x16c26cu: goto label_16c26c;
        case 0x16c270u: goto label_16c270;
        case 0x16c274u: goto label_16c274;
        case 0x16c278u: goto label_16c278;
        case 0x16c27cu: goto label_16c27c;
        case 0x16c280u: goto label_16c280;
        case 0x16c284u: goto label_16c284;
        case 0x16c288u: goto label_16c288;
        case 0x16c28cu: goto label_16c28c;
        case 0x16c290u: goto label_16c290;
        case 0x16c294u: goto label_16c294;
        case 0x16c298u: goto label_16c298;
        case 0x16c29cu: goto label_16c29c;
        case 0x16c2a0u: goto label_16c2a0;
        case 0x16c2a4u: goto label_16c2a4;
        case 0x16c2a8u: goto label_16c2a8;
        case 0x16c2acu: goto label_16c2ac;
        case 0x16c2b0u: goto label_16c2b0;
        case 0x16c2b4u: goto label_16c2b4;
        case 0x16c2b8u: goto label_16c2b8;
        case 0x16c2bcu: goto label_16c2bc;
        case 0x16c2c0u: goto label_16c2c0;
        case 0x16c2c4u: goto label_16c2c4;
        case 0x16c2c8u: goto label_16c2c8;
        case 0x16c2ccu: goto label_16c2cc;
        case 0x16c2d0u: goto label_16c2d0;
        case 0x16c2d4u: goto label_16c2d4;
        case 0x16c2d8u: goto label_16c2d8;
        case 0x16c2dcu: goto label_16c2dc;
        case 0x16c2e0u: goto label_16c2e0;
        case 0x16c2e4u: goto label_16c2e4;
        case 0x16c2e8u: goto label_16c2e8;
        case 0x16c2ecu: goto label_16c2ec;
        default: break;
    }

    ctx->pc = 0x16c1c8u;

label_16c1c8:
    // 0x16c1c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16c1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_16c1cc:
    // 0x16c1cc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16c1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16c1d0:
    // 0x16c1d0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16c1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16c1d4:
    // 0x16c1d4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16c1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16c1d8:
    // 0x16c1d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16c1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c1dc:
    // 0x16c1dc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16c1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16c1e0:
    // 0x16c1e0: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x16c1e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16c1e4:
    // 0x16c1e4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16c1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16c1e8:
    // 0x16c1e8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16c1e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16c1ec:
    // 0x16c1ec: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x16c1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_16c1f0:
    // 0x16c1f0: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16c1f4:
    // 0x16c1f4: 0xc05aed8  jal         func_16BB60
label_16c1f8:
    if (ctx->pc == 0x16C1F8u) {
        ctx->pc = 0x16C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1F4u;
        // 0x16c1f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C1FCu;
        goto label_16c1fc;
    }
    ctx->pc = 0x16C1F4u;
    SET_GPR_U32(ctx, 31, 0x16C1FCu);
    ctx->pc = 0x16C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C1F4u;
    // 0x16c1f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16C1F4u, 0x16C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1FCu;
label_16c1fc:
    // 0x16c1fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_16c200:
    if (ctx->pc == 0x16C200u) {
        ctx->pc = 0x16C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1FCu;
        // 0x16c200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C204u;
        goto label_16c204;
    }
    ctx->pc = 0x16C1FCu;
    {
        const bool branch_taken_0x16c1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1FCu;
        // 0x16c200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1fc) {
            ctx->pc = 0x16C254u;
            goto label_16c254;
        }
    }
    ctx->pc = 0x16C204u;
label_16c204:
    // 0x16c204: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16c204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c208:
    // 0x16c208: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16c208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c20c:
    // 0x16c20c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16c20cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16c210:
    // 0x16c210: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
label_16c214:
    if (ctx->pc == 0x16C214u) {
        ctx->pc = 0x16C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C210u;
        // 0x16c214: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C218u;
        goto label_16c218;
    }
    ctx->pc = 0x16C210u;
    {
        const bool branch_taken_0x16c210 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C210u;
        // 0x16c214: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c210) {
            ctx->pc = 0x16C2E4u;
            goto label_16c2e4;
        }
    }
    ctx->pc = 0x16C218u;
label_16c218:
    // 0x16c218: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16c218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16c21c:
    // 0x16c21c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16c21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16c220:
    // 0x16c220: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16c220u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16c224:
    // 0x16c224: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16c224u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16c228:
    // 0x16c228: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16c228u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16c22c:
    // 0x16c22c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16c22cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16c230:
    // 0x16c230: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16c230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16c234:
    // 0x16c234: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16c234u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16c238:
    // 0x16c238: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x16c238u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c23c:
    // 0x16c23c: 0x1c0f809  jalr        $t6
label_16c240:
    if (ctx->pc == 0x16C240u) {
        ctx->pc = 0x16C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C23Cu;
        // 0x16c240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C244u;
        goto label_16c244;
    }
    ctx->pc = 0x16C23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16C244u);
        ctx->pc = 0x16C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C23Cu;
        // 0x16c240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C23Cu, 0x16C244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C244u;
label_16c244:
    // 0x16c244: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16c248:
    if (ctx->pc == 0x16C248u) {
        ctx->pc = 0x16C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C244u;
        // 0x16c248: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C24Cu;
        goto label_16c24c;
    }
    ctx->pc = 0x16C244u;
    {
        const bool branch_taken_0x16c244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c244) {
            ctx->pc = 0x16C248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C244u;
            // 0x16c248: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C258u;
            goto label_16c258;
        }
    }
    ctx->pc = 0x16C24Cu;
label_16c24c:
    // 0x16c24c: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
label_16c250:
    if (ctx->pc == 0x16C250u) {
        ctx->pc = 0x16C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C24Cu;
        // 0x16c250: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C254u;
        goto label_16c254;
    }
    ctx->pc = 0x16C24Cu;
    {
        const bool branch_taken_0x16c24c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C24Cu;
        // 0x16c250: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c24c) {
            ctx->pc = 0x16C2BCu;
            goto label_16c2bc;
        }
    }
    ctx->pc = 0x16C254u;
label_16c254:
    // 0x16c254: 0x8e3000dc  lw          $s0, 0xDC($s1)
    ctx->pc = 0x16c254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16c258:
    // 0x16c258: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x16c258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_16c25c:
    // 0x16c25c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16c25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c260:
    // 0x16c260: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16c264:
    // 0x16c264: 0x40f809  jalr        $v0
label_16c268:
    if (ctx->pc == 0x16C268u) {
        ctx->pc = 0x16C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C264u;
        // 0x16c268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C26Cu;
        goto label_16c26c;
    }
    ctx->pc = 0x16C264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C26Cu);
        ctx->pc = 0x16C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C264u;
        // 0x16c268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C264u, 0x16C26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C26Cu;
label_16c26c:
    // 0x16c26c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_16c270:
    if (ctx->pc == 0x16C270u) {
        ctx->pc = 0x16C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C26Cu;
        // 0x16c270: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C274u;
        goto label_16c274;
    }
    ctx->pc = 0x16C26Cu;
    {
        const bool branch_taken_0x16c26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C26Cu;
        // 0x16c270: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c26c) {
            ctx->pc = 0x16C2DCu;
            goto label_16c2dc;
        }
    }
    ctx->pc = 0x16C274u;
label_16c274:
    // 0x16c274: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16c274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c278:
    // 0x16c278: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16c278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16c27c:
    // 0x16c27c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16c27cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c280:
    // 0x16c280: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16c280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16c284:
    // 0x16c284: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16c284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16c288:
    // 0x16c288: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x16c288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
label_16c28c:
    // 0x16c28c: 0x25ef6890  addiu       $t7, $t7, 0x6890
    ctx->pc = 0x16c28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26768));
label_16c290:
    // 0x16c290: 0xa0520008  sb          $s2, 0x8($v0)
    ctx->pc = 0x16c290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 18));
label_16c294:
    // 0x16c294: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16c294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16c298:
    // 0x16c298: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x16c298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16c29c:
    // 0x16c29c: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x16c29cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_16c2a0:
    // 0x16c2a0: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x16c2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_16c2a4:
    // 0x16c2a4: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x16c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_16c2a8:
    // 0x16c2a8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16c2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c2ac:
    // 0x16c2ac: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16c2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16c2b0:
    // 0x16c2b0: 0x1e0f809  jalr        $t7
label_16c2b4:
    if (ctx->pc == 0x16C2B4u) {
        ctx->pc = 0x16C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2B0u;
        // 0x16c2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2B8u;
        goto label_16c2b8;
    }
    ctx->pc = 0x16C2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16C2B8u);
        ctx->pc = 0x16C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2B0u;
        // 0x16c2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C2B0u, 0x16C2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C2B8u;
label_16c2b8:
    // 0x16c2b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x16c2b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16c2bc:
    // 0x16c2bc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16c2bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16c2c0:
    // 0x16c2c0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16c2c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16c2c4:
    // 0x16c2c4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16c2c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16c2c8:
    // 0x16c2c8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16c2c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16c2cc:
    // 0x16c2cc: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16c2ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16c2d0:
    // 0x16c2d0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x16c2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16c2d4:
    // 0x16c2d4: 0x3e00008  jr          $ra
label_16c2d8:
    if (ctx->pc == 0x16C2D8u) {
        ctx->pc = 0x16C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2D4u;
        // 0x16c2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2DCu;
        goto label_16c2dc;
    }
    ctx->pc = 0x16C2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2D4u;
        // 0x16c2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C2DCu;
label_16c2dc:
    // 0x16c2dc: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_16c2e0:
    if (ctx->pc == 0x16C2E0u) {
        ctx->pc = 0x16C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2DCu;
        // 0x16c2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2E4u;
        goto label_16c2e4;
    }
    ctx->pc = 0x16C2DCu;
    {
        const bool branch_taken_0x16c2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2DCu;
        // 0x16c2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c2dc) {
            ctx->pc = 0x16C2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c2a8;
        }
    }
    ctx->pc = 0x16C2E4u;
label_16c2e4:
    // 0x16c2e4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_16c2e8:
    if (ctx->pc == 0x16C2E8u) {
        ctx->pc = 0x16C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2E4u;
        // 0x16c2e8: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2ECu;
        goto label_16c2ec;
    }
    ctx->pc = 0x16C2E4u;
    {
        const bool branch_taken_0x16c2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2E4u;
        // 0x16c2e8: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c2e4) {
            ctx->pc = 0x16C234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c234;
        }
    }
    ctx->pc = 0x16C2ECu;
label_16c2ec:
    // 0x16c2ec: 0x0  nop
    ctx->pc = 0x16c2ecu;
    // NOP
    ctx->pc = 0x16c2f0u;
}
