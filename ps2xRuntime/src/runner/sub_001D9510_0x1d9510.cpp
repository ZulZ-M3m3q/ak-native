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

// Function: sub_001D9510
// Address: 0x1d9510 - 0x1d95f8
void sub_001D9510_0x1d9510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9510_0x1d9510");
#endif

    switch (ctx->pc) {
        case 0x1d9534u: goto label_1d9534;
        case 0x1d953cu: goto label_1d953c;
        case 0x1d955cu: goto label_1d955c;
        case 0x1d956cu: goto label_1d956c;
        case 0x1d9590u: goto label_1d9590;
        case 0x1d9598u: goto label_1d9598;
        case 0x1d95a0u: goto label_1d95a0;
        case 0x1d95f0u: goto label_1d95f0;
        default: break;
    }

    ctx->pc = 0x1d9510u;

    // 0x1d9510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d9514: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9518: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d9518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d951c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d951cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d9520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d9524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d9524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9528: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9528u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d952c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D952Cu;
    SET_GPR_U32(ctx, 31, 0x1D9534u);
    ctx->pc = 0x1D9530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D952Cu;
    // 0x1d9530: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D952Cu, 0x1D9534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9534u;
label_1d9534:
    // 0x1d9534: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D9534u;
    SET_GPR_U32(ctx, 31, 0x1D953Cu);
    ctx->pc = 0x1D9538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9534u;
    // 0x1d9538: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D9534u, 0x1D953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D953Cu;
label_1d953c:
    // 0x1d953c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D953Cu;
    {
        const bool branch_taken_0x1d953c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D953Cu;
        // 0x1d9540: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d953c) {
            ctx->pc = 0x1D9590u;
            goto label_1d9590;
        }
    }
    ctx->pc = 0x1D9544u;
    // 0x1d9544: 0x3c040c00  lui         $a0, 0xC00
    ctx->pc = 0x1d9544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3072 << 16));
    // 0x1d9548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d954c: 0x2242025  or          $a0, $s1, $a0
    ctx->pc = 0x1d954cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x1d9550: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9554: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9554u;
    SET_GPR_U32(ctx, 31, 0x1D955Cu);
    ctx->pc = 0x1D9558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9554u;
    // 0x1d9558: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9554u, 0x1D955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D955Cu;
label_1d955c:
    // 0x1d955c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d955cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9564: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D9564u;
    SET_GPR_U32(ctx, 31, 0x1D956Cu);
    ctx->pc = 0x1D9568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9564u;
    // 0x1d9568: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D9564u, 0x1D956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D956Cu;
label_1d956c:
    // 0x1d956c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d956cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d9570: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d9570u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9574: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d9574u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d9578: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d9578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d957c: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d957cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d9580: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d9580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9584: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9588: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9588u;
        // 0x1d958c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9590u;
label_1d9590:
    // 0x1d9590: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9590u;
    SET_GPR_U32(ctx, 31, 0x1D9598u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9590u, 0x1D9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9598u;
label_1d9598:
    // 0x1d9598: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D9598u;
    {
        const bool branch_taken_0x1d9598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9598) {
            ctx->pc = 0x1D9534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9534;
        }
    }
    ctx->pc = 0x1D95A0u;
label_1d95a0:
    // 0x1d95a0: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d95a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d95a4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1d95a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1d95a8: 0x25ef0d40  addiu       $t7, $t7, 0xD40
    ctx->pc = 0x1d95a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d95ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d95acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d95b0: 0x8ded0200  lw          $t5, 0x200($t7)
    ctx->pc = 0x1d95b0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x440F40u));
    // 0x1d95b4: 0x1ae1025  or          $v0, $t5, $t6
    ctx->pc = 0x1d95b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1d95b8: 0x1ae7024  and         $t6, $t5, $t6
    ctx->pc = 0x1d95b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1d95bc: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x1D95BCu;
    {
        const bool branch_taken_0x1d95bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95BCu;
        // 0x1d95c0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95bc) {
            ctx->pc = 0x1D95F0u;
            goto label_1d95f0;
        }
    }
    ctx->pc = 0x1D95C4u;
    // 0x1d95c4: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d95c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d95c8: 0x25ef0f70  addiu       $t7, $t7, 0xF70
    ctx->pc = 0x1d95c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3952));
    // 0x1d95cc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1d95ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1d95d0: 0x8deefffc  lw          $t6, -0x4($t7)
    ctx->pc = 0x1d95d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d95d4: 0x1ae7024  and         $t6, $t5, $t6
    ctx->pc = 0x1d95d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1d95d8: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D95D8u;
    {
        const bool branch_taken_0x1d95d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d95d8) {
            ctx->pc = 0x1D95DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D95D8u;
            // 0x1d95dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D95F0u;
            goto label_1d95f0;
        }
    }
    ctx->pc = 0x1D95E0u;
    // 0x1d95e0: 0x3c0ffffe  lui         $t7, 0xFFFE
    ctx->pc = 0x1d95e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65534 << 16));
    // 0x1d95e4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d95e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d95e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D95E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95E8u;
        // 0x1d95ec: 0x1af1024  and         $v0, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D95E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D95F0u;
label_1d95f0:
    // 0x1d95f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D95F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D95F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D95F8u;
}
