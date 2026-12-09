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

// Function: sub_002478A0
// Address: 0x2478a0 - 0x247920
void sub_002478A0_0x2478a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002478A0_0x2478a0");
#endif

    switch (ctx->pc) {
        case 0x2478a0u: goto label_2478a0;
        case 0x2478a4u: goto label_2478a4;
        case 0x2478a8u: goto label_2478a8;
        case 0x2478acu: goto label_2478ac;
        case 0x2478b0u: goto label_2478b0;
        case 0x2478b4u: goto label_2478b4;
        case 0x2478b8u: goto label_2478b8;
        case 0x2478bcu: goto label_2478bc;
        case 0x2478c0u: goto label_2478c0;
        case 0x2478c4u: goto label_2478c4;
        case 0x2478c8u: goto label_2478c8;
        case 0x2478ccu: goto label_2478cc;
        case 0x2478d0u: goto label_2478d0;
        case 0x2478d4u: goto label_2478d4;
        case 0x2478d8u: goto label_2478d8;
        case 0x2478dcu: goto label_2478dc;
        case 0x2478e0u: goto label_2478e0;
        case 0x2478e4u: goto label_2478e4;
        case 0x2478e8u: goto label_2478e8;
        case 0x2478ecu: goto label_2478ec;
        case 0x2478f0u: goto label_2478f0;
        case 0x2478f4u: goto label_2478f4;
        case 0x2478f8u: goto label_2478f8;
        case 0x2478fcu: goto label_2478fc;
        case 0x247900u: goto label_247900;
        case 0x247904u: goto label_247904;
        case 0x247908u: goto label_247908;
        case 0x24790cu: goto label_24790c;
        case 0x247910u: goto label_247910;
        case 0x247914u: goto label_247914;
        case 0x247918u: goto label_247918;
        case 0x24791cu: goto label_24791c;
        default: break;
    }

    ctx->pc = 0x2478a0u;

label_2478a0:
    // 0x2478a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2478a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2478a4:
    // 0x2478a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2478a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2478a8:
    // 0x2478a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2478a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2478ac:
    // 0x2478ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2478acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2478b0:
    // 0x2478b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2478b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2478b4:
    // 0x2478b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2478b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2478b8:
    // 0x2478b8: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x2478b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_2478bc:
    // 0x2478bc: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2478bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2478c0:
    // 0x2478c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2478c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2478c4:
    // 0x2478c4: 0x8dc200b0  lw          $v0, 0xB0($t6)
    ctx->pc = 0x2478c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 176)));
label_2478c8:
    // 0x2478c8: 0x40f809  jalr        $v0
label_2478cc:
    if (ctx->pc == 0x2478CCu) {
        ctx->pc = 0x2478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478C8u;
        // 0x2478cc: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2478D0u;
        goto label_2478d0;
    }
    ctx->pc = 0x2478C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2478D0u);
        ctx->pc = 0x2478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478C8u;
        // 0x2478cc: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2478C8u, 0x2478D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2478D0u;
label_2478d0:
    // 0x2478d0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_2478d4:
    if (ctx->pc == 0x2478D4u) {
        ctx->pc = 0x2478D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478D0u;
        // 0x2478d4: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2478D8u;
        goto label_2478d8;
    }
    ctx->pc = 0x2478D0u;
    {
        const bool branch_taken_0x2478d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2478d0) {
            ctx->pc = 0x2478D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2478D0u;
            // 0x2478d4: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247914u;
            goto label_247914;
        }
    }
    ctx->pc = 0x2478D8u;
label_2478d8:
    // 0x2478d8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2478d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2478dc:
    // 0x2478dc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2478dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2478e0:
    // 0x2478e0: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x2478e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_2478e4:
    // 0x2478e4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_2478e8:
    if (ctx->pc == 0x2478E8u) {
        ctx->pc = 0x2478E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478E4u;
        // 0x2478e8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2478ECu;
        goto label_2478ec;
    }
    ctx->pc = 0x2478E4u;
    {
        const bool branch_taken_0x2478e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478E4u;
        // 0x2478e8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478e4) {
            ctx->pc = 0x2478FCu;
            goto label_2478fc;
        }
    }
    ctx->pc = 0x2478ECu;
label_2478ec:
    // 0x2478ec: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2478ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2478f0:
    // 0x2478f0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2478f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2478f4:
    // 0x2478f4: 0x1c0f809  jalr        $t6
label_2478f8:
    if (ctx->pc == 0x2478F8u) {
        ctx->pc = 0x2478FCu;
        goto label_2478fc;
    }
    ctx->pc = 0x2478F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2478FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2478F4u, 0x2478FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2478FCu;
label_2478fc:
    // 0x2478fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2478fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_247900:
    // 0x247900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247904:
    // 0x247904: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247908:
    // 0x247908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24790c:
    // 0x24790c: 0x3e00008  jr          $ra
label_247910:
    if (ctx->pc == 0x247910u) {
        ctx->pc = 0x247910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24790Cu;
        // 0x247910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247914u;
        goto label_247914;
    }
    ctx->pc = 0x24790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24790Cu;
        // 0x247910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24790Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247914u;
label_247914:
    // 0x247914: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_247918:
    if (ctx->pc == 0x247918u) {
        ctx->pc = 0x247918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247914u;
        // 0x247918: 0x25e40004  addiu       $a0, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24791Cu;
        goto label_24791c;
    }
    ctx->pc = 0x247914u;
    {
        const bool branch_taken_0x247914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247914u;
        // 0x247918: 0x25e40004  addiu       $a0, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247914) {
            ctx->pc = 0x2478DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2478dc;
        }
    }
    ctx->pc = 0x24791Cu;
label_24791c:
    // 0x24791c: 0x0  nop
    ctx->pc = 0x24791cu;
    // NOP
    ctx->pc = 0x247920u;
}
