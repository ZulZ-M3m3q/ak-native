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

// Function: sub_001166B8
// Address: 0x1166b8 - 0x116718
void sub_001166B8_0x1166b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001166B8_0x1166b8");
#endif

    switch (ctx->pc) {
        case 0x11670cu: goto label_11670c;
        default: break;
    }

    ctx->pc = 0x1166b8u;

    // 0x1166b8: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x1166b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1166bc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1166bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1166c0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1166c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1166c4: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1166c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1166c8: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1166c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1166cc: 0x8dcd0310  lw          $t5, 0x310($t6)
    ctx->pc = 0x1166ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x1166d0: 0x15af000e  bne         $t5, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1166D0u;
    {
        const bool branch_taken_0x1166d0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1166D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1166D0u;
        // 0x1166d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1166d0) {
            ctx->pc = 0x11670Cu;
            goto label_11670c;
        }
    }
    ctx->pc = 0x1166D8u;
    // 0x1166d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1166d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1166dc: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x1166dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1166e0: 0xa08f006c  sb          $t7, 0x6C($a0)
    ctx->pc = 0x1166e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 15));
    // 0x1166e4: 0xadcd0334  sw          $t5, 0x334($t6)
    ctx->pc = 0x1166e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 820), GPR_U32(ctx, 13));
    // 0x1166e8: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1166e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1166ec: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x1166ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1166f0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1166F0u;
    {
        const bool branch_taken_0x1166f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1166f0) {
            ctx->pc = 0x1166F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1166F0u;
            // 0x1166f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1166F8u;
            goto label_1166f8;
        }
    }
    ctx->pc = 0x1166F8u;
label_1166f8:
    // 0x1166f8: 0x8d8f001c  lw          $t7, 0x1C($t4)
    ctx->pc = 0x1166f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x1166fc: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1166fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116700: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x116700u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x116704: 0x3e00008  jr          $ra
    ctx->pc = 0x116704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116704u;
        // 0x116708: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11670Cu;
label_11670c:
    // 0x11670c: 0xa080006c  sb          $zero, 0x6C($a0)
    ctx->pc = 0x11670cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x116710: 0x3e00008  jr          $ra
    ctx->pc = 0x116710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116710u;
        // 0x116714: 0xadc00334  sw          $zero, 0x334($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 820), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116718u;
}
