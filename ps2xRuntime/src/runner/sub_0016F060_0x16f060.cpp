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

// Function: sub_0016F060
// Address: 0x16f060 - 0x16f268
void sub_0016F060_0x16f060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F060_0x16f060");
#endif

    switch (ctx->pc) {
        case 0x16f060u: goto label_16f060;
        case 0x16f064u: goto label_16f064;
        case 0x16f068u: goto label_16f068;
        case 0x16f06cu: goto label_16f06c;
        case 0x16f070u: goto label_16f070;
        case 0x16f074u: goto label_16f074;
        case 0x16f078u: goto label_16f078;
        case 0x16f07cu: goto label_16f07c;
        case 0x16f080u: goto label_16f080;
        case 0x16f084u: goto label_16f084;
        case 0x16f088u: goto label_16f088;
        case 0x16f08cu: goto label_16f08c;
        case 0x16f090u: goto label_16f090;
        case 0x16f094u: goto label_16f094;
        case 0x16f098u: goto label_16f098;
        case 0x16f09cu: goto label_16f09c;
        case 0x16f0a0u: goto label_16f0a0;
        case 0x16f0a4u: goto label_16f0a4;
        case 0x16f0a8u: goto label_16f0a8;
        case 0x16f0acu: goto label_16f0ac;
        case 0x16f0b0u: goto label_16f0b0;
        case 0x16f0b4u: goto label_16f0b4;
        case 0x16f0b8u: goto label_16f0b8;
        case 0x16f0bcu: goto label_16f0bc;
        case 0x16f0c0u: goto label_16f0c0;
        case 0x16f0c4u: goto label_16f0c4;
        case 0x16f0c8u: goto label_16f0c8;
        case 0x16f0ccu: goto label_16f0cc;
        case 0x16f0d0u: goto label_16f0d0;
        case 0x16f0d4u: goto label_16f0d4;
        case 0x16f0d8u: goto label_16f0d8;
        case 0x16f0dcu: goto label_16f0dc;
        case 0x16f0e0u: goto label_16f0e0;
        case 0x16f0e4u: goto label_16f0e4;
        case 0x16f0e8u: goto label_16f0e8;
        case 0x16f0ecu: goto label_16f0ec;
        case 0x16f0f0u: goto label_16f0f0;
        case 0x16f0f4u: goto label_16f0f4;
        case 0x16f0f8u: goto label_16f0f8;
        case 0x16f0fcu: goto label_16f0fc;
        case 0x16f100u: goto label_16f100;
        case 0x16f104u: goto label_16f104;
        case 0x16f108u: goto label_16f108;
        case 0x16f10cu: goto label_16f10c;
        case 0x16f110u: goto label_16f110;
        case 0x16f114u: goto label_16f114;
        case 0x16f118u: goto label_16f118;
        case 0x16f11cu: goto label_16f11c;
        case 0x16f120u: goto label_16f120;
        case 0x16f124u: goto label_16f124;
        case 0x16f128u: goto label_16f128;
        case 0x16f12cu: goto label_16f12c;
        case 0x16f130u: goto label_16f130;
        case 0x16f134u: goto label_16f134;
        case 0x16f138u: goto label_16f138;
        case 0x16f13cu: goto label_16f13c;
        case 0x16f140u: goto label_16f140;
        case 0x16f144u: goto label_16f144;
        case 0x16f148u: goto label_16f148;
        case 0x16f14cu: goto label_16f14c;
        case 0x16f150u: goto label_16f150;
        case 0x16f154u: goto label_16f154;
        case 0x16f158u: goto label_16f158;
        case 0x16f15cu: goto label_16f15c;
        case 0x16f160u: goto label_16f160;
        case 0x16f164u: goto label_16f164;
        case 0x16f168u: goto label_16f168;
        case 0x16f16cu: goto label_16f16c;
        case 0x16f170u: goto label_16f170;
        case 0x16f174u: goto label_16f174;
        case 0x16f178u: goto label_16f178;
        case 0x16f17cu: goto label_16f17c;
        case 0x16f180u: goto label_16f180;
        case 0x16f184u: goto label_16f184;
        case 0x16f188u: goto label_16f188;
        case 0x16f18cu: goto label_16f18c;
        case 0x16f190u: goto label_16f190;
        case 0x16f194u: goto label_16f194;
        case 0x16f198u: goto label_16f198;
        case 0x16f19cu: goto label_16f19c;
        case 0x16f1a0u: goto label_16f1a0;
        case 0x16f1a4u: goto label_16f1a4;
        case 0x16f1a8u: goto label_16f1a8;
        case 0x16f1acu: goto label_16f1ac;
        case 0x16f1b0u: goto label_16f1b0;
        case 0x16f1b4u: goto label_16f1b4;
        case 0x16f1b8u: goto label_16f1b8;
        case 0x16f1bcu: goto label_16f1bc;
        case 0x16f1c0u: goto label_16f1c0;
        case 0x16f1c4u: goto label_16f1c4;
        case 0x16f1c8u: goto label_16f1c8;
        case 0x16f1ccu: goto label_16f1cc;
        case 0x16f1d0u: goto label_16f1d0;
        case 0x16f1d4u: goto label_16f1d4;
        case 0x16f1d8u: goto label_16f1d8;
        case 0x16f1dcu: goto label_16f1dc;
        case 0x16f1e0u: goto label_16f1e0;
        case 0x16f1e4u: goto label_16f1e4;
        case 0x16f1e8u: goto label_16f1e8;
        case 0x16f1ecu: goto label_16f1ec;
        case 0x16f1f0u: goto label_16f1f0;
        case 0x16f1f4u: goto label_16f1f4;
        case 0x16f1f8u: goto label_16f1f8;
        case 0x16f1fcu: goto label_16f1fc;
        case 0x16f200u: goto label_16f200;
        case 0x16f204u: goto label_16f204;
        case 0x16f208u: goto label_16f208;
        case 0x16f20cu: goto label_16f20c;
        case 0x16f210u: goto label_16f210;
        case 0x16f214u: goto label_16f214;
        case 0x16f218u: goto label_16f218;
        case 0x16f21cu: goto label_16f21c;
        case 0x16f220u: goto label_16f220;
        case 0x16f224u: goto label_16f224;
        case 0x16f228u: goto label_16f228;
        case 0x16f22cu: goto label_16f22c;
        case 0x16f230u: goto label_16f230;
        case 0x16f234u: goto label_16f234;
        case 0x16f238u: goto label_16f238;
        case 0x16f23cu: goto label_16f23c;
        case 0x16f240u: goto label_16f240;
        case 0x16f244u: goto label_16f244;
        case 0x16f248u: goto label_16f248;
        case 0x16f24cu: goto label_16f24c;
        case 0x16f250u: goto label_16f250;
        case 0x16f254u: goto label_16f254;
        case 0x16f258u: goto label_16f258;
        case 0x16f25cu: goto label_16f25c;
        case 0x16f260u: goto label_16f260;
        case 0x16f264u: goto label_16f264;
        default: break;
    }

    ctx->pc = 0x16f060u;

label_16f060:
    // 0x16f060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16f060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16f064:
    // 0x16f064: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x16f064u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f068:
    // 0x16f068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f06c:
    // 0x16f06c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16f070:
    // 0x16f070: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16f074:
    // 0x16f074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16f078:
    // 0x16f078: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16f07c:
    // 0x16f07c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_16f080:
    // 0x16f080: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_16f084:
    // 0x16f084: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16f084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_16f088:
    // 0x16f088: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x16f088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_16f08c:
    // 0x16f08c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16f08cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16f090:
    // 0x16f090: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
label_16f094:
    if (ctx->pc == 0x16F094u) {
        ctx->pc = 0x16F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F090u;
        // 0x16f094: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F098u;
        goto label_16f098;
    }
    ctx->pc = 0x16F090u;
    {
        const bool branch_taken_0x16f090 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x16F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F090u;
        // 0x16f094: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f090) {
            ctx->pc = 0x16F0A4u;
            goto label_16f0a4;
        }
    }
    ctx->pc = 0x16F098u;
label_16f098:
    // 0x16f098: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x16f098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_16f09c:
    // 0x16f09c: 0xac8f0020  sw          $t7, 0x20($a0)
    ctx->pc = 0x16f09cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 15));
label_16f0a0:
    // 0x16f0a0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x16f0a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16f0a4:
    // 0x16f0a4: 0x11cd0011  beq         $t6, $t5, . + 4 + (0x11 << 2)
label_16f0a8:
    if (ctx->pc == 0x16F0A8u) {
        ctx->pc = 0x16F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0A4u;
        // 0x16f0a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F0ACu;
        goto label_16f0ac;
    }
    ctx->pc = 0x16F0A4u;
    {
        const bool branch_taken_0x16f0a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x16F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0A4u;
        // 0x16f0a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f0a4) {
            ctx->pc = 0x16F0ECu;
            goto label_16f0ec;
        }
    }
    ctx->pc = 0x16F0ACu;
label_16f0ac:
    // 0x16f0ac: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x16f0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16f0b0:
    // 0x16f0b0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x16f0b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f0b4:
    // 0x16f0b4: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x16f0b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_16f0b8:
    // 0x16f0b8: 0x8d8400dc  lw          $a0, 0xDC($t4)
    ctx->pc = 0x16f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 220)));
label_16f0bc:
    // 0x16f0bc: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x16f0bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f0c0:
    // 0x16f0c0: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16f0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16f0c4:
    // 0x16f0c4: 0x8da2001c  lw          $v0, 0x1C($t5)
    ctx->pc = 0x16f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_16f0c8:
    // 0x16f0c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16f0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16f0cc:
    // 0x16f0cc: 0x40f809  jalr        $v0
label_16f0d0:
    if (ctx->pc == 0x16F0D0u) {
        ctx->pc = 0x16F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0CCu;
        // 0x16f0d0: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F0D4u;
        goto label_16f0d4;
    }
    ctx->pc = 0x16F0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F0D4u);
        ctx->pc = 0x16F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0CCu;
        // 0x16f0d0: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F0CCu, 0x16F0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F0D4u;
label_16f0d4:
    // 0x16f0d4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_16f0d8:
    if (ctx->pc == 0x16F0D8u) {
        ctx->pc = 0x16F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0D4u;
        // 0x16f0d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F0DCu;
        goto label_16f0dc;
    }
    ctx->pc = 0x16F0D4u;
    {
        const bool branch_taken_0x16f0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f0d4) {
            ctx->pc = 0x16F0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F0D4u;
            // 0x16f0d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F0F0u;
            goto label_16f0f0;
        }
    }
    ctx->pc = 0x16F0DCu;
label_16f0dc:
    // 0x16f0dc: 0x8c4f001c  lw          $t7, 0x1C($v0)
    ctx->pc = 0x16f0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_16f0e0:
    // 0x16f0e0: 0x31ef000c  andi        $t7, $t7, 0xC
    ctx->pc = 0x16f0e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)12);
label_16f0e4:
    // 0x16f0e4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_16f0e8:
    if (ctx->pc == 0x16F0E8u) {
        ctx->pc = 0x16F0ECu;
        goto label_16f0ec;
    }
    ctx->pc = 0x16F0E4u;
    {
        const bool branch_taken_0x16f0e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f0e4) {
            ctx->pc = 0x16F0F0u;
            goto label_16f0f0;
        }
    }
    ctx->pc = 0x16F0ECu;
label_16f0ec:
    // 0x16f0ec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16f0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16f0f0:
    // 0x16f0f0: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
label_16f0f4:
    if (ctx->pc == 0x16F0F4u) {
        ctx->pc = 0x16F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0F0u;
        // 0x16f0f4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F0F8u;
        goto label_16f0f8;
    }
    ctx->pc = 0x16F0F0u;
    {
        const bool branch_taken_0x16f0f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0F0u;
        // 0x16f0f4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f0f0) {
            ctx->pc = 0x16F124u;
            goto label_16f124;
        }
    }
    ctx->pc = 0x16F0F8u;
label_16f0f8:
    // 0x16f0f8: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x16f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
label_16f0fc:
    // 0x16f0fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f0fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f100:
    // 0x16f100: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f100u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f104:
    // 0x16f104: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f104u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f108:
    // 0x16f108: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f108u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f10c:
    // 0x16f10c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16f10cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16f110:
    // 0x16f110: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16f110u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16f114:
    // 0x16f114: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16f114u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16f118:
    // 0x16f118: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16f118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16f11c:
    // 0x16f11c: 0x3e00008  jr          $ra
label_16f120:
    if (ctx->pc == 0x16F120u) {
        ctx->pc = 0x16F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F11Cu;
        // 0x16f120: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F124u;
        goto label_16f124;
    }
    ctx->pc = 0x16F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F11Cu;
        // 0x16f120: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F124u;
label_16f124:
    // 0x16f124: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x16f124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_16f128:
    // 0x16f128: 0x10a0fff4  beqz        $a1, . + 4 + (-0xC << 2)
label_16f12c:
    if (ctx->pc == 0x16F12Cu) {
        ctx->pc = 0x16F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F128u;
        // 0x16f12c: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F130u;
        goto label_16f130;
    }
    ctx->pc = 0x16F128u;
    {
        const bool branch_taken_0x16f128 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F128u;
        // 0x16f12c: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f128) {
            ctx->pc = 0x16F0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f0fc;
        }
    }
    ctx->pc = 0x16F130u;
label_16f130:
    // 0x16f130: 0x8e0c0020  lw          $t4, 0x20($s0)
    ctx->pc = 0x16f130u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_16f134:
    // 0x16f134: 0x56880  sll         $t5, $a1, 2
    ctx->pc = 0x16f134u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_16f138:
    // 0x16f138: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16f138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16f13c:
    // 0x16f13c: 0x18f6018  mult        $t4, $t4, $t7
    ctx->pc = 0x16f13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_16f140:
    // 0x16f140: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16f140u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16f144:
    // 0x16f144: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x16f144u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
label_16f148:
    // 0x16f148: 0x25ef3408  addiu       $t7, $t7, 0x3408
    ctx->pc = 0x16f148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13320));
label_16f14c:
    // 0x16f14c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x16f14cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_16f150:
    // 0x16f150: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x16f150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
label_16f154:
    // 0x16f154: 0xf90c0  sll         $s2, $t7, 3
    ctx->pc = 0x16f154u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16f158:
    // 0x16f158: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x16f158u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
label_16f15c:
    // 0x16f15c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f160:
    // 0x16f160: 0x25d10004  addiu       $s1, $t6, 0x4
    ctx->pc = 0x16f160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_16f164:
    // 0x16f164: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x16f164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_16f168:
    // 0x16f168: 0x10af0004  beq         $a1, $t7, . + 4 + (0x4 << 2)
label_16f16c:
    if (ctx->pc == 0x16F16Cu) {
        ctx->pc = 0x16F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F168u;
        // 0x16f16c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F170u;
        goto label_16f170;
    }
    ctx->pc = 0x16F168u;
    {
        const bool branch_taken_0x16f168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F168u;
        // 0x16f16c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f168) {
            ctx->pc = 0x16F17Cu;
            goto label_16f17c;
        }
    }
    ctx->pc = 0x16F170u;
label_16f170:
    // 0x16f170: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16f170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f174:
    // 0x16f174: 0xc05af4a  jal         func_16BD28
label_16f178:
    if (ctx->pc == 0x16F178u) {
        ctx->pc = 0x16F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F174u;
        // 0x16f178: 0x8c8600f4  lw          $a2, 0xF4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F17Cu;
        goto label_16f17c;
    }
    ctx->pc = 0x16F174u;
    SET_GPR_U32(ctx, 31, 0x16F17Cu);
    ctx->pc = 0x16F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F174u;
    // 0x16f178: 0x8c8600f4  lw          $a2, 0xF4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD28u, 0x16F174u, 0x16F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F17Cu;
label_16f17c:
    // 0x16f17c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x16f17cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f180:
    // 0x16f180: 0x24140024  addiu       $s4, $zero, 0x24
    ctx->pc = 0x16f180u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16f184:
    // 0x16f184: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x16f184u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_16f188:
    // 0x16f188: 0x24130024  addiu       $s3, $zero, 0x24
    ctx->pc = 0x16f188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16f18c:
    // 0x16f18c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x16f18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16f190:
    // 0x16f190: 0x15f5000f  bne         $t7, $s5, . + 4 + (0xF << 2)
label_16f194:
    if (ctx->pc == 0x16F194u) {
        ctx->pc = 0x16F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F190u;
        // 0x16f194: 0x1f46018  mult        $t4, $t7, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F198u;
        goto label_16f198;
    }
    ctx->pc = 0x16F190u;
    {
        const bool branch_taken_0x16f190 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 21));
        ctx->pc = 0x16F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F190u;
        // 0x16f194: 0x1f46018  mult        $t4, $t7, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f190) {
            ctx->pc = 0x16F1D0u;
            goto label_16f1d0;
        }
    }
    ctx->pc = 0x16F198u;
label_16f198:
    // 0x16f198: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16f198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f19c:
    // 0x16f19c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16f19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f1a0:
    // 0x16f1a0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x16f1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_16f1a4:
    // 0x16f1a4: 0x8c8600f4  lw          $a2, 0xF4($a0)
    ctx->pc = 0x16f1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
label_16f1a8:
    // 0x16f1a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f1a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f1ac:
    // 0x16f1ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f1acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f1b0:
    // 0x16f1b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f1b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f1b4:
    // 0x16f1b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f1b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f1b8:
    // 0x16f1b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16f1b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16f1bc:
    // 0x16f1bc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16f1bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16f1c0:
    // 0x16f1c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16f1c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16f1c4:
    // 0x16f1c4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16f1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16f1c8:
    // 0x16f1c8: 0x805af4a  j           func_16BD28
label_16f1cc:
    if (ctx->pc == 0x16F1CCu) {
        ctx->pc = 0x16F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1C8u;
        // 0x16f1cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F1D0u;
        goto label_16f1d0;
    }
    ctx->pc = 0x16F1C8u;
    ctx->pc = 0x16F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F1C8u;
    // 0x16f1cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD28u;
    sub_0016BD28_0x16bd28(rdram, ctx, runtime); return;
    ctx->pc = 0x16F1D0u;
label_16f1d0:
    // 0x16f1d0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16f1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f1d4:
    // 0x16f1d4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x16f1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16f1d8:
    // 0x16f1d8: 0x8dc400dc  lw          $a0, 0xDC($t6)
    ctx->pc = 0x16f1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 220)));
label_16f1dc:
    // 0x16f1dc: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x16f1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_16f1e0:
    // 0x16f1e0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x16f1e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f1e4:
    // 0x16f1e4: 0x8da2001c  lw          $v0, 0x1C($t5)
    ctx->pc = 0x16f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_16f1e8:
    // 0x16f1e8: 0x40f809  jalr        $v0
label_16f1ec:
    if (ctx->pc == 0x16F1ECu) {
        ctx->pc = 0x16F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1E8u;
        // 0x16f1ec: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F1F0u;
        goto label_16f1f0;
    }
    ctx->pc = 0x16F1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F1F0u);
        ctx->pc = 0x16F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1E8u;
        // 0x16f1ec: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F1E8u, 0x16F1F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F1F0u;
label_16f1f0:
    // 0x16f1f0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_16f1f4:
    if (ctx->pc == 0x16F1F4u) {
        ctx->pc = 0x16F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1F0u;
        // 0x16f1f4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F1F8u;
        goto label_16f1f8;
    }
    ctx->pc = 0x16F1F0u;
    {
        const bool branch_taken_0x16f1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f1f0) {
            ctx->pc = 0x16F1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F1F0u;
            // 0x16f1f4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F24Cu;
            goto label_16f24c;
        }
    }
    ctx->pc = 0x16F1F8u;
label_16f1f8:
    // 0x16f1f8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x16f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_16f1fc:
    // 0x16f1fc: 0x10560012  beq         $v0, $s6, . + 4 + (0x12 << 2)
label_16f200:
    if (ctx->pc == 0x16F200u) {
        ctx->pc = 0x16F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1FCu;
        // 0x16f200: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F204u;
        goto label_16f204;
    }
    ctx->pc = 0x16F1FCu;
    {
        const bool branch_taken_0x16f1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x16F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1FCu;
        // 0x16f200: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f1fc) {
            ctx->pc = 0x16F248u;
            goto label_16f248;
        }
    }
    ctx->pc = 0x16F204u;
label_16f204:
    // 0x16f204: 0x144f0004  bne         $v0, $t7, . + 4 + (0x4 << 2)
label_16f208:
    if (ctx->pc == 0x16F208u) {
        ctx->pc = 0x16F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F204u;
        // 0x16f208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F20Cu;
        goto label_16f20c;
    }
    ctx->pc = 0x16F204u;
    {
        const bool branch_taken_0x16f204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x16F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F204u;
        // 0x16f208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f204) {
            ctx->pc = 0x16F218u;
            goto label_16f218;
        }
    }
    ctx->pc = 0x16F20Cu;
label_16f20c:
    // 0x16f20c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f210:
    // 0x16f210: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_16f214:
    if (ctx->pc == 0x16F214u) {
        ctx->pc = 0x16F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F210u;
        // 0x16f214: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F218u;
        goto label_16f218;
    }
    ctx->pc = 0x16F210u;
    {
        const bool branch_taken_0x16f210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F210u;
        // 0x16f214: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f210) {
            ctx->pc = 0x16F1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f1a4;
        }
    }
    ctx->pc = 0x16F218u;
label_16f218:
    // 0x16f218: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x16f218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16f21c:
    // 0x16f21c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16f220:
    // 0x16f220: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f224:
    // 0x16f224: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f224u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f228:
    // 0x16f228: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f228u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f22c:
    // 0x16f22c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f22cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f230:
    // 0x16f230: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16f230u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16f234:
    // 0x16f234: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16f234u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16f238:
    // 0x16f238: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16f238u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16f23c:
    // 0x16f23c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16f23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16f240:
    // 0x16f240: 0x805bbc4  j           func_16EF10
label_16f244:
    if (ctx->pc == 0x16F244u) {
        ctx->pc = 0x16F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F240u;
        // 0x16f244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F248u;
        goto label_16f248;
    }
    ctx->pc = 0x16F240u;
    ctx->pc = 0x16F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F240u;
    // 0x16f244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EF10u;
    sub_0016EF10_0x16ef10(rdram, ctx, runtime); return;
    ctx->pc = 0x16F248u;
label_16f248:
    // 0x16f248: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x16f248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16f24c:
    // 0x16f24c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16f24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16f250:
    // 0x16f250: 0x1f37818  mult        $t7, $t7, $s3
    ctx->pc = 0x16f250u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_16f254:
    // 0x16f254: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16f254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16f258:
    // 0x16f258: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x16f258u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
label_16f25c:
    // 0x16f25c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_16f260:
    if (ctx->pc == 0x16F260u) {
        ctx->pc = 0x16F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F25Cu;
        // 0x16f260: 0x25d10004  addiu       $s1, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F264u;
        goto label_16f264;
    }
    ctx->pc = 0x16F25Cu;
    {
        const bool branch_taken_0x16f25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F25Cu;
        // 0x16f260: 0x25d10004  addiu       $s1, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f25c) {
            ctx->pc = 0x16F18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f18c;
        }
    }
    ctx->pc = 0x16F264u;
label_16f264:
    // 0x16f264: 0x0  nop
    ctx->pc = 0x16f264u;
    // NOP
    ctx->pc = 0x16f268u;
}
