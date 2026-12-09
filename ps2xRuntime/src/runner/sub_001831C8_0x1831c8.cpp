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

// Function: sub_001831C8
// Address: 0x1831c8 - 0x183210
void sub_001831C8_0x1831c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001831C8_0x1831c8");
#endif

    ctx->pc = 0x1831c8u;

    // 0x1831c8: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x1831c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x1831cc: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1831CCu;
    {
        const bool branch_taken_0x1831cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1831D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1831CCu;
        // 0x1831d0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1831cc) {
            ctx->pc = 0x183208u;
            goto label_183208;
        }
    }
    ctx->pc = 0x1831D4u;
    // 0x1831d4: 0x240e006c  addiu       $t6, $zero, 0x6C
    ctx->pc = 0x1831d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1831d8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1831d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1831dc: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x1831dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1831e0: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x1831e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1831e4: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x1831e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1831e8: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x1831e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1831ec: 0xa08d0000  sb          $t5, 0x0($a0)
    ctx->pc = 0x1831ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1831f0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1831f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1831f4: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1831f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1831f8: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1831F8u;
    {
        const bool branch_taken_0x1831f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1831FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1831F8u;
        // 0x1831fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1831f8) {
            ctx->pc = 0x183208u;
            goto label_183208;
        }
    }
    ctx->pc = 0x183200u;
    // 0x183200: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x183200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x183204: 0xa08f0001  sb          $t7, 0x1($a0)
    ctx->pc = 0x183204u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
label_183208:
    // 0x183208: 0x3e00008  jr          $ra
    ctx->pc = 0x183208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183210u;
}
