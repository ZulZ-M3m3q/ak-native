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

// Function: sub_001F2518
// Address: 0x1f2518 - 0x1f25c8
void sub_001F2518_0x1f2518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2518_0x1f2518");
#endif

    switch (ctx->pc) {
        case 0x1f2554u: goto label_1f2554;
        case 0x1f2568u: goto label_1f2568;
        case 0x1f2588u: goto label_1f2588;
        case 0x1f259cu: goto label_1f259c;
        case 0x1f25b8u: goto label_1f25b8;
        default: break;
    }

    ctx->pc = 0x1f2518u;

    // 0x1f2518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f251c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f251cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f2520: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f2520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f2524: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f2524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f2528: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f2528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f252c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f252cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f2530: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1f2530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f2534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f2538: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f2538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f253c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f253cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f2540: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f2540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f2544: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2544u;
    {
        const bool branch_taken_0x1f2544 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2544u;
        // 0x1f2548: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2544) {
            ctx->pc = 0x1F259Cu;
            goto label_1f259c;
        }
    }
    ctx->pc = 0x1F254Cu;
    // 0x1f254c: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F254Cu;
    SET_GPR_U32(ctx, 31, 0x1F2554u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F254Cu, 0x1F2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2554u;
label_1f2554:
    // 0x1f2554: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f2554u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f2558: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f2558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f255c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2560: 0xc080f48  jal         func_203D20
    ctx->pc = 0x1F2560u;
    SET_GPR_U32(ctx, 31, 0x1F2568u);
    ctx->pc = 0x1F2564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2560u;
    // 0x1f2564: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203D20u, 0x1F2560u, 0x1F2568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2568u;
label_1f2568:
    // 0x1f2568: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f2568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f256c: 0x11f20012  beq         $t7, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F256Cu;
    {
        const bool branch_taken_0x1f256c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F256Cu;
        // 0x1f2570: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f256c) {
            ctx->pc = 0x1F25B8u;
            goto label_1f25b8;
        }
    }
    ctx->pc = 0x1F2574u;
    // 0x1f2574: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f2574u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f2578: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2578u;
    {
        const bool branch_taken_0x1f2578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2578) {
            ctx->pc = 0x1F257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2578u;
            // 0x1f257c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F25BCu;
            goto label_1f25bc;
        }
    }
    ctx->pc = 0x1F2580u;
    // 0x1f2580: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2580u;
    SET_GPR_U32(ctx, 31, 0x1F2588u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2580u, 0x1F2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2588u;
label_1f2588:
    // 0x1f2588: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f2588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f258c: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f258cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f2590: 0x51cf000a  beql        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2590u;
    {
        const bool branch_taken_0x1f2590 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f2590) {
            ctx->pc = 0x1F2594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2590u;
            // 0x1f2594: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F25BCu;
            goto label_1f25bc;
        }
    }
    ctx->pc = 0x1F2598u;
    // 0x1f2598: 0xfe710000  sd          $s1, 0x0($s3)
    ctx->pc = 0x1f2598u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 17));
label_1f259c:
    // 0x1f259c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f259cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f25a0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f25a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f25a4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f25a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f25a8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f25a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f25ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f25acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f25b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F25B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25B0u;
        // 0x1f25b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F25B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F25B8u;
label_1f25b8:
    // 0x1f25b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f25b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f25bc:
    // 0x1f25bc: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f25bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f25c0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F25C0u;
    {
        const bool branch_taken_0x1f25c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25C0u;
        // 0x1f25c4: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25c0) {
            ctx->pc = 0x1F259Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f259c;
        }
    }
    ctx->pc = 0x1F25C8u;
}
