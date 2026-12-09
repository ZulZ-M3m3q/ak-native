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

// Function: sub_001148D0
// Address: 0x1148d0 - 0x114910
void sub_001148D0_0x1148d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001148D0_0x1148d0");
#endif

    ctx->pc = 0x1148d0u;

    // 0x1148d0: 0x8c8f0050  lw          $t7, 0x50($a0)
    ctx->pc = 0x1148d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1148d4: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x1148d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1148d8: 0x8c8b000c  lw          $t3, 0xC($a0)
    ctx->pc = 0x1148d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1148dc: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x1148dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1148e0: 0x29ec0006  slti        $t4, $t7, 0x6
    ctx->pc = 0x1148e0u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1148e4: 0x1cc780a  movz        $t7, $t6, $t4
    ctx->pc = 0x1148e4u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1148e8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1148e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1148ec: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1148ECu;
    {
        const bool branch_taken_0x1148ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1148ec) {
            ctx->pc = 0x1148F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1148ECu;
            // 0x1148f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1148F4u;
            goto label_1148f4;
        }
    }
    ctx->pc = 0x1148F4u;
label_1148f4:
    // 0x1148f4: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1148f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1148f8: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x1148f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1148fc: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x1148fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x114900: 0xad001a  div         $zero, $a1, $t5
    ctx->pc = 0x114900u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x114904: 0x3e00008  jr          $ra
    ctx->pc = 0x114904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114904u;
        // 0x114908: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11490Cu;
    // 0x11490c: 0x0  nop
    ctx->pc = 0x11490cu;
    // NOP
    ctx->pc = 0x114910u;
}
