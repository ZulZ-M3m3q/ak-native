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

// Function: sub_00141E88
// Address: 0x141e88 - 0x141ef8
void sub_00141E88_0x141e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E88_0x141e88");
#endif

    switch (ctx->pc) {
        case 0x141ed8u: goto label_141ed8;
        default: break;
    }

    ctx->pc = 0x141e88u;

    // 0x141e88: 0x8f8d8c88  lw          $t5, -0x7378($gp)
    ctx->pc = 0x141e88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141e8c: 0x11a00018  beqz        $t5, . + 4 + (0x18 << 2)
    ctx->pc = 0x141E8Cu;
    {
        const bool branch_taken_0x141e8c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x141e8c) {
            ctx->pc = 0x141EF0u;
            goto label_141ef0;
        }
    }
    ctx->pc = 0x141E94u;
    // 0x141e94: 0x4810010  bgez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x141E94u;
    {
        const bool branch_taken_0x141e94 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x141E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E94u;
        // 0x141e98: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141e94) {
            ctx->pc = 0x141ED8u;
            goto label_141ed8;
        }
    }
    ctx->pc = 0x141E9Cu;
    // 0x141e9c: 0x8daf004c  lw          $t7, 0x4C($t5)
    ctx->pc = 0x141e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
    // 0x141ea0: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x141ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x141ea4: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141EA4u;
    {
        const bool branch_taken_0x141ea4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ea4) {
            ctx->pc = 0x141EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141EA4u;
            // 0x141ea8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141EACu;
            goto label_141eac;
        }
    }
    ctx->pc = 0x141EACu;
label_141eac:
    // 0x141eac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x141eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x141eb0: 0x8dad0048  lw          $t5, 0x48($t5)
    ctx->pc = 0x141eb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x141eb4: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x141eb4u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x141eb8: 0x240f0234  addiu       $t7, $zero, 0x234
    ctx->pc = 0x141eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141ebc: 0x6010  mfhi        $t4
    ctx->pc = 0x141ebcu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x141ec0: 0x18f6018  mult        $t4, $t4, $t7
    ctx->pc = 0x141ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x141ec4: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x141ec4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x141ec8: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x141ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x141ecc: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x141eccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x141ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x141ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141ED0u;
        // 0x141ed4: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141ED8u;
label_141ed8:
    // 0x141ed8: 0x8dad0048  lw          $t5, 0x48($t5)
    ctx->pc = 0x141ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x141edc: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x141edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141ee0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x141ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x141ee4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x141ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x141ee8: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x141ee8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x141eec: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x141eecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_141ef0:
    // 0x141ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x141EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141EF8u;
}
