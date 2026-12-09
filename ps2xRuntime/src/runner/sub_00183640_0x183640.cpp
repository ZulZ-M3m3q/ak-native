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

// Function: sub_00183640
// Address: 0x183640 - 0x1836a0
void sub_00183640_0x183640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183640_0x183640");
#endif

    ctx->pc = 0x183640u;

    // 0x183640: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x183644: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x183644u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x183648: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x183648u;
    {
        const bool branch_taken_0x183648 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183648u;
        // 0x18364c: 0x46100  sll         $t4, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183648) {
            ctx->pc = 0x183694u;
            goto label_183694;
        }
    }
    ctx->pc = 0x183650u;
    // 0x183650: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x183650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x183654: 0x240d006c  addiu       $t5, $zero, 0x6C
    ctx->pc = 0x183654u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183658: 0x25efb63c  addiu       $t7, $t7, -0x49C4
    ctx->pc = 0x183658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948412));
    // 0x18365c: 0x8d6818  mult        $t5, $a0, $t5
    ctx->pc = 0x18365cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x183660: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x183660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183664: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x183664u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x183668: 0x25ce9fe0  addiu       $t6, $t6, -0x6020
    ctx->pc = 0x183668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x18366c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18366cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183670: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x183670u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x183674: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183678: 0xa1c0000c  sb          $zero, 0xC($t6)
    ctx->pc = 0x183678u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x18367c: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x18367cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183680: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x183680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x183684: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x183684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x183688: 0xa1a00026  sb          $zero, 0x26($t5)
    ctx->pc = 0x183688u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x18368c: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x18368cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x183690: 0xa5c00004  sh          $zero, 0x4($t6)
    ctx->pc = 0x183690u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 4), (uint16_t)GPR_U32(ctx, 0));
label_183694:
    // 0x183694: 0x3e00008  jr          $ra
    ctx->pc = 0x183694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18369Cu;
    // 0x18369c: 0x0  nop
    ctx->pc = 0x18369cu;
    // NOP
    ctx->pc = 0x1836a0u;
}
