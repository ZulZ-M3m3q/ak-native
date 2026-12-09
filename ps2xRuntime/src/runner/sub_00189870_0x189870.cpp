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

// Function: sub_00189870
// Address: 0x189870 - 0x1898c0
void sub_00189870_0x189870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189870_0x189870");
#endif

    switch (ctx->pc) {
        case 0x189890u: goto label_189890;
        default: break;
    }

    ctx->pc = 0x189870u;

    // 0x189870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x189870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x189874: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x189874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x189878: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x189878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18987c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18987cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x189880: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x189880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x189884: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x189884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189888: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x189888u;
    SET_GPR_U32(ctx, 31, 0x189890u);
    ctx->pc = 0x18988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189888u;
    // 0x18988c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x189888u, 0x189890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189890u;
label_189890:
    // 0x189890: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x189890u;
    {
        const bool branch_taken_0x189890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189890u;
        // 0x189894: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189890) {
            ctx->pc = 0x1898A8u;
            goto label_1898a8;
        }
    }
    ctx->pc = 0x189898u;
    // 0x189898: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x189898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18989c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x18989cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1898a0: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1898a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1898a4: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x1898a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
label_1898a8:
    // 0x1898a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1898a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1898ac: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1898acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1898b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1898b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1898b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1898B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1898B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1898B4u;
        // 0x1898b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1898B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1898BCu;
    // 0x1898bc: 0x0  nop
    ctx->pc = 0x1898bcu;
    // NOP
    ctx->pc = 0x1898c0u;
}
