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

// Function: sub_00133568
// Address: 0x133568 - 0x1335e8
void sub_00133568_0x133568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133568_0x133568");
#endif

    switch (ctx->pc) {
        case 0x133568u: goto label_133568;
        case 0x13356cu: goto label_13356c;
        case 0x133570u: goto label_133570;
        case 0x133574u: goto label_133574;
        case 0x133578u: goto label_133578;
        case 0x13357cu: goto label_13357c;
        case 0x133580u: goto label_133580;
        case 0x133584u: goto label_133584;
        case 0x133588u: goto label_133588;
        case 0x13358cu: goto label_13358c;
        case 0x133590u: goto label_133590;
        case 0x133594u: goto label_133594;
        case 0x133598u: goto label_133598;
        case 0x13359cu: goto label_13359c;
        case 0x1335a0u: goto label_1335a0;
        case 0x1335a4u: goto label_1335a4;
        case 0x1335a8u: goto label_1335a8;
        case 0x1335acu: goto label_1335ac;
        case 0x1335b0u: goto label_1335b0;
        case 0x1335b4u: goto label_1335b4;
        case 0x1335b8u: goto label_1335b8;
        case 0x1335bcu: goto label_1335bc;
        case 0x1335c0u: goto label_1335c0;
        case 0x1335c4u: goto label_1335c4;
        case 0x1335c8u: goto label_1335c8;
        case 0x1335ccu: goto label_1335cc;
        case 0x1335d0u: goto label_1335d0;
        case 0x1335d4u: goto label_1335d4;
        case 0x1335d8u: goto label_1335d8;
        case 0x1335dcu: goto label_1335dc;
        case 0x1335e0u: goto label_1335e0;
        case 0x1335e4u: goto label_1335e4;
        default: break;
    }

    ctx->pc = 0x133568u;

label_133568:
    // 0x133568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13356c:
    // 0x13356c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x13356cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133570:
    // 0x133570: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_133574:
    // 0x133574: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_133578:
    // 0x133578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_13357c:
    // 0x13357c: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_133580:
    if (ctx->pc == 0x133580u) {
        ctx->pc = 0x133580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13357Cu;
        // 0x133580: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133584u;
        goto label_133584;
    }
    ctx->pc = 0x13357Cu;
    {
        const bool branch_taken_0x13357c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x133580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13357Cu;
        // 0x133580: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13357c) {
            ctx->pc = 0x1335C4u;
            goto label_1335c4;
        }
    }
    ctx->pc = 0x133584u;
label_133584:
    // 0x133584: 0xc04e254  jal         func_138950
label_133588:
    if (ctx->pc == 0x133588u) {
        ctx->pc = 0x13358Cu;
        goto label_13358c;
    }
    ctx->pc = 0x133584u;
    SET_GPR_U32(ctx, 31, 0x13358Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133584u, 0x13358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13358Cu;
label_13358c:
    // 0x13358c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133590:
    // 0x133590: 0xc04e37c  jal         func_138DF0
label_133594:
    if (ctx->pc == 0x133594u) {
        ctx->pc = 0x133594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133590u;
        // 0x133594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133598u;
        goto label_133598;
    }
    ctx->pc = 0x133590u;
    SET_GPR_U32(ctx, 31, 0x133598u);
    ctx->pc = 0x133594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133590u;
    // 0x133594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x133590u, 0x133598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133598u;
label_133598:
    // 0x133598: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x133598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13359c:
    // 0x13359c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13359cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1335a0:
    // 0x1335a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1335a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1335a4:
    // 0x1335a4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1335a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1335a8:
    // 0x1335a8: 0x40f809  jalr        $v0
label_1335ac:
    if (ctx->pc == 0x1335ACu) {
        ctx->pc = 0x1335B0u;
        goto label_1335b0;
    }
    ctx->pc = 0x1335A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1335B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1335A8u, 0x1335B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1335B0u;
label_1335b0:
    // 0x1335b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1335b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1335b4:
    // 0x1335b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1335b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1335b8:
    // 0x1335b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1335b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1335bc:
    // 0x1335bc: 0x3e00008  jr          $ra
label_1335c0:
    if (ctx->pc == 0x1335C0u) {
        ctx->pc = 0x1335C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335BCu;
        // 0x1335c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1335C4u;
        goto label_1335c4;
    }
    ctx->pc = 0x1335BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1335C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335BCu;
        // 0x1335c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1335BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1335C4u;
label_1335c4:
    // 0x1335c4: 0xc04db8e  jal         func_136E38
label_1335c8:
    if (ctx->pc == 0x1335C8u) {
        ctx->pc = 0x1335C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335C4u;
        // 0x1335c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1335CCu;
        goto label_1335cc;
    }
    ctx->pc = 0x1335C4u;
    SET_GPR_U32(ctx, 31, 0x1335CCu);
    ctx->pc = 0x1335C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335C4u;
    // 0x1335c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x1335C4u, 0x1335CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335CCu;
label_1335cc:
    // 0x1335cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1335ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1335d0:
    // 0x1335d0: 0xc04e254  jal         func_138950
label_1335d4:
    if (ctx->pc == 0x1335D4u) {
        ctx->pc = 0x1335D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335D0u;
        // 0x1335d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1335D8u;
        goto label_1335d8;
    }
    ctx->pc = 0x1335D0u;
    SET_GPR_U32(ctx, 31, 0x1335D8u);
    ctx->pc = 0x1335D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335D0u;
    // 0x1335d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1335D0u, 0x1335D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335D8u;
label_1335d8:
    // 0x1335d8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1335d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1335dc:
    // 0x1335dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1335dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1335e0:
    // 0x1335e0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_1335e4:
    if (ctx->pc == 0x1335E4u) {
        ctx->pc = 0x1335E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335E0u;
        // 0x1335e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1335E8u;
        goto label_fallthrough_0x1335e0;
    }
    ctx->pc = 0x1335E0u;
    {
        const bool branch_taken_0x1335e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1335E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335E0u;
        // 0x1335e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1335e0) {
            ctx->pc = 0x1335A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1335a4;
        }
    }
label_fallthrough_0x1335e0:
    ctx->pc = 0x1335E8u;
}
