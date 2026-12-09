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

// Function: sub_00239270
// Address: 0x239270 - 0x2393f0
void sub_00239270_0x239270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239270_0x239270");
#endif

    switch (ctx->pc) {
        case 0x2392ccu: goto label_2392cc;
        case 0x23930cu: goto label_23930c;
        case 0x239328u: goto label_239328;
        case 0x23932cu: goto label_23932c;
        case 0x239344u: goto label_239344;
        case 0x239378u: goto label_239378;
        case 0x239388u: goto label_239388;
        case 0x239390u: goto label_239390;
        case 0x2393d0u: goto label_2393d0;
        default: break;
    }

    ctx->pc = 0x239270u;

    // 0x239270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239274: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x239278: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23927c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23927cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x239280: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x239280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239284: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x239284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x239288: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x239288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23928c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23928cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x239290: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x239290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239294: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x239294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x239298: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x239298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23929c: 0x10ef0009  beq         $a3, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x23929Cu;
    {
        const bool branch_taken_0x23929c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x2392A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23929Cu;
        // 0x2392a0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23929c) {
            ctx->pc = 0x2392C4u;
            goto label_2392c4;
        }
    }
    ctx->pc = 0x2392A4u;
    // 0x2392a4: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2392A4u;
    {
        const bool branch_taken_0x2392a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2392a4) {
            ctx->pc = 0x2392C4u;
            goto label_2392c4;
        }
    }
    ctx->pc = 0x2392ACu;
    // 0x2392ac: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x2392acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2392b0: 0x8cee0010  lw          $t6, 0x10($a3)
    ctx->pc = 0x2392b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x2392b4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x2392b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2392b8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2392b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2392bc: 0x11e00032  beqz        $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x2392BCu;
    {
        const bool branch_taken_0x2392bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2392bc) {
            ctx->pc = 0x239388u;
            goto label_239388;
        }
    }
    ctx->pc = 0x2392C4u;
label_2392c4:
    // 0x2392c4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2392C4u;
    SET_GPR_U32(ctx, 31, 0x2392CCu);
    ctx->pc = 0x2392C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2392C4u;
    // 0x2392c8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2392C4u, 0x2392CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392CCu;
label_2392cc:
    // 0x2392cc: 0x244f0010  addiu       $t7, $v0, 0x10
    ctx->pc = 0x2392ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2392d0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x2392D0u;
    {
        const bool branch_taken_0x2392d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2392D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2392D0u;
        // 0x2392d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2392d0) {
            ctx->pc = 0x23930Cu;
            goto label_23930c;
        }
    }
    ctx->pc = 0x2392D8u;
    // 0x2392d8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2392d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2392dc: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x2392dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x2392e0: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x2392e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2392e4: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x2392e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x2392e8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x2392e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2392ec: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x2392ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2392f0: 0xac4f0014  sw          $t7, 0x14($v0)
    ctx->pc = 0x2392f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
    // 0x2392f4: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x2392f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
    // 0x2392f8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x2392f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2392fc: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x2392fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x239300: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x239300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x239304: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x239304u;
    SET_GPR_U32(ctx, 31, 0x23930Cu);
    ctx->pc = 0x239308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239304u;
    // 0x239308: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x239304u, 0x23930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23930Cu;
label_23930c:
    // 0x23930c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x23930cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x239310: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x239310u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x239314: 0x564e0018  bnel        $s2, $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x239314u;
    {
        const bool branch_taken_0x239314 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 14));
        if (branch_taken_0x239314) {
            ctx->pc = 0x239318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239314u;
            // 0x239318: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239378u;
            goto label_239378;
        }
    }
    ctx->pc = 0x23931Cu;
    // 0x23931c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x23931cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x239320: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x239320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x239324: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x239324u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
label_239328:
    // 0x239328: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x239328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_23932c:
    // 0x23932c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239330: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x239330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x239334: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x239334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x239338: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x239338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x23933c: 0xc085c5e  jal         func_217178
    ctx->pc = 0x23933Cu;
    SET_GPR_U32(ctx, 31, 0x239344u);
    ctx->pc = 0x239340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23933Cu;
    // 0x239340: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x23933Cu, 0x239344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239344u;
label_239344:
    // 0x239344: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x239344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x239348: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x239348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23934c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23934cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x239350: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x239350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x239354: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239354u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239358: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x239358u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
    // 0x23935c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23935cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x239360: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x239360u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x239364: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x239364u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x239368: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239368u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23936c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x23936cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239370: 0x3e00008  jr          $ra
    ctx->pc = 0x239370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239370u;
        // 0x239374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239378u;
label_239378:
    // 0x239378: 0x524fffeb  beql        $s2, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x239378u;
    {
        const bool branch_taken_0x239378 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        if (branch_taken_0x239378) {
            ctx->pc = 0x23937Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239378u;
            // 0x23937c: 0xadd00008  sw          $s0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239328;
        }
    }
    ctx->pc = 0x239380u;
    // 0x239380: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x239380u;
    {
        const bool branch_taken_0x239380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239380u;
        // 0x239384: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239380) {
            ctx->pc = 0x23932Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23932c;
        }
    }
    ctx->pc = 0x239388u;
label_239388:
    // 0x239388: 0xc089a4c  jal         func_226930
    ctx->pc = 0x239388u;
    SET_GPR_U32(ctx, 31, 0x239390u);
    ctx->pc = 0x23938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239388u;
    // 0x23938c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x239388u, 0x239390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239390u;
label_239390:
    // 0x239390: 0x244f0010  addiu       $t7, $v0, 0x10
    ctx->pc = 0x239390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x239394: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x239394u;
    {
        const bool branch_taken_0x239394 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239394u;
        // 0x239398: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239394) {
            ctx->pc = 0x2393D0u;
            goto label_2393d0;
        }
    }
    ctx->pc = 0x23939Cu;
    // 0x23939c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23939cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2393a0: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x2393a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x2393a4: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x2393a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2393a8: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x2393a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x2393ac: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x2393acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2393b0: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x2393b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2393b4: 0xac4f0014  sw          $t7, 0x14($v0)
    ctx->pc = 0x2393b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
    // 0x2393b8: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x2393b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
    // 0x2393bc: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x2393bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2393c0: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x2393c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2393c4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x2393c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x2393c8: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x2393C8u;
    SET_GPR_U32(ctx, 31, 0x2393D0u);
    ctx->pc = 0x2393CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2393C8u;
    // 0x2393cc: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2393C8u, 0x2393D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393D0u;
label_2393d0:
    // 0x2393d0: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x2393d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x2393d4: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x2393d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2393d8: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x2393d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x2393dc: 0x524fffd2  beql        $s2, $t7, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2393DCu;
    {
        const bool branch_taken_0x2393dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        if (branch_taken_0x2393dc) {
            ctx->pc = 0x2393E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2393DCu;
            // 0x2393e0: 0xadd0000c  sw          $s0, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239328;
        }
    }
    ctx->pc = 0x2393E4u;
    // 0x2393e4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2393E4u;
    {
        const bool branch_taken_0x2393e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2393E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2393E4u;
        // 0x2393e8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2393e4) {
            ctx->pc = 0x23932Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23932c;
        }
    }
    ctx->pc = 0x2393ECu;
    // 0x2393ec: 0x0  nop
    ctx->pc = 0x2393ecu;
    // NOP
    ctx->pc = 0x2393f0u;
}
