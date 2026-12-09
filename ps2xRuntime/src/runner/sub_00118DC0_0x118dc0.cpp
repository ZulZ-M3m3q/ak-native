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

// Function: sub_00118DC0
// Address: 0x118dc0 - 0x118e10
void sub_00118DC0_0x118dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118DC0_0x118dc0");
#endif

    ctx->pc = 0x118dc0u;

    // 0x118dc0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x118dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x118dc4: 0x8dec0018  lw          $t4, 0x18($t7)
    ctx->pc = 0x118dc4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x118dc8: 0xac001a  div         $zero, $a1, $t4
    ctx->pc = 0x118dc8u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118dcc: 0xc7fc2  srl         $t7, $t4, 31
    ctx->pc = 0x118dccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 31));
    // 0x118dd0: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x118dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x118dd4: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x118dd4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x118dd8: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118DD8u;
    {
        const bool branch_taken_0x118dd8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x118dd8) {
            ctx->pc = 0x118DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118DD8u;
            // 0x118ddc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118DE0u;
            goto label_118de0;
        }
    }
    ctx->pc = 0x118DE0u;
label_118de0:
    // 0x118de0: 0x6812  mflo        $t5
    ctx->pc = 0x118de0u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x118de4: 0x7010  mfhi        $t6
    ctx->pc = 0x118de4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x118de8: 0x18d1018  mult        $v0, $t4, $t5
    ctx->pc = 0x118de8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x118dec: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x118decu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x118df0: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x118DF0u;
    {
        const bool branch_taken_0x118df0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x118DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DF0u;
        // 0x118df4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118df0) {
            ctx->pc = 0x118DFCu;
            goto label_118dfc;
        }
    }
    ctx->pc = 0x118DF8u;
    // 0x118df8: 0x18d1018  mult        $v0, $t4, $t5
    ctx->pc = 0x118df8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_118dfc:
    // 0x118dfc: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118DFCu;
    {
        const bool branch_taken_0x118dfc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x118dfc) {
            ctx->pc = 0x118E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118DFCu;
            // 0x118e00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118E04u;
            goto label_118e04;
        }
    }
    ctx->pc = 0x118E04u;
label_118e04:
    // 0x118e04: 0x3e00008  jr          $ra
    ctx->pc = 0x118E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118E0Cu;
    // 0x118e0c: 0x0  nop
    ctx->pc = 0x118e0cu;
    // NOP
    ctx->pc = 0x118e10u;
}
