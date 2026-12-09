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

// Function: sub_001BA2E8
// Address: 0x1ba2e8 - 0x1ba3d8
void sub_001BA2E8_0x1ba2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA2E8_0x1ba2e8");
#endif

    switch (ctx->pc) {
        case 0x1ba2e8u: goto label_1ba2e8;
        case 0x1ba2ecu: goto label_1ba2ec;
        case 0x1ba2f0u: goto label_1ba2f0;
        case 0x1ba2f4u: goto label_1ba2f4;
        case 0x1ba2f8u: goto label_1ba2f8;
        case 0x1ba2fcu: goto label_1ba2fc;
        case 0x1ba300u: goto label_1ba300;
        case 0x1ba304u: goto label_1ba304;
        case 0x1ba308u: goto label_1ba308;
        case 0x1ba30cu: goto label_1ba30c;
        case 0x1ba310u: goto label_1ba310;
        case 0x1ba314u: goto label_1ba314;
        case 0x1ba318u: goto label_1ba318;
        case 0x1ba31cu: goto label_1ba31c;
        case 0x1ba320u: goto label_1ba320;
        case 0x1ba324u: goto label_1ba324;
        case 0x1ba328u: goto label_1ba328;
        case 0x1ba32cu: goto label_1ba32c;
        case 0x1ba330u: goto label_1ba330;
        case 0x1ba334u: goto label_1ba334;
        case 0x1ba338u: goto label_1ba338;
        case 0x1ba33cu: goto label_1ba33c;
        case 0x1ba340u: goto label_1ba340;
        case 0x1ba344u: goto label_1ba344;
        case 0x1ba348u: goto label_1ba348;
        case 0x1ba34cu: goto label_1ba34c;
        case 0x1ba350u: goto label_1ba350;
        case 0x1ba354u: goto label_1ba354;
        case 0x1ba358u: goto label_1ba358;
        case 0x1ba35cu: goto label_1ba35c;
        case 0x1ba360u: goto label_1ba360;
        case 0x1ba364u: goto label_1ba364;
        case 0x1ba368u: goto label_1ba368;
        case 0x1ba36cu: goto label_1ba36c;
        case 0x1ba370u: goto label_1ba370;
        case 0x1ba374u: goto label_1ba374;
        case 0x1ba378u: goto label_1ba378;
        case 0x1ba37cu: goto label_1ba37c;
        case 0x1ba380u: goto label_1ba380;
        case 0x1ba384u: goto label_1ba384;
        case 0x1ba388u: goto label_1ba388;
        case 0x1ba38cu: goto label_1ba38c;
        case 0x1ba390u: goto label_1ba390;
        case 0x1ba394u: goto label_1ba394;
        case 0x1ba398u: goto label_1ba398;
        case 0x1ba39cu: goto label_1ba39c;
        case 0x1ba3a0u: goto label_1ba3a0;
        case 0x1ba3a4u: goto label_1ba3a4;
        case 0x1ba3a8u: goto label_1ba3a8;
        case 0x1ba3acu: goto label_1ba3ac;
        case 0x1ba3b0u: goto label_1ba3b0;
        case 0x1ba3b4u: goto label_1ba3b4;
        case 0x1ba3b8u: goto label_1ba3b8;
        case 0x1ba3bcu: goto label_1ba3bc;
        case 0x1ba3c0u: goto label_1ba3c0;
        case 0x1ba3c4u: goto label_1ba3c4;
        case 0x1ba3c8u: goto label_1ba3c8;
        case 0x1ba3ccu: goto label_1ba3cc;
        case 0x1ba3d0u: goto label_1ba3d0;
        case 0x1ba3d4u: goto label_1ba3d4;
        default: break;
    }

    ctx->pc = 0x1ba2e8u;

label_1ba2e8:
    // 0x1ba2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ba2ec:
    // 0x1ba2ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba2f0:
    // 0x1ba2f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ba2f4:
    // 0x1ba2f4: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba2f8:
    // 0x1ba2f8: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1ba2f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1ba2fc:
    // 0x1ba2fc: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
label_1ba300:
    if (ctx->pc == 0x1BA300u) {
        ctx->pc = 0x1BA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2FCu;
        // 0x1ba300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA304u;
        goto label_1ba304;
    }
    ctx->pc = 0x1BA2FCu;
    {
        const bool branch_taken_0x1ba2fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2FCu;
        // 0x1ba300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2fc) {
            ctx->pc = 0x1BA334u;
            goto label_1ba334;
        }
    }
    ctx->pc = 0x1BA304u;
label_1ba304:
    // 0x1ba304: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba308:
    // 0x1ba308: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1ba308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ba30c:
    // 0x1ba30c: 0x40f809  jalr        $v0
label_1ba310:
    if (ctx->pc == 0x1BA310u) {
        ctx->pc = 0x1BA310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA30Cu;
        // 0x1ba310: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA314u;
        goto label_1ba314;
    }
    ctx->pc = 0x1BA30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA314u);
        ctx->pc = 0x1BA310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA30Cu;
        // 0x1ba310: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA30Cu, 0x1BA314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA314u;
label_1ba314:
    // 0x1ba314: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
label_1ba318:
    if (ctx->pc == 0x1BA318u) {
        ctx->pc = 0x1BA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA314u;
        // 0x1ba318: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA31Cu;
        goto label_1ba31c;
    }
    ctx->pc = 0x1BA314u;
    {
        const bool branch_taken_0x1ba314 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba314) {
            ctx->pc = 0x1BA318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA314u;
            // 0x1ba318: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA338u;
            goto label_1ba338;
        }
    }
    ctx->pc = 0x1BA31Cu;
label_1ba31c:
    // 0x1ba31c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1ba31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba320:
    // 0x1ba320: 0x35ee0030  ori         $t6, $t7, 0x30
    ctx->pc = 0x1ba320u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)48);
label_1ba324:
    // 0x1ba324: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x1ba324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
label_1ba328:
    // 0x1ba328: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_1ba32c:
    if (ctx->pc == 0x1BA32Cu) {
        ctx->pc = 0x1BA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA328u;
        // 0x1ba32c: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA330u;
        goto label_1ba330;
    }
    ctx->pc = 0x1BA328u;
    {
        const bool branch_taken_0x1ba328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA328u;
        // 0x1ba32c: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba328) {
            ctx->pc = 0x1BA334u;
            goto label_1ba334;
        }
    }
    ctx->pc = 0x1BA330u;
label_1ba330:
    // 0x1ba330: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1ba330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1ba334:
    // 0x1ba334: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba338:
    // 0x1ba338: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba33c:
    // 0x1ba33c: 0x3e00008  jr          $ra
label_1ba340:
    if (ctx->pc == 0x1BA340u) {
        ctx->pc = 0x1BA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA33Cu;
        // 0x1ba340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA344u;
        goto label_1ba344;
    }
    ctx->pc = 0x1BA33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA33Cu;
        // 0x1ba340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA344u;
label_1ba344:
    // 0x1ba344: 0x0  nop
    ctx->pc = 0x1ba344u;
    // NOP
label_1ba348:
    // 0x1ba348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ba34c:
    // 0x1ba34c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba350:
    // 0x1ba350: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ba354:
    // 0x1ba354: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba358:
    // 0x1ba358: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1ba358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1ba35c:
    // 0x1ba35c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_1ba360:
    if (ctx->pc == 0x1BA360u) {
        ctx->pc = 0x1BA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA35Cu;
        // 0x1ba360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA364u;
        goto label_1ba364;
    }
    ctx->pc = 0x1BA35Cu;
    {
        const bool branch_taken_0x1ba35c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA35Cu;
        // 0x1ba360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba35c) {
            ctx->pc = 0x1BA398u;
            goto label_1ba398;
        }
    }
    ctx->pc = 0x1BA364u;
label_1ba364:
    // 0x1ba364: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba368:
    // 0x1ba368: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1ba368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ba36c:
    // 0x1ba36c: 0x40f809  jalr        $v0
label_1ba370:
    if (ctx->pc == 0x1BA370u) {
        ctx->pc = 0x1BA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA36Cu;
        // 0x1ba370: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA374u;
        goto label_1ba374;
    }
    ctx->pc = 0x1BA36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA374u);
        ctx->pc = 0x1BA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA36Cu;
        // 0x1ba370: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA36Cu, 0x1BA374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA374u;
label_1ba374:
    // 0x1ba374: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_1ba378:
    if (ctx->pc == 0x1BA378u) {
        ctx->pc = 0x1BA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA374u;
        // 0x1ba378: 0x240fffef  addiu       $t7, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA37Cu;
        goto label_1ba37c;
    }
    ctx->pc = 0x1BA374u;
    {
        const bool branch_taken_0x1ba374 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA374u;
        // 0x1ba378: 0x240fffef  addiu       $t7, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba374) {
            ctx->pc = 0x1BA398u;
            goto label_1ba398;
        }
    }
    ctx->pc = 0x1BA37Cu;
label_1ba37c:
    // 0x1ba37c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba37cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba380:
    // 0x1ba380: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1ba380u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba384:
    // 0x1ba384: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1ba388:
    if (ctx->pc == 0x1BA388u) {
        ctx->pc = 0x1BA388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA384u;
        // 0x1ba388: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA38Cu;
        goto label_1ba38c;
    }
    ctx->pc = 0x1BA384u;
    {
        const bool branch_taken_0x1ba384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA384u;
        // 0x1ba388: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba384) {
            ctx->pc = 0x1BA398u;
            goto label_1ba398;
        }
    }
    ctx->pc = 0x1BA38Cu;
label_1ba38c:
    // 0x1ba38c: 0x240fffdf  addiu       $t7, $zero, -0x21
    ctx->pc = 0x1ba38cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
label_1ba390:
    // 0x1ba390: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1ba390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba394:
    // 0x1ba394: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba398:
    // 0x1ba398: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba398u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba39c:
    // 0x1ba39c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba3a0:
    // 0x1ba3a0: 0x3e00008  jr          $ra
label_1ba3a4:
    if (ctx->pc == 0x1BA3A4u) {
        ctx->pc = 0x1BA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3A0u;
        // 0x1ba3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3A8u;
        goto label_1ba3a8;
    }
    ctx->pc = 0x1BA3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3A0u;
        // 0x1ba3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA3A8u;
label_1ba3a8:
    // 0x1ba3a8: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1ba3a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba3ac:
    // 0x1ba3ac: 0x31cf0040  andi        $t7, $t6, 0x40
    ctx->pc = 0x1ba3acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
label_1ba3b0:
    // 0x1ba3b0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_1ba3b4:
    if (ctx->pc == 0x1BA3B4u) {
        ctx->pc = 0x1BA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3B0u;
        // 0x1ba3b4: 0x240fff7f  addiu       $t7, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3B8u;
        goto label_1ba3b8;
    }
    ctx->pc = 0x1BA3B0u;
    {
        const bool branch_taken_0x1ba3b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3B0u;
        // 0x1ba3b4: 0x240fff7f  addiu       $t7, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3b0) {
            ctx->pc = 0x1BA3D0u;
            goto label_1ba3d0;
        }
    }
    ctx->pc = 0x1BA3B8u;
label_1ba3b8:
    // 0x1ba3b8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1ba3b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba3bc:
    // 0x1ba3bc: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x1ba3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
label_1ba3c0:
    // 0x1ba3c0: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1ba3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
label_1ba3c4:
    // 0x1ba3c4: 0x8dcf3d00  lw          $t7, 0x3D00($t6)
    ctx->pc = 0x1ba3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15616)));
label_1ba3c8:
    // 0x1ba3c8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1ba3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1ba3cc:
    // 0x1ba3cc: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x1ba3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
label_1ba3d0:
    // 0x1ba3d0: 0x3e00008  jr          $ra
label_1ba3d4:
    if (ctx->pc == 0x1BA3D4u) {
        ctx->pc = 0x1BA3D8u;
        goto label_fallthrough_0x1ba3d0;
    }
    ctx->pc = 0x1BA3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ba3d0:
    ctx->pc = 0x1BA3D8u;
}
