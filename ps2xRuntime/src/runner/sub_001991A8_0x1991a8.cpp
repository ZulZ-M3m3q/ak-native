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

// Function: sub_001991A8
// Address: 0x1991a8 - 0x199208
void sub_001991A8_0x1991a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001991A8_0x1991a8");
#endif

    switch (ctx->pc) {
        case 0x1991f0u: goto label_1991f0;
        default: break;
    }

    ctx->pc = 0x1991a8u;

    // 0x1991a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1991a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1991ac: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1991acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1991b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1991b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1991b4: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1991b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1991b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1991b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1991bc: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1991bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1991c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1991c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1991c4: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1991c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1991c8: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x1991c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x1991cc: 0x25ced690  addiu       $t6, $t6, -0x2970
    ctx->pc = 0x1991ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956688));
    // 0x1991d0: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x1991d0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1991d4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1991d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1991d8: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1991d8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1991dc: 0xac900020  sw          $s0, 0x20($a0)
    ctx->pc = 0x1991dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 16));
    // 0x1991e0: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x1991e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1991e4: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1991e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1991e8: 0xc066482  jal         func_199208
    ctx->pc = 0x1991E8u;
    SET_GPR_U32(ctx, 31, 0x1991F0u);
    ctx->pc = 0x1991ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1991E8u;
    // 0x1991ec: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199208u, 0x1991E8u, 0x1991F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1991F0u;
label_1991f0:
    // 0x1991f0: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x1991f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x1991f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1991f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1991f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1991f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1991fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1991fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199200: 0x3e00008  jr          $ra
    ctx->pc = 0x199200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199200u;
        // 0x199204: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199208u;
}
