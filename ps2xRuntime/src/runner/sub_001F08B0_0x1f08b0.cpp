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

// Function: sub_001F08B0
// Address: 0x1f08b0 - 0x1f0910
void sub_001F08B0_0x1f08b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F08B0_0x1f08b0");
#endif

    switch (ctx->pc) {
        case 0x1f08dcu: goto label_1f08dc;
        case 0x1f08e8u: goto label_1f08e8;
        default: break;
    }

    ctx->pc = 0x1f08b0u;

    // 0x1f08b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f08b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f08b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f08b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f08b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f08b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f08bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f08bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f08c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f08c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08c4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1f08c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1f08c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f08c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08cc: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f08ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f08d0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F08D0u;
    {
        const bool branch_taken_0x1f08d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08D0u;
        // 0x1f08d4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08d0) {
            ctx->pc = 0x1F08F8u;
            goto label_1f08f8;
        }
    }
    ctx->pc = 0x1F08D8u;
    // 0x1f08d8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1f08d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f08dc:
    // 0x1f08dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f08dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08e0: 0xc07c244  jal         func_1F0910
    ctx->pc = 0x1F08E0u;
    SET_GPR_U32(ctx, 31, 0x1F08E8u);
    ctx->pc = 0x1F08E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08E0u;
    // 0x1f08e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0910u, 0x1F08E0u, 0x1F08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08E8u;
label_1f08e8:
    // 0x1f08e8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1f08e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1f08ec: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f08ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f08f0: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F08F0u;
    {
        const bool branch_taken_0x1f08f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f08f0) {
            ctx->pc = 0x1F08F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F08F0u;
            // 0x1f08f4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F08DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f08dc;
        }
    }
    ctx->pc = 0x1F08F8u;
label_1f08f8:
    // 0x1f08f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f08f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f08fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f08fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f0900: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f0900u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0904: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f0904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f0908: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0908u;
        // 0x1f090c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0910u;
}
