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

// Function: sub_0018A208
// Address: 0x18a208 - 0x18a588
void sub_0018A208_0x18a208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A208_0x18a208");
#endif

    switch (ctx->pc) {
        case 0x18a218u: goto label_18a218;
        case 0x18a268u: goto label_18a268;
        case 0x18a270u: goto label_18a270;
        case 0x18a2c8u: goto label_18a2c8;
        case 0x18a2ccu: goto label_18a2cc;
        case 0x18a314u: goto label_18a314;
        case 0x18a320u: goto label_18a320;
        case 0x18a328u: goto label_18a328;
        case 0x18a33cu: goto label_18a33c;
        case 0x18a378u: goto label_18a378;
        case 0x18a38cu: goto label_18a38c;
        case 0x18a3b0u: goto label_18a3b0;
        case 0x18a3c4u: goto label_18a3c4;
        case 0x18a3f0u: goto label_18a3f0;
        case 0x18a400u: goto label_18a400;
        case 0x18a414u: goto label_18a414;
        case 0x18a4a8u: goto label_18a4a8;
        case 0x18a4b0u: goto label_18a4b0;
        case 0x18a4b8u: goto label_18a4b8;
        case 0x18a4d0u: goto label_18a4d0;
        case 0x18a4dcu: goto label_18a4dc;
        case 0x18a56cu: goto label_18a56c;
        case 0x18a574u: goto label_18a574;
        default: break;
    }

    ctx->pc = 0x18a208u;

    // 0x18a208: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18a208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a20c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18a20cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a210: 0x3e00008  jr          $ra
    ctx->pc = 0x18A210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A210u;
        // 0x18a214: 0xac8f1400  sw          $t7, 0x1400($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5120), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A218u;
label_18a218:
    // 0x18a218: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a21c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18a21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18a220: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18a220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18a224: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18a224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18a228: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18a228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a22c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18a230: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18a230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a234: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18a234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18a238: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18a238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18a23c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18a23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x18a240: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x18a244: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18a244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18a248: 0x8c8f1400  lw          $t7, 0x1400($a0)
    ctx->pc = 0x18a248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a24c: 0x19e00025  blez        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x18A24Cu;
    {
        const bool branch_taken_0x18a24c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A24Cu;
        // 0x18a250: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a24c) {
            ctx->pc = 0x18A2E4u;
            goto label_18a2e4;
        }
    }
    ctx->pc = 0x18A254u;
    // 0x18a254: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x18a254u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a258: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x18a258u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a25c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18a25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a260: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x18a260u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a264: 0x24910a00  addiu       $s1, $a0, 0xA00
    ctx->pc = 0x18a264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 2560));
label_18a268:
    // 0x18a268: 0xc0603c4  jal         func_180F10
    ctx->pc = 0x18A268u;
    SET_GPR_U32(ctx, 31, 0x18A270u);
    ctx->pc = 0x180F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F10u, 0x18A268u, 0x18A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A270u;
label_18a270:
    // 0x18a270: 0x14560005  bne         $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A270u;
    {
        const bool branch_taken_0x18a270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x18A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A270u;
        // 0x18a274: 0x280702d  daddu       $t6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a270) {
            ctx->pc = 0x18A288u;
            goto label_18a288;
        }
    }
    ctx->pc = 0x18A278u;
    // 0x18a278: 0x8e0f0a20  lw          $t7, 0xA20($s0)
    ctx->pc = 0x18a278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2592)));
    // 0x18a27c: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x18A27Cu;
    {
        const bool branch_taken_0x18a27c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A27Cu;
        // 0x18a280: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a27c) {
            ctx->pc = 0x18A288u;
            goto label_18a288;
        }
    }
    ctx->pc = 0x18A284u;
    // 0x18a284: 0x280702d  daddu       $t6, $s4, $zero
    ctx->pc = 0x18a284u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18a288:
    // 0x18a288: 0x8e0f0a00  lw          $t7, 0xA00($s0)
    ctx->pc = 0x18a288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2560)));
    // 0x18a28c: 0x11f5000f  beq         $t7, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x18A28Cu;
    {
        const bool branch_taken_0x18a28c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 21));
        ctx->pc = 0x18A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A28Cu;
        // 0x18a290: 0x26060a00  addiu       $a2, $s0, 0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a28c) {
            ctx->pc = 0x18A2CCu;
            goto label_18a2cc;
        }
    }
    ctx->pc = 0x18A294u;
    // 0x18a294: 0x8e0f0a18  lw          $t7, 0xA18($s0)
    ctx->pc = 0x18a294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2584)));
    // 0x18a298: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x18a298u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18a29c: 0x5de0000b  bgtzl       $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18A29Cu;
    {
        const bool branch_taken_0x18a29c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x18a29c) {
            ctx->pc = 0x18A2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A29Cu;
            // 0x18a2a0: 0xae0f0a18  sw          $t7, 0xA18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2584), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A2CCu;
            goto label_18a2cc;
        }
    }
    ctx->pc = 0x18A2A4u;
    // 0x18a2a4: 0x8e0e0a24  lw          $t6, 0xA24($s0)
    ctx->pc = 0x18a2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2596)));
    // 0x18a2a8: 0xae000a18  sw          $zero, 0xA18($s0)
    ctx->pc = 0x18a2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2584), GPR_U32(ctx, 0));
    // 0x18a2ac: 0xae0e0a08  sw          $t6, 0xA08($s0)
    ctx->pc = 0x18a2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2568), GPR_U32(ctx, 14));
    // 0x18a2b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18a2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18a2b4: 0x55e00017  bnel        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A2B4u;
    {
        const bool branch_taken_0x18a2b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a2b4) {
            ctx->pc = 0x18A2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A2B4u;
            // 0x18a2b8: 0x94c40006  lhu         $a0, 0x6($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A314u;
            goto label_18a314;
        }
    }
    ctx->pc = 0x18A2BCu;
    // 0x18a2bc: 0x96040a06  lhu         $a0, 0xA06($s0)
    ctx->pc = 0x18a2bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2566)));
    // 0x18a2c0: 0xc0625fa  jal         func_1897E8
    ctx->pc = 0x18A2C0u;
    SET_GPR_U32(ctx, 31, 0x18A2C8u);
    ctx->pc = 0x18A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A2C0u;
    // 0x18a2c4: 0x96050a04  lhu         $a1, 0xA04($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1897E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1897E8u, 0x18A2C0u, 0x18A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2C8u;
label_18a2c8:
    // 0x18a2c8: 0xae370000  sw          $s7, 0x0($s1)
    ctx->pc = 0x18a2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 23));
label_18a2cc:
    // 0x18a2cc: 0x8e6f1400  lw          $t7, 0x1400($s3)
    ctx->pc = 0x18a2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5120)));
    // 0x18a2d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18a2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18a2d4: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x18a2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x18a2d8: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x18a2d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18a2dc: 0x15e0ffe2  bnez        $t7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x18A2DCu;
    {
        const bool branch_taken_0x18a2dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A2DCu;
        // 0x18a2e0: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a2dc) {
            ctx->pc = 0x18A268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a268;
        }
    }
    ctx->pc = 0x18A2E4u;
label_18a2e4:
    // 0x18a2e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18a2e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a2e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18a2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a2ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18a2ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18a2f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18a2f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a2f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18a2f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18a2f8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18a2f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a2fc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18a2fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18a300: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18a300u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a304: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x18a304u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18a308: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18a308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a30c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A30Cu;
        // 0x18a310: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A314u;
label_18a314:
    // 0x18a314: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x18a314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18a318: 0xc062608  jal         func_189820
    ctx->pc = 0x18A318u;
    SET_GPR_U32(ctx, 31, 0x18A320u);
    ctx->pc = 0x18A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A318u;
    // 0x18a31c: 0x94c50004  lhu         $a1, 0x4($a2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189820u, 0x18A318u, 0x18A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A320u;
label_18a320:
    // 0x18a320: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x18A320u;
    {
        const bool branch_taken_0x18a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A320u;
        // 0x18a324: 0xae370000  sw          $s7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a320) {
            ctx->pc = 0x18A2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a2cc;
        }
    }
    ctx->pc = 0x18A328u;
label_18a328:
    // 0x18a328: 0x8c8c1400  lw          $t4, 0x1400($a0)
    ctx->pc = 0x18a328u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a32c: 0x19800010  blez        $t4, . + 4 + (0x10 << 2)
    ctx->pc = 0x18A32Cu;
    {
        const bool branch_taken_0x18a32c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x18A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A32Cu;
        // 0x18a330: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a32c) {
            ctx->pc = 0x18A370u;
            goto label_18a370;
        }
    }
    ctx->pc = 0x18A334u;
    // 0x18a334: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x18a334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a338: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x18a338u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18a33c:
    // 0x18a33c: 0x8daf0a00  lw          $t7, 0xA00($t5)
    ctx->pc = 0x18a33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 2560)));
    // 0x18a340: 0x11ea0008  beq         $t7, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A340u;
    {
        const bool branch_taken_0x18a340 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x18A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A340u;
        // 0x18a344: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a340) {
            ctx->pc = 0x18A364u;
            goto label_18a364;
        }
    }
    ctx->pc = 0x18A348u;
    // 0x18a348: 0x8dae0a08  lw          $t6, 0xA08($t5)
    ctx->pc = 0x18a348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 2568)));
    // 0x18a34c: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x18a34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18a350: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A350u;
    {
        const bool branch_taken_0x18a350 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18a350) {
            ctx->pc = 0x18A364u;
            goto label_18a364;
        }
    }
    ctx->pc = 0x18A358u;
    // 0x18a358: 0xadaa0a00  sw          $t2, 0xA00($t5)
    ctx->pc = 0x18a358u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 2560), GPR_U32(ctx, 10));
    // 0x18a35c: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x18a35cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x18a360: 0x8c8c1400  lw          $t4, 0x1400($a0)
    ctx->pc = 0x18a360u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
label_18a364:
    // 0x18a364: 0x16c782a  slt         $t7, $t3, $t4
    ctx->pc = 0x18a364u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x18a368: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x18A368u;
    {
        const bool branch_taken_0x18a368 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A368u;
        // 0x18a36c: 0x25ad0028  addiu       $t5, $t5, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a368) {
            ctx->pc = 0x18A33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a33c;
        }
    }
    ctx->pc = 0x18A370u;
label_18a370:
    // 0x18a370: 0x3e00008  jr          $ra
    ctx->pc = 0x18A370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A370u;
        // 0x18a374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A378u;
label_18a378:
    // 0x18a378: 0x8c8f1400  lw          $t7, 0x1400($a0)
    ctx->pc = 0x18a378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a37c: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18A37Cu;
    {
        const bool branch_taken_0x18a37c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A37Cu;
        // 0x18a380: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a37c) {
            ctx->pc = 0x18A3A8u;
            goto label_18a3a8;
        }
    }
    ctx->pc = 0x18A384u;
    // 0x18a384: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x18a384u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a388: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x18a388u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18a38c:
    // 0x18a38c: 0xadcc0a00  sw          $t4, 0xA00($t6)
    ctx->pc = 0x18a38cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 2560), GPR_U32(ctx, 12));
    // 0x18a390: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18a390u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18a394: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x18a394u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x18a398: 0x8c8f1400  lw          $t7, 0x1400($a0)
    ctx->pc = 0x18a398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a39c: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x18a39cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18a3a0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18A3A0u;
    {
        const bool branch_taken_0x18a3a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3A0u;
        // 0x18a3a4: 0x25ce0028  addiu       $t6, $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3a0) {
            ctx->pc = 0x18A38Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a38c;
        }
    }
    ctx->pc = 0x18A3A8u;
label_18a3a8:
    // 0x18a3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3A8u;
        // 0x18a3ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A3B0u;
label_18a3b0:
    // 0x18a3b0: 0x8c8f1400  lw          $t7, 0x1400($a0)
    ctx->pc = 0x18a3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a3b4: 0x19e0000c  blez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x18A3B4u;
    {
        const bool branch_taken_0x18a3b4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3B4u;
        // 0x18a3b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3b4) {
            ctx->pc = 0x18A3E8u;
            goto label_18a3e8;
        }
    }
    ctx->pc = 0x18A3BCu;
    // 0x18a3bc: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x18a3bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a3c0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x18a3c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18a3c4:
    // 0x18a3c4: 0x8c8f0a00  lw          $t7, 0xA00($a0)
    ctx->pc = 0x18a3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2560)));
    // 0x18a3c8: 0x11ec0004  beq         $t7, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A3C8u;
    {
        const bool branch_taken_0x18a3c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x18A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3C8u;
        // 0x18a3cc: 0x244e0001  addiu       $t6, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3c8) {
            ctx->pc = 0x18A3DCu;
            goto label_18a3dc;
        }
    }
    ctx->pc = 0x18A3D0u;
    // 0x18a3d0: 0x8c8f0a08  lw          $t7, 0xA08($a0)
    ctx->pc = 0x18a3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2568)));
    // 0x18a3d4: 0x1e57826  xor         $t7, $t7, $a1
    ctx->pc = 0x18a3d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 5));
    // 0x18a3d8: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x18a3d8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_18a3dc:
    // 0x18a3dc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x18a3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x18a3e0: 0x15a0fff8  bnez        $t5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18A3E0u;
    {
        const bool branch_taken_0x18a3e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3E0u;
        // 0x18a3e4: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3e0) {
            ctx->pc = 0x18A3C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a3c4;
        }
    }
    ctx->pc = 0x18A3E8u;
label_18a3e8:
    // 0x18a3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A3F0u;
label_18a3f0:
    // 0x18a3f0: 0x8c8c1400  lw          $t4, 0x1400($a0)
    ctx->pc = 0x18a3f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a3f4: 0x19800034  blez        $t4, . + 4 + (0x34 << 2)
    ctx->pc = 0x18A3F4u;
    {
        const bool branch_taken_0x18a3f4 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x18A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3F4u;
        // 0x18a3f8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3f4) {
            ctx->pc = 0x18A4C8u;
            goto label_18a4c8;
        }
    }
    ctx->pc = 0x18A3FCu;
    // 0x18a3fc: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x18a3fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18a400:
    // 0x18a400: 0x8c8f0a00  lw          $t7, 0xA00($a0)
    ctx->pc = 0x18a400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2560)));
    // 0x18a404: 0x15eb002c  bne         $t7, $t3, . + 4 + (0x2C << 2)
    ctx->pc = 0x18A404u;
    {
        const bool branch_taken_0x18a404 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x18A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A404u;
        // 0x18a408: 0x248e0a00  addiu       $t6, $a0, 0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 2560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a404) {
            ctx->pc = 0x18A4B8u;
            goto label_18a4b8;
        }
    }
    ctx->pc = 0x18A40Cu;
    // 0x18a40c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x18a40cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a410: 0x24ad0020  addiu       $t5, $a1, 0x20
    ctx->pc = 0x18a410u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_18a414:
    // 0x18a414: 0x69e90007  ldl         $t1, 0x7($t7)
    ctx->pc = 0x18a414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x18a418: 0x6de90000  ldr         $t1, 0x0($t7)
    ctx->pc = 0x18a418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x18a41c: 0x69ea000f  ldl         $t2, 0xF($t7)
    ctx->pc = 0x18a41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x18a420: 0x6dea0008  ldr         $t2, 0x8($t7)
    ctx->pc = 0x18a420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x18a424: 0xb1c90007  sdl         $t1, 0x7($t6)
    ctx->pc = 0x18a424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18a428: 0xb5c90000  sdr         $t1, 0x0($t6)
    ctx->pc = 0x18a428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18a42c: 0xb1ca000f  sdl         $t2, 0xF($t6)
    ctx->pc = 0x18a42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18a430: 0xb5ca0008  sdr         $t2, 0x8($t6)
    ctx->pc = 0x18a430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18a434: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x18a434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x18a438: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x18A438u;
    {
        const bool branch_taken_0x18a438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x18A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A438u;
        // 0x18a43c: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a438) {
            ctx->pc = 0x18A414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a414;
        }
    }
    ctx->pc = 0x18A440u;
    // 0x18a440: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x18a440u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18a444: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x18a444u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x18a448: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x18a448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18a44c: 0xac800a00  sw          $zero, 0xA00($a0)
    ctx->pc = 0x18a44cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2560), GPR_U32(ctx, 0));
    // 0x18a450: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A450u;
    {
        const bool branch_taken_0x18a450 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A450u;
        // 0x18a454: 0xac8f0a24  sw          $t7, 0xA24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2596), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a450) {
            ctx->pc = 0x18A4B0u;
            goto label_18a4b0;
        }
    }
    ctx->pc = 0x18A458u;
    // 0x18a458: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18a458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a45c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x18a45cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x18a460: 0x8cce0018  lw          $t6, 0x18($a2)
    ctx->pc = 0x18a460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x18a464: 0xac8e001c  sw          $t6, 0x1C($a0)
    ctx->pc = 0x18a464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 14));
    // 0x18a468: 0x8ccf001c  lw          $t7, 0x1C($a2)
    ctx->pc = 0x18a468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x18a46c: 0xac8f0020  sw          $t7, 0x20($a0)
    ctx->pc = 0x18a46cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 15));
    // 0x18a470: 0x8cce0020  lw          $t6, 0x20($a2)
    ctx->pc = 0x18a470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x18a474: 0xac8e0024  sw          $t6, 0x24($a0)
    ctx->pc = 0x18a474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 14));
    // 0x18a478: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x18a478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18a47c: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x18a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x18a480: 0x8cce0004  lw          $t6, 0x4($a2)
    ctx->pc = 0x18a480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x18a484: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x18a484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x18a488: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x18a488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x18a48c: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x18a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x18a490: 0x8cce000c  lw          $t6, 0xC($a2)
    ctx->pc = 0x18a490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x18a494: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x18a494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x18a498: 0x8ccf0010  lw          $t7, 0x10($a2)
    ctx->pc = 0x18a498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x18a49c: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x18a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x18a4a0: 0x8cce0014  lw          $t6, 0x14($a2)
    ctx->pc = 0x18a4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x18a4a4: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x18a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
label_18a4a8:
    // 0x18a4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4A8u;
        // 0x18a4ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A4B0u;
label_18a4b0:
    // 0x18a4b0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x18A4B0u;
    {
        const bool branch_taken_0x18a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4B0u;
        // 0x18a4b4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4b0) {
            ctx->pc = 0x18A4A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a4a8;
        }
    }
    ctx->pc = 0x18A4B8u;
label_18a4b8:
    // 0x18a4b8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18a4b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18a4bc: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x18a4bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x18a4c0: 0x15e0ffcf  bnez        $t7, . + 4 + (-0x31 << 2)
    ctx->pc = 0x18A4C0u;
    {
        const bool branch_taken_0x18a4c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4C0u;
        // 0x18a4c4: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4c0) {
            ctx->pc = 0x18A400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a400;
        }
    }
    ctx->pc = 0x18A4C8u;
label_18a4c8:
    // 0x18a4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4C8u;
        // 0x18a4cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A4D0u;
label_18a4d0:
    // 0x18a4d0: 0x8c8c1400  lw          $t4, 0x1400($a0)
    ctx->pc = 0x18a4d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5120)));
    // 0x18a4d4: 0x19800025  blez        $t4, . + 4 + (0x25 << 2)
    ctx->pc = 0x18A4D4u;
    {
        const bool branch_taken_0x18a4d4 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x18A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4D4u;
        // 0x18a4d8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4d4) {
            ctx->pc = 0x18A56Cu;
            goto label_18a56c;
        }
    }
    ctx->pc = 0x18A4DCu;
label_18a4dc:
    // 0x18a4dc: 0x8c8f0a00  lw          $t7, 0xA00($a0)
    ctx->pc = 0x18a4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2560)));
    // 0x18a4e0: 0x55e00024  bnel        $t7, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x18A4E0u;
    {
        const bool branch_taken_0x18a4e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a4e0) {
            ctx->pc = 0x18A4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A4E0u;
            // 0x18a4e4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A574u;
            goto label_18a574;
        }
    }
    ctx->pc = 0x18A4E8u;
    // 0x18a4e8: 0x8c8e0a24  lw          $t6, 0xA24($a0)
    ctx->pc = 0x18a4e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2596)));
    // 0x18a4ec: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x18a4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18a4f0: 0x55cf0020  bnel        $t6, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x18A4F0u;
    {
        const bool branch_taken_0x18a4f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18a4f0) {
            ctx->pc = 0x18A4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A4F0u;
            // 0x18a4f4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A574u;
            goto label_18a574;
        }
    }
    ctx->pc = 0x18A4F8u;
    // 0x18a4f8: 0x94af001c  lhu         $t7, 0x1C($a1)
    ctx->pc = 0x18a4f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x18a4fc: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x18a4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a500: 0x94ae0014  lhu         $t6, 0x14($a1)
    ctx->pc = 0x18a500u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x18a504: 0xe4800a10  swc1        $f0, 0xA10($a0)
    ctx->pc = 0x18a504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 2576), bits); }
    // 0x18a508: 0xa48e0a14  sh          $t6, 0xA14($a0)
    ctx->pc = 0x18a508u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2580), (uint16_t)GPR_U32(ctx, 14));
    // 0x18a50c: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A50Cu;
    {
        const bool branch_taken_0x18a50c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A50Cu;
        // 0x18a510: 0xa48f0a1c  sh          $t7, 0xA1C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2588), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a50c) {
            ctx->pc = 0x18A56Cu;
            goto label_18a56c;
        }
    }
    ctx->pc = 0x18A514u;
    // 0x18a514: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x18a514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18a518: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18a518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a51c: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x18A51Cu;
    {
        const bool branch_taken_0x18a51c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18a51c) {
            ctx->pc = 0x18A56Cu;
            goto label_18a56c;
        }
    }
    ctx->pc = 0x18A524u;
    // 0x18a524: 0x8ccf0018  lw          $t7, 0x18($a2)
    ctx->pc = 0x18a524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x18a528: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x18a528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x18a52c: 0x8cce001c  lw          $t6, 0x1C($a2)
    ctx->pc = 0x18a52cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x18a530: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x18a530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x18a534: 0x8ccf0020  lw          $t7, 0x20($a2)
    ctx->pc = 0x18a534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x18a538: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x18a538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
    // 0x18a53c: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x18a53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18a540: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x18a540u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x18a544: 0x8ccf0004  lw          $t7, 0x4($a2)
    ctx->pc = 0x18a544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x18a548: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x18a548u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x18a54c: 0x8cce0008  lw          $t6, 0x8($a2)
    ctx->pc = 0x18a54cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x18a550: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x18a550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x18a554: 0x8ccf000c  lw          $t7, 0xC($a2)
    ctx->pc = 0x18a554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x18a558: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x18a558u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x18a55c: 0x8cce0010  lw          $t6, 0x10($a2)
    ctx->pc = 0x18a55cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x18a560: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x18a560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x18a564: 0x8ccf0014  lw          $t7, 0x14($a2)
    ctx->pc = 0x18a564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x18a568: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x18a568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
label_18a56c:
    // 0x18a56c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A56Cu;
        // 0x18a570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A574u;
label_18a574:
    // 0x18a574: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x18a574u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x18a578: 0x15e0ffd8  bnez        $t7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18A578u;
    {
        const bool branch_taken_0x18a578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A578u;
        // 0x18a57c: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a578) {
            ctx->pc = 0x18A4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a4dc;
        }
    }
    ctx->pc = 0x18A580u;
    // 0x18a580: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x18A580u;
    {
        const bool branch_taken_0x18a580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a580) {
            ctx->pc = 0x18A56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a56c;
        }
    }
    ctx->pc = 0x18A588u;
}
