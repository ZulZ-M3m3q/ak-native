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

// Function: sub_0010F380
// Address: 0x10f380 - 0x10f4b0
void sub_0010F380_0x10f380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F380_0x10f380");
#endif

    switch (ctx->pc) {
        case 0x10f390u: goto label_10f390;
        case 0x10f3acu: goto label_10f3ac;
        case 0x10f404u: goto label_10f404;
        case 0x10f40cu: goto label_10f40c;
        case 0x10f410u: goto label_10f410;
        case 0x10f430u: goto label_10f430;
        case 0x10f438u: goto label_10f438;
        case 0x10f440u: goto label_10f440;
        case 0x10f448u: goto label_10f448;
        case 0x10f450u: goto label_10f450;
        case 0x10f458u: goto label_10f458;
        case 0x10f460u: goto label_10f460;
        case 0x10f468u: goto label_10f468;
        case 0x10f470u: goto label_10f470;
        case 0x10f478u: goto label_10f478;
        case 0x10f480u: goto label_10f480;
        case 0x10f488u: goto label_10f488;
        case 0x10f490u: goto label_10f490;
        case 0x10f498u: goto label_10f498;
        case 0x10f4a0u: goto label_10f4a0;
        case 0x10f4a8u: goto label_10f4a8;
        default: break;
    }

    ctx->pc = 0x10f380u;

    // 0x10f380: 0xa0a00088  sb          $zero, 0x88($a1)
    ctx->pc = 0x10f380u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10f384: 0x3e00008  jr          $ra
    ctx->pc = 0x10F384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F384u;
        // 0x10f388: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F38Cu;
    // 0x10f38c: 0x0  nop
    ctx->pc = 0x10f38cu;
    // NOP
label_10f390:
    // 0x10f390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f398: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f39c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10f39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10f3a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10f3a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f3a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10f3a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f3a8: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x10f3a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_10f3ac:
    // 0x10f3ac: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10f3acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10f3b0: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x10f3b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f3b4: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10f3b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10f3b8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x10f3b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x10f3bc: 0x1cf2821  addu        $a1, $t6, $t7
    ctx->pc = 0x10f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10f3c0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10f3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f3c4: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x10F3C4u;
    {
        const bool branch_taken_0x10f3c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F3C4u;
        // 0x10f3c8: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f3c4) {
            ctx->pc = 0x10F40Cu;
            goto label_10f40c;
        }
    }
    ctx->pc = 0x10F3CCu;
    // 0x10f3cc: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x10f3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10f3d0: 0x340e8008  ori         $t6, $zero, 0x8008
    ctx->pc = 0x10f3d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10f3d4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x10f3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10f3d8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10f3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10f3dc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10f3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10f3e0: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10f3e0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10f3e4: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x10F3E4u;
    {
        const bool branch_taken_0x10f3e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F3E4u;
        // 0x10f3e8: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f3e4) {
            ctx->pc = 0x10F40Cu;
            goto label_10f40c;
        }
    }
    ctx->pc = 0x10F3ECu;
    // 0x10f3ec: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10f3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10f3f0: 0x25ce518c  addiu       $t6, $t6, 0x518C
    ctx->pc = 0x10f3f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20876));
    // 0x10f3f4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10f3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10f3f8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10f3f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10f3fc: 0x1a00008  jr          $t5
    ctx->pc = 0x10F3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10F404u: goto label_10f404;
            case 0x10F40Cu: goto label_10f40c;
            case 0x10F430u: goto label_10f430;
            case 0x10F440u: goto label_10f440;
            case 0x10F450u: goto label_10f450;
            case 0x10F460u: goto label_10f460;
            case 0x10F470u: goto label_10f470;
            case 0x10F480u: goto label_10f480;
            case 0x10F490u: goto label_10f490;
            case 0x10F4A0u: goto label_10f4a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F3FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10F404u;
label_10f404:
    // 0x10f404: 0xc043920  jal         func_10E480
    ctx->pc = 0x10F404u;
    SET_GPR_U32(ctx, 31, 0x10F40Cu);
    ctx->pc = 0x10F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F404u;
    // 0x10f408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E480u, 0x10F404u, 0x10F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F40Cu;
label_10f40c:
    // 0x10f40c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10f40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10f410:
    // 0x10f410: 0x2e2f0048  sltiu       $t7, $s1, 0x48
    ctx->pc = 0x10f410u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10f414: 0x15e0ffe5  bnez        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x10F414u;
    {
        const bool branch_taken_0x10f414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F414u;
        // 0x10f418: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f414) {
            ctx->pc = 0x10F3ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f3ac;
        }
    }
    ctx->pc = 0x10F41Cu;
    // 0x10f41c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f41cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f420: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f420u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10f424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f428: 0x3e00008  jr          $ra
    ctx->pc = 0x10F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F428u;
        // 0x10f42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F430u;
label_10f430:
    // 0x10f430: 0xc043a4c  jal         func_10E930
    ctx->pc = 0x10F430u;
    SET_GPR_U32(ctx, 31, 0x10F438u);
    ctx->pc = 0x10F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F430u;
    // 0x10f434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E930u, 0x10F430u, 0x10F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F438u;
label_10f438:
    // 0x10f438: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x10F438u;
    {
        const bool branch_taken_0x10f438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F438u;
        // 0x10f43c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f438) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F440u;
label_10f440:
    // 0x10f440: 0xc043aae  jal         func_10EAB8
    ctx->pc = 0x10F440u;
    SET_GPR_U32(ctx, 31, 0x10F448u);
    ctx->pc = 0x10F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F440u;
    // 0x10f444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EAB8u, 0x10F440u, 0x10F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F448u;
label_10f448:
    // 0x10f448: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x10F448u;
    {
        const bool branch_taken_0x10f448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F448u;
        // 0x10f44c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f448) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F450u;
label_10f450:
    // 0x10f450: 0xc043b08  jal         func_10EC20
    ctx->pc = 0x10F450u;
    SET_GPR_U32(ctx, 31, 0x10F458u);
    ctx->pc = 0x10F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F450u;
    // 0x10f454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EC20u, 0x10F450u, 0x10F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F458u;
label_10f458:
    // 0x10f458: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x10F458u;
    {
        const bool branch_taken_0x10f458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F458u;
        // 0x10f45c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f458) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F460u;
label_10f460:
    // 0x10f460: 0xc043c34  jal         func_10F0D0
    ctx->pc = 0x10F460u;
    SET_GPR_U32(ctx, 31, 0x10F468u);
    ctx->pc = 0x10F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F460u;
    // 0x10f464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F0D0u, 0x10F460u, 0x10F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F468u;
label_10f468:
    // 0x10f468: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x10F468u;
    {
        const bool branch_taken_0x10f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F468u;
        // 0x10f46c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f468) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F470u;
label_10f470:
    // 0x10f470: 0xc043cae  jal         func_10F2B8
    ctx->pc = 0x10F470u;
    SET_GPR_U32(ctx, 31, 0x10F478u);
    ctx->pc = 0x10F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F470u;
    // 0x10f474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F2B8u, 0x10F470u, 0x10F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F478u;
label_10f478:
    // 0x10f478: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x10F478u;
    {
        const bool branch_taken_0x10f478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F478u;
        // 0x10f47c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f478) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F480u;
label_10f480:
    // 0x10f480: 0xc043c66  jal         func_10F198
    ctx->pc = 0x10F480u;
    SET_GPR_U32(ctx, 31, 0x10F488u);
    ctx->pc = 0x10F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F480u;
    // 0x10f484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F198u, 0x10F480u, 0x10F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F488u;
label_10f488:
    // 0x10f488: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x10F488u;
    {
        const bool branch_taken_0x10f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F488u;
        // 0x10f48c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f488) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F490u;
label_10f490:
    // 0x10f490: 0xc043b70  jal         func_10EDC0
    ctx->pc = 0x10F490u;
    SET_GPR_U32(ctx, 31, 0x10F498u);
    ctx->pc = 0x10F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F490u;
    // 0x10f494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDC0u, 0x10F490u, 0x10F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F498u;
label_10f498:
    // 0x10f498: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x10F498u;
    {
        const bool branch_taken_0x10f498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F498u;
        // 0x10f49c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f498) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F4A0u;
label_10f4a0:
    // 0x10f4a0: 0xc043bca  jal         func_10EF28
    ctx->pc = 0x10F4A0u;
    SET_GPR_U32(ctx, 31, 0x10F4A8u);
    ctx->pc = 0x10F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F4A0u;
    // 0x10f4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EF28u, 0x10F4A0u, 0x10F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F4A8u;
label_10f4a8:
    // 0x10f4a8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x10F4A8u;
    {
        const bool branch_taken_0x10f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4A8u;
        // 0x10f4ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f4a8) {
            ctx->pc = 0x10F410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f410;
        }
    }
    ctx->pc = 0x10F4B0u;
}
