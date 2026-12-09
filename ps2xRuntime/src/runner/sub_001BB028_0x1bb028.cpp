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

// Function: sub_001BB028
// Address: 0x1bb028 - 0x1bb058
void sub_001BB028_0x1bb028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB028_0x1bb028");
#endif

    ctx->pc = 0x1bb028u;

    // 0x1bb028: 0x8cad0008  lw          $t5, 0x8($a1)
    ctx->pc = 0x1bb028u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1bb02c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bb02cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bb030: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bb030u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bb034: 0x25efd7d0  addiu       $t7, $t7, -0x2830
    ctx->pc = 0x1bb034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957008));
    // 0x1bb038: 0x1a46821  addu        $t5, $t5, $a0
    ctx->pc = 0x1bb038u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1bb03c: 0x25ced260  addiu       $t6, $t6, -0x2DA0
    ctx->pc = 0x1bb03cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955616));
    // 0x1bb040: 0xacad0008  sw          $t5, 0x8($a1)
    ctx->pc = 0x1bb040u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 13));
    // 0x1bb044: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1bb044u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bb048: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1bb048u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1bb04c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB04Cu;
        // 0x1bb050: 0xadaf0000  sw          $t7, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB054u;
    // 0x1bb054: 0x0  nop
    ctx->pc = 0x1bb054u;
    // NOP
    ctx->pc = 0x1bb058u;
}
