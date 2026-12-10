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

// Function: sub_0024E328
// Address: 0x24e328 - 0x24e4c8
void sub_0024E328_0x24e328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E328_0x24e328");
#endif

    switch (ctx->pc) {
        case 0x24e348u: goto label_24e348;
        case 0x24e368u: goto label_24e368;
        case 0x24e378u: goto label_24e378;
        case 0x24e388u: goto label_24e388;
        case 0x24e3b0u: goto label_24e3b0;
        case 0x24e3c4u: goto label_24e3c4;
        case 0x24e3e0u: goto label_24e3e0;
        case 0x24e400u: goto label_24e400;
        case 0x24e440u: goto label_24e440;
        case 0x24e464u: goto label_24e464;
        case 0x24e468u: goto label_24e468;
        case 0x24e47cu: goto label_24e47c;
        case 0x24e48cu: goto label_24e48c;
        case 0x24e4a0u: goto label_24e4a0;
        case 0x24e4bcu: goto label_24e4bc;
        default: break;
    }

    ctx->pc = 0x24e328u;

    // 0x24e328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e32c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e330: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e33c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e340: 0xc0934b8  jal         func_24D2E0
    ctx->pc = 0x24E340u;
    SET_GPR_U32(ctx, 31, 0x24E348u);
    ctx->pc = 0x24E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E340u;
    // 0x24e344: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2E0u, 0x24E340u, 0x24E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E348u;
label_24e348:
    // 0x24e348: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24e348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24e34c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24e34cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e354: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x24e354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x24e358: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e358u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e35c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e35cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e360: 0x3e00008  jr          $ra
    ctx->pc = 0x24E360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E360u;
        // 0x24e364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E368u;
label_24e368:
    // 0x24e368: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24e368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e36c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x24e36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e370: 0x3e00008  jr          $ra
    ctx->pc = 0x24E370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E370u;
        // 0x24e374: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E378u;
label_24e378:
    // 0x24e378: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24e378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e37c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E37Cu;
        // 0x24e380: 0x8de2fff4  lw          $v0, -0xC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E384u;
    // 0x24e384: 0x0  nop
    ctx->pc = 0x24e384u;
    // NOP
label_24e388:
    // 0x24e388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e38c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e394: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e39c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e3a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e3a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e3a8: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24E3A8u;
    SET_GPR_U32(ctx, 31, 0x24E3B0u);
    ctx->pc = 0x24E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3A8u;
    // 0x24e3ac: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24E3A8u, 0x24E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3B0u;
label_24e3b0:
    // 0x24e3b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24e3b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3bc: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24E3BCu;
    SET_GPR_U32(ctx, 31, 0x24E3C4u);
    ctx->pc = 0x24E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3BCu;
    // 0x24e3c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24E3BCu, 0x24E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3C4u;
label_24e3c4:
    // 0x24e3c4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x24e3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24e3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24e3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24e3d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3d8: 0xc094378  jal         func_250DE0
    ctx->pc = 0x24E3D8u;
    SET_GPR_U32(ctx, 31, 0x24E3E0u);
    ctx->pc = 0x24E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3D8u;
    // 0x24e3dc: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x24E3D8u, 0x24E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3E0u;
label_24e3e0:
    // 0x24e3e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e3e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e3e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e3e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e3e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e3e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e3ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e3ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e3f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x24E3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E3F4u;
        // 0x24e3f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E3FCu;
    // 0x24e3fc: 0x0  nop
    ctx->pc = 0x24e3fcu;
    // NOP
label_24e400:
    // 0x24e400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e404: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24e404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24e408: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e40c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e410: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e414: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x24e414u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24e418: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24e418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24e41c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e41cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e420: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24e420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e424: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x24e424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x24e428: 0x1c5702b  sltu        $t6, $t6, $a1
    ctx->pc = 0x24e428u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24e42c: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E42Cu;
    {
        const bool branch_taken_0x24e42c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E42Cu;
        // 0x24e430: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e42c) {
            ctx->pc = 0x24E440u;
            goto label_24e440;
        }
    }
    ctx->pc = 0x24E434u;
    // 0x24e434: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24e434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24e438: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24E438u;
    SET_GPR_U32(ctx, 31, 0x24E440u);
    ctx->pc = 0x24E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E438u;
    // 0x24e43c: 0x24843770  addiu       $a0, $a0, 0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24E438u, 0x24E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E440u;
label_24e440:
    // 0x24e440: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x24e440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24e444: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x24e444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24e448: 0x22e2823  subu        $a1, $s1, $t6
    ctx->pc = 0x24e448u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x24e44c: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24e44cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24e450: 0x1d1702b  sltu        $t6, $t6, $s1
    ctx->pc = 0x24e450u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24e454: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x24E454u;
    {
        const bool branch_taken_0x24e454 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E454u;
        // 0x24e458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e454) {
            ctx->pc = 0x24E47Cu;
            goto label_24e47c;
        }
    }
    ctx->pc = 0x24E45Cu;
    // 0x24e45c: 0xc093a6c  jal         func_24E9B0
    ctx->pc = 0x24E45Cu;
    SET_GPR_U32(ctx, 31, 0x24E464u);
    ctx->pc = 0x24E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E45Cu;
    // 0x24e460: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x24E45Cu, 0x24E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E464u;
label_24e464:
    // 0x24e464: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e464u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24e468:
    // 0x24e468: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e468u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e46c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e46cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e470: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24e470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e474: 0x3e00008  jr          $ra
    ctx->pc = 0x24E474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E474u;
        // 0x24e478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E47Cu;
label_24e47c:
    // 0x24e47c: 0x51e0fffa  beql        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24E47Cu;
    {
        const bool branch_taken_0x24e47c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e47c) {
            ctx->pc = 0x24E480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E47Cu;
            // 0x24e480: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e468;
        }
    }
    ctx->pc = 0x24E484u;
    // 0x24e484: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24E484u;
    SET_GPR_U32(ctx, 31, 0x24E48Cu);
    ctx->pc = 0x24E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E484u;
    // 0x24e488: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24E484u, 0x24E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E48Cu;
label_24e48c:
    // 0x24e48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e494: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e498: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24E498u;
    SET_GPR_U32(ctx, 31, 0x24E4A0u);
    ctx->pc = 0x24E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E498u;
    // 0x24e49c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24E498u, 0x24E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4A0u;
label_24e4a0:
    // 0x24e4a0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x24e4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24e4a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24e4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24e4b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4b4: 0xc094378  jal         func_250DE0
    ctx->pc = 0x24E4B4u;
    SET_GPR_U32(ctx, 31, 0x24E4BCu);
    ctx->pc = 0x24E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4B4u;
    // 0x24e4b8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x24E4B4u, 0x24E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4BCu;
label_24e4bc:
    // 0x24e4bc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x24E4BCu;
    {
        const bool branch_taken_0x24e4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E4BCu;
        // 0x24e4c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e4bc) {
            ctx->pc = 0x24E468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e468;
        }
    }
    ctx->pc = 0x24E4C4u;
    // 0x24e4c4: 0x0  nop
    ctx->pc = 0x24e4c4u;
    // NOP
    ctx->pc = 0x24e4c8u;
}
