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

// Function: sub_001F2468
// Address: 0x1f2468 - 0x1f2518
void sub_001F2468_0x1f2468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2468_0x1f2468");
#endif

    switch (ctx->pc) {
        case 0x1f24a4u: goto label_1f24a4;
        case 0x1f24b8u: goto label_1f24b8;
        case 0x1f24d8u: goto label_1f24d8;
        case 0x1f24ecu: goto label_1f24ec;
        case 0x1f2508u: goto label_1f2508;
        default: break;
    }

    ctx->pc = 0x1f2468u;

    // 0x1f2468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f246c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f246cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f2470: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f2470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f2474: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f2474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f2478: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f2478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f247c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f247cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f2480: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1f2480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2484: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f2484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f2488: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f2488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f248c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f248cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f2490: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f2490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f2494: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2494u;
    {
        const bool branch_taken_0x1f2494 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2494u;
        // 0x1f2498: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2494) {
            ctx->pc = 0x1F24ECu;
            goto label_1f24ec;
        }
    }
    ctx->pc = 0x1F249Cu;
    // 0x1f249c: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F249Cu;
    SET_GPR_U32(ctx, 31, 0x1F24A4u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F249Cu, 0x1F24A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F24A4u;
label_1f24a4:
    // 0x1f24a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f24a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f24a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f24a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f24ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f24acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f24b0: 0xc080e1a  jal         func_203868
    ctx->pc = 0x1F24B0u;
    SET_GPR_U32(ctx, 31, 0x1F24B8u);
    ctx->pc = 0x1F24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F24B0u;
    // 0x1f24b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203868u, 0x1F24B0u, 0x1F24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F24B8u;
label_1f24b8:
    // 0x1f24b8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f24b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f24bc: 0x11f20012  beq         $t7, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F24BCu;
    {
        const bool branch_taken_0x1f24bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24BCu;
        // 0x1f24c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24bc) {
            ctx->pc = 0x1F2508u;
            goto label_1f2508;
        }
    }
    ctx->pc = 0x1F24C4u;
    // 0x1f24c4: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f24c4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f24c8: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F24C8u;
    {
        const bool branch_taken_0x1f24c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f24c8) {
            ctx->pc = 0x1F24CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F24C8u;
            // 0x1f24cc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F250Cu;
            goto label_1f250c;
        }
    }
    ctx->pc = 0x1F24D0u;
    // 0x1f24d0: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F24D0u;
    SET_GPR_U32(ctx, 31, 0x1F24D8u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F24D0u, 0x1F24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F24D8u;
label_1f24d8:
    // 0x1f24d8: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f24d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f24dc: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f24dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f24e0: 0x51cf000a  beql        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F24E0u;
    {
        const bool branch_taken_0x1f24e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f24e0) {
            ctx->pc = 0x1F24E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F24E0u;
            // 0x1f24e4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F250Cu;
            goto label_1f250c;
        }
    }
    ctx->pc = 0x1F24E8u;
    // 0x1f24e8: 0xfe710000  sd          $s1, 0x0($s3)
    ctx->pc = 0x1f24e8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 17));
label_1f24ec:
    // 0x1f24ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f24ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f24f0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f24f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f24f4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f24f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f24f8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f24f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f24fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f24fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2500: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2500u;
        // 0x1f2504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2508u;
label_1f2508:
    // 0x1f2508: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f2508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f250c:
    // 0x1f250c: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f250cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f2510: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F2510u;
    {
        const bool branch_taken_0x1f2510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2510u;
        // 0x1f2514: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2510) {
            ctx->pc = 0x1F24ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f24ec;
        }
    }
    ctx->pc = 0x1F2518u;
}
