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

// Function: sub_001671C8
// Address: 0x1671c8 - 0x1672a8
void sub_001671C8_0x1671c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001671C8_0x1671c8");
#endif

    switch (ctx->pc) {
        case 0x1671c8u: goto label_1671c8;
        case 0x1671ccu: goto label_1671cc;
        case 0x1671d0u: goto label_1671d0;
        case 0x1671d4u: goto label_1671d4;
        case 0x1671d8u: goto label_1671d8;
        case 0x1671dcu: goto label_1671dc;
        case 0x1671e0u: goto label_1671e0;
        case 0x1671e4u: goto label_1671e4;
        case 0x1671e8u: goto label_1671e8;
        case 0x1671ecu: goto label_1671ec;
        case 0x1671f0u: goto label_1671f0;
        case 0x1671f4u: goto label_1671f4;
        case 0x1671f8u: goto label_1671f8;
        case 0x1671fcu: goto label_1671fc;
        case 0x167200u: goto label_167200;
        case 0x167204u: goto label_167204;
        case 0x167208u: goto label_167208;
        case 0x16720cu: goto label_16720c;
        case 0x167210u: goto label_167210;
        case 0x167214u: goto label_167214;
        case 0x167218u: goto label_167218;
        case 0x16721cu: goto label_16721c;
        case 0x167220u: goto label_167220;
        case 0x167224u: goto label_167224;
        case 0x167228u: goto label_167228;
        case 0x16722cu: goto label_16722c;
        case 0x167230u: goto label_167230;
        case 0x167234u: goto label_167234;
        case 0x167238u: goto label_167238;
        case 0x16723cu: goto label_16723c;
        case 0x167240u: goto label_167240;
        case 0x167244u: goto label_167244;
        case 0x167248u: goto label_167248;
        case 0x16724cu: goto label_16724c;
        case 0x167250u: goto label_167250;
        case 0x167254u: goto label_167254;
        case 0x167258u: goto label_167258;
        case 0x16725cu: goto label_16725c;
        case 0x167260u: goto label_167260;
        case 0x167264u: goto label_167264;
        case 0x167268u: goto label_167268;
        case 0x16726cu: goto label_16726c;
        case 0x167270u: goto label_167270;
        case 0x167274u: goto label_167274;
        case 0x167278u: goto label_167278;
        case 0x16727cu: goto label_16727c;
        case 0x167280u: goto label_167280;
        case 0x167284u: goto label_167284;
        case 0x167288u: goto label_167288;
        case 0x16728cu: goto label_16728c;
        case 0x167290u: goto label_167290;
        case 0x167294u: goto label_167294;
        case 0x167298u: goto label_167298;
        case 0x16729cu: goto label_16729c;
        case 0x1672a0u: goto label_1672a0;
        case 0x1672a4u: goto label_1672a4;
        default: break;
    }

    ctx->pc = 0x1671c8u;

label_1671c8:
    // 0x1671c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1671c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1671cc:
    // 0x1671cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1671ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1671d0:
    // 0x1671d0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1671d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1671d4:
    // 0x1671d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1671d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1671d8:
    // 0x1671d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1671d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1671dc:
    // 0x1671dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1671dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1671e0:
    // 0x1671e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1671e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1671e4:
    // 0x1671e4: 0x94910008  lhu         $s1, 0x8($a0)
    ctx->pc = 0x1671e4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_1671e8:
    // 0x1671e8: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_1671ec:
    if (ctx->pc == 0x1671ECu) {
        ctx->pc = 0x1671ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671E8u;
        // 0x1671ec: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671F0u;
        goto label_1671f0;
    }
    ctx->pc = 0x1671E8u;
    {
        const bool branch_taken_0x1671e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1671ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671E8u;
        // 0x1671ec: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671e8) {
            ctx->pc = 0x16724Cu;
            goto label_16724c;
        }
    }
    ctx->pc = 0x1671F0u;
label_1671f0:
    // 0x1671f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1671f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1671f4:
    // 0x1671f4: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x1671f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1671f8:
    // 0x1671f8: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x1671f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1671fc:
    // 0x1671fc: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
label_167200:
    if (ctx->pc == 0x167200u) {
        ctx->pc = 0x167200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671FCu;
        // 0x167200: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x167204u;
        goto label_167204;
    }
    ctx->pc = 0x1671FCu;
    {
        const bool branch_taken_0x1671fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x167200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671FCu;
        // 0x167200: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671fc) {
            ctx->pc = 0x167220u;
            goto label_167220;
        }
    }
    ctx->pc = 0x167204u;
label_167204:
    // 0x167204: 0x8e0e001c  lw          $t6, 0x1C($s0)
    ctx->pc = 0x167204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_167208:
    // 0x167208: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_16720c:
    if (ctx->pc == 0x16720Cu) {
        ctx->pc = 0x167210u;
        goto label_167210;
    }
    ctx->pc = 0x167208u;
    {
        const bool branch_taken_0x167208 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x167208) {
            ctx->pc = 0x167220u;
            goto label_167220;
        }
    }
    ctx->pc = 0x167210u;
label_167210:
    // 0x167210: 0x1c0f809  jalr        $t6
label_167214:
    if (ctx->pc == 0x167214u) {
        ctx->pc = 0x167214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167210u;
        // 0x167214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167218u;
        goto label_167218;
    }
    ctx->pc = 0x167210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x167218u);
        ctx->pc = 0x167214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167210u;
        // 0x167214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167210u, 0x167218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167218u;
label_167218:
    // 0x167218: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x167218u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_16721c:
    // 0x16721c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16721cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_167220:
    // 0x167220: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_167224:
    if (ctx->pc == 0x167224u) {
        ctx->pc = 0x167224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167220u;
        // 0x167224: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167228u;
        goto label_167228;
    }
    ctx->pc = 0x167220u;
    {
        const bool branch_taken_0x167220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x167220) {
            ctx->pc = 0x167224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167220u;
            // 0x167224: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16723Cu;
            goto label_16723c;
        }
    }
    ctx->pc = 0x167228u;
label_167228:
    // 0x167228: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
label_16722c:
    if (ctx->pc == 0x16722Cu) {
        ctx->pc = 0x16722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167228u;
        // 0x16722c: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167230u;
        goto label_167230;
    }
    ctx->pc = 0x167228u;
    {
        const bool branch_taken_0x167228 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x167228) {
            ctx->pc = 0x16722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167228u;
            // 0x16722c: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16723Cu;
            goto label_16723c;
        }
    }
    ctx->pc = 0x167230u;
label_167230:
    // 0x167230: 0x240f809  jalr        $s2
label_167234:
    if (ctx->pc == 0x167234u) {
        ctx->pc = 0x167234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167230u;
        // 0x167234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167238u;
        goto label_167238;
    }
    ctx->pc = 0x167230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x167238u);
        ctx->pc = 0x167234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167230u;
        // 0x167234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167230u, 0x167238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167238u;
label_167238:
    // 0x167238: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x167238u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_16723c:
    // 0x16723c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x16723cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_167240:
    // 0x167240: 0x25f1ffff  addiu       $s1, $t7, -0x1
    ctx->pc = 0x167240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167244:
    // 0x167244: 0x5620ffec  bnel        $s1, $zero, . + 4 + (-0x14 << 2)
label_167248:
    if (ctx->pc == 0x167248u) {
        ctx->pc = 0x167248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167244u;
        // 0x167248: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16724Cu;
        goto label_16724c;
    }
    ctx->pc = 0x167244u;
    {
        const bool branch_taken_0x167244 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x167244) {
            ctx->pc = 0x167248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167244u;
            // 0x167248: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1671F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1671f8;
        }
    }
    ctx->pc = 0x16724Cu;
label_16724c:
    // 0x16724c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16724cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167250:
    // 0x167250: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167250u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167254:
    // 0x167254: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167254u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167258:
    // 0x167258: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167258u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16725c:
    // 0x16725c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16725cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_167260:
    // 0x167260: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x167260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167264:
    // 0x167264: 0x3e00008  jr          $ra
label_167268:
    if (ctx->pc == 0x167268u) {
        ctx->pc = 0x167268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167264u;
        // 0x167268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16726Cu;
        goto label_16726c;
    }
    ctx->pc = 0x167264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167264u;
        // 0x167268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16726Cu;
label_16726c:
    // 0x16726c: 0x0  nop
    ctx->pc = 0x16726cu;
    // NOP
label_167270:
    // 0x167270: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
label_167274:
    if (ctx->pc == 0x167274u) {
        ctx->pc = 0x167274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167270u;
        // 0x167274: 0x948f0006  lhu         $t7, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167278u;
        goto label_167278;
    }
    ctx->pc = 0x167270u;
    {
        const bool branch_taken_0x167270 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x167274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167270u;
        // 0x167274: 0x948f0006  lhu         $t7, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167270) {
            ctx->pc = 0x1672A0u;
            goto label_1672a0;
        }
    }
    ctx->pc = 0x167278u;
label_167278:
    // 0x167278: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x167278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_16727c:
    // 0x16727c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_167280:
    if (ctx->pc == 0x167280u) {
        ctx->pc = 0x167280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16727Cu;
        // 0x167280: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167284u;
        goto label_167284;
    }
    ctx->pc = 0x16727Cu;
    {
        const bool branch_taken_0x16727c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x167280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16727Cu;
        // 0x167280: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16727c) {
            ctx->pc = 0x167294u;
            goto label_167294;
        }
    }
    ctx->pc = 0x167284u;
label_167284:
    // 0x167284: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x167284u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_167288:
    // 0x167288: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x167288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
label_16728c:
    // 0x16728c: 0x3e00008  jr          $ra
label_167290:
    if (ctx->pc == 0x167290u) {
        ctx->pc = 0x167290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16728Cu;
        // 0x167290: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167294u;
        goto label_167294;
    }
    ctx->pc = 0x16728Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16728Cu;
        // 0x167290: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16728Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167294u;
label_167294:
    // 0x167294: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x167294u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_167298:
    // 0x167298: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_16729c:
    if (ctx->pc == 0x16729Cu) {
        ctx->pc = 0x16729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167298u;
        // 0x16729c: 0x31efbfff  andi        $t7, $t7, 0xBFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672A0u;
        goto label_1672a0;
    }
    ctx->pc = 0x167298u;
    {
        const bool branch_taken_0x167298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167298u;
        // 0x16729c: 0x31efbfff  andi        $t7, $t7, 0xBFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
        ctx->in_delay_slot = false;
        if (branch_taken_0x167298) {
            ctx->pc = 0x16728Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16728c;
        }
    }
    ctx->pc = 0x1672A0u;
label_1672a0:
    // 0x1672a0: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_1672a4:
    if (ctx->pc == 0x1672A4u) {
        ctx->pc = 0x1672A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672A0u;
        // 0x1672a4: 0x31ef7fff  andi        $t7, $t7, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672A8u;
        goto label_fallthrough_0x1672a0;
    }
    ctx->pc = 0x1672A0u;
    {
        const bool branch_taken_0x1672a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1672A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672A0u;
        // 0x1672a4: 0x31ef7fff  andi        $t7, $t7, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672a0) {
            ctx->pc = 0x16727Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16727c;
        }
    }
label_fallthrough_0x1672a0:
    ctx->pc = 0x1672A8u;
}
