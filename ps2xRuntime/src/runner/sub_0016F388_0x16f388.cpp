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

// Function: sub_0016F388
// Address: 0x16f388 - 0x16f450
void sub_0016F388_0x16f388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F388_0x16f388");
#endif

    switch (ctx->pc) {
        case 0x16f388u: goto label_16f388;
        case 0x16f38cu: goto label_16f38c;
        case 0x16f390u: goto label_16f390;
        case 0x16f394u: goto label_16f394;
        case 0x16f398u: goto label_16f398;
        case 0x16f39cu: goto label_16f39c;
        case 0x16f3a0u: goto label_16f3a0;
        case 0x16f3a4u: goto label_16f3a4;
        case 0x16f3a8u: goto label_16f3a8;
        case 0x16f3acu: goto label_16f3ac;
        case 0x16f3b0u: goto label_16f3b0;
        case 0x16f3b4u: goto label_16f3b4;
        case 0x16f3b8u: goto label_16f3b8;
        case 0x16f3bcu: goto label_16f3bc;
        case 0x16f3c0u: goto label_16f3c0;
        case 0x16f3c4u: goto label_16f3c4;
        case 0x16f3c8u: goto label_16f3c8;
        case 0x16f3ccu: goto label_16f3cc;
        case 0x16f3d0u: goto label_16f3d0;
        case 0x16f3d4u: goto label_16f3d4;
        case 0x16f3d8u: goto label_16f3d8;
        case 0x16f3dcu: goto label_16f3dc;
        case 0x16f3e0u: goto label_16f3e0;
        case 0x16f3e4u: goto label_16f3e4;
        case 0x16f3e8u: goto label_16f3e8;
        case 0x16f3ecu: goto label_16f3ec;
        case 0x16f3f0u: goto label_16f3f0;
        case 0x16f3f4u: goto label_16f3f4;
        case 0x16f3f8u: goto label_16f3f8;
        case 0x16f3fcu: goto label_16f3fc;
        case 0x16f400u: goto label_16f400;
        case 0x16f404u: goto label_16f404;
        case 0x16f408u: goto label_16f408;
        case 0x16f40cu: goto label_16f40c;
        case 0x16f410u: goto label_16f410;
        case 0x16f414u: goto label_16f414;
        case 0x16f418u: goto label_16f418;
        case 0x16f41cu: goto label_16f41c;
        case 0x16f420u: goto label_16f420;
        case 0x16f424u: goto label_16f424;
        case 0x16f428u: goto label_16f428;
        case 0x16f42cu: goto label_16f42c;
        case 0x16f430u: goto label_16f430;
        case 0x16f434u: goto label_16f434;
        case 0x16f438u: goto label_16f438;
        case 0x16f43cu: goto label_16f43c;
        case 0x16f440u: goto label_16f440;
        case 0x16f444u: goto label_16f444;
        case 0x16f448u: goto label_16f448;
        case 0x16f44cu: goto label_16f44c;
        default: break;
    }

    ctx->pc = 0x16f388u;

label_16f388:
    // 0x16f388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16f38c:
    // 0x16f38c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f38cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f390:
    // 0x16f390: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f394:
    // 0x16f394: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16f398:
    // 0x16f398: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16f398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16f39c:
    // 0x16f39c: 0x11af0029  beq         $t5, $t7, . + 4 + (0x29 << 2)
label_16f3a0:
    if (ctx->pc == 0x16F3A0u) {
        ctx->pc = 0x16F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F39Cu;
        // 0x16f3a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F3A4u;
        goto label_16f3a4;
    }
    ctx->pc = 0x16F39Cu;
    {
        const bool branch_taken_0x16f39c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F39Cu;
        // 0x16f3a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f39c) {
            ctx->pc = 0x16F444u;
            goto label_16f444;
        }
    }
    ctx->pc = 0x16F3A4u;
label_16f3a4:
    // 0x16f3a4: 0x240e0024  addiu       $t6, $zero, 0x24
    ctx->pc = 0x16f3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16f3a8:
    // 0x16f3a8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x16f3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16f3ac:
    // 0x16f3ac: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x16f3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_16f3b0:
    // 0x16f3b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16f3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16f3b4:
    // 0x16f3b4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x16f3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16f3b8:
    // 0x16f3b8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f3bc:
    // 0x16f3bc: 0x50af001e  beql        $a1, $t7, . + 4 + (0x1E << 2)
label_16f3c0:
    if (ctx->pc == 0x16F3C0u) {
        ctx->pc = 0x16F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3BCu;
        // 0x16f3c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F3C4u;
        goto label_16f3c4;
    }
    ctx->pc = 0x16F3BCu;
    {
        const bool branch_taken_0x16f3bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x16f3bc) {
            ctx->pc = 0x16F3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F3BCu;
            // 0x16f3c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F438u;
            goto label_16f438;
        }
    }
    ctx->pc = 0x16F3C4u;
label_16f3c4:
    // 0x16f3c4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16f3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f3c8:
    // 0x16f3c8: 0x8de400dc  lw          $a0, 0xDC($t7)
    ctx->pc = 0x16f3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 220)));
label_16f3cc:
    // 0x16f3cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16f3ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f3d0:
    // 0x16f3d0: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x16f3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16f3d4:
    // 0x16f3d4: 0x40f809  jalr        $v0
label_16f3d8:
    if (ctx->pc == 0x16F3D8u) {
        ctx->pc = 0x16F3DCu;
        goto label_16f3dc;
    }
    ctx->pc = 0x16F3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F3DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F3D4u, 0x16F3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F3DCu;
label_16f3dc:
    // 0x16f3dc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_16f3e0:
    if (ctx->pc == 0x16F3E0u) {
        ctx->pc = 0x16F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3DCu;
        // 0x16f3e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F3E4u;
        goto label_16f3e4;
    }
    ctx->pc = 0x16F3DCu;
    {
        const bool branch_taken_0x16f3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f3dc) {
            ctx->pc = 0x16F3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F3DCu;
            // 0x16f3e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F438u;
            goto label_16f438;
        }
    }
    ctx->pc = 0x16F3E4u;
label_16f3e4:
    // 0x16f3e4: 0x8c4f001c  lw          $t7, 0x1C($v0)
    ctx->pc = 0x16f3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_16f3e8:
    // 0x16f3e8: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x16f3e8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_16f3ec:
    // 0x16f3ec: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x16f3ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_16f3f0:
    // 0x16f3f0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16f3f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_16f3f4:
    // 0x16f3f4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16f3f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16f3f8:
    // 0x16f3f8: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
label_16f3fc:
    if (ctx->pc == 0x16F3FCu) {
        ctx->pc = 0x16F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3F8u;
        // 0x16f3fc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F400u;
        goto label_16f400;
    }
    ctx->pc = 0x16F3F8u;
    {
        const bool branch_taken_0x16f3f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f3f8) {
            ctx->pc = 0x16F3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F3F8u;
            // 0x16f3fc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F418u;
            goto label_16f418;
        }
    }
    ctx->pc = 0x16F400u;
label_16f400:
    // 0x16f400: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f404:
    // 0x16f404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f408:
    // 0x16f408: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f40c:
    // 0x16f40c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x16f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_16f410:
    // 0x16f410: 0x805bdc4  j           func_16F710
label_16f414:
    if (ctx->pc == 0x16F414u) {
        ctx->pc = 0x16F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F410u;
        // 0x16f414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F418u;
        goto label_16f418;
    }
    ctx->pc = 0x16F410u;
    ctx->pc = 0x16F414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F410u;
    // 0x16f414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F710u;
    sub_0016F710_0x16f710(rdram, ctx, runtime); return;
    ctx->pc = 0x16F418u;
label_16f418:
    // 0x16f418: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16f418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f41c:
    // 0x16f41c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x16f41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_16f420:
    // 0x16f420: 0x8de600f4  lw          $a2, 0xF4($t7)
    ctx->pc = 0x16f420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
label_16f424:
    // 0x16f424: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x16f424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16f428:
    // 0x16f428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f42c:
    // 0x16f42c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f430:
    // 0x16f430: 0x805af4a  j           func_16BD28
label_16f434:
    if (ctx->pc == 0x16F434u) {
        ctx->pc = 0x16F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F430u;
        // 0x16f434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F438u;
        goto label_16f438;
    }
    ctx->pc = 0x16F430u;
    ctx->pc = 0x16F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F430u;
    // 0x16f434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD28u;
    sub_0016BD28_0x16bd28(rdram, ctx, runtime); return;
    ctx->pc = 0x16F438u;
label_16f438:
    // 0x16f438: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f43c:
    // 0x16f43c: 0x3e00008  jr          $ra
label_16f440:
    if (ctx->pc == 0x16F440u) {
        ctx->pc = 0x16F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F43Cu;
        // 0x16f440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F444u;
        goto label_16f444;
    }
    ctx->pc = 0x16F43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F43Cu;
        // 0x16f440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F444u;
label_16f444:
    // 0x16f444: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_16f448:
    if (ctx->pc == 0x16F448u) {
        ctx->pc = 0x16F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F444u;
        // 0x16f448: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F44Cu;
        goto label_16f44c;
    }
    ctx->pc = 0x16F444u;
    {
        const bool branch_taken_0x16f444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F444u;
        // 0x16f448: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f444) {
            ctx->pc = 0x16F3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f3b8;
        }
    }
    ctx->pc = 0x16F44Cu;
label_16f44c:
    // 0x16f44c: 0x0  nop
    ctx->pc = 0x16f44cu;
    // NOP
    ctx->pc = 0x16f450u;
}
