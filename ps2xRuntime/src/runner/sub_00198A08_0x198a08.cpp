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

// Function: sub_00198A08
// Address: 0x198a08 - 0x198a50
void sub_00198A08_0x198a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A08_0x198a08");
#endif

    ctx->pc = 0x198a08u;

    // 0x198a08: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x198a08u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
    // 0x198a0c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x198a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x198a10: 0x258c3c80  addiu       $t4, $t4, 0x3C80
    ctx->pc = 0x198a10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15488));
    // 0x198a14: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x198a14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x198a18: 0x8d8d0014  lw          $t5, 0x14($t4)
    ctx->pc = 0x198a18u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x198a1c: 0x25ced260  addiu       $t6, $t6, -0x2DA0
    ctx->pc = 0x198a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955616));
    // 0x198a20: 0x25efd4a0  addiu       $t7, $t7, -0x2B60
    ctx->pc = 0x198a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956192));
    // 0x198a24: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x198a24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x198a28: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x198a28u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x198a2c: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x198a2cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x198a30: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x198a30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x198a34: 0xf9bc0010  sqc2        $vf28, 0x10($t5)
    ctx->pc = 0x198a34u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x198a38: 0xf9bd0020  sqc2        $vf29, 0x20($t5)
    ctx->pc = 0x198a38u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x198a3c: 0xf9be0030  sqc2        $vf30, 0x30($t5)
    ctx->pc = 0x198a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x198a40: 0xf9bf0040  sqc2        $vf31, 0x40($t5)
    ctx->pc = 0x198a40u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x198a44: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x198a44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x198a48: 0x3e00008  jr          $ra
    ctx->pc = 0x198A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A48u;
        // 0x198a4c: 0xad8d0014  sw          $t5, 0x14($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198A50u;
}
