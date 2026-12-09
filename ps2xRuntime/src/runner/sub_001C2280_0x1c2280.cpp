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

// Function: sub_001C2280
// Address: 0x1c2280 - 0x1c22c0
void sub_001C2280_0x1c2280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2280_0x1c2280");
#endif

    ctx->pc = 0x1c2280u;

    // 0x1c2280: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x1c2280u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
    // 0x1c2284: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c2284u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c2288: 0x258c3c80  addiu       $t4, $t4, 0x3C80
    ctx->pc = 0x1c2288u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15488));
    // 0x1c228c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c228cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c2290: 0x8d8d0014  lw          $t5, 0x14($t4)
    ctx->pc = 0x1c2290u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c2294: 0x25ced988  addiu       $t6, $t6, -0x2678
    ctx->pc = 0x1c2294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957448));
    // 0x1c2298: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c2298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c229c: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x1c229cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x1c22a0: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c22a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c22a4: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c22a4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c22a8: 0x25ab0010  addiu       $t3, $t5, 0x10
    ctx->pc = 0x1c22a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1c22ac: 0xe5ac000c  swc1        $f12, 0xC($t5)
    ctx->pc = 0x1c22acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 12), bits); }
    // 0x1c22b0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c22b0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c22b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C22B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C22B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22B4u;
        // 0x1c22b8: 0xad8b0014  sw          $t3, 0x14($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C22B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C22BCu;
    // 0x1c22bc: 0x0  nop
    ctx->pc = 0x1c22bcu;
    // NOP
    ctx->pc = 0x1c22c0u;
}
