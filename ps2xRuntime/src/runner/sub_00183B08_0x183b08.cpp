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

// Function: sub_00183B08
// Address: 0x183b08 - 0x183b48
void sub_00183B08_0x183b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183B08_0x183b08");
#endif

    ctx->pc = 0x183b08u;

    // 0x183b08: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x183b08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x183b0c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x183b0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x183b10: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x183b10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x183b14: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x183B14u;
    {
        const bool branch_taken_0x183b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B14u;
        // 0x183b18: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183b14) {
            ctx->pc = 0x183B3Cu;
            goto label_183b3c;
        }
    }
    ctx->pc = 0x183B1Cu;
    // 0x183b1c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x183b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183b20: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x183b20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x183b24: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x183b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x183b28: 0x25ce8ba0  addiu       $t6, $t6, -0x7460
    ctx->pc = 0x183b28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x183b2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b30: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x183b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x183b34: 0xa5e60032  sh          $a2, 0x32($t7)
    ctx->pc = 0x183b34u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x183b38: 0xa5e50030  sh          $a1, 0x30($t7)
    ctx->pc = 0x183b38u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 48), (uint16_t)GPR_U32(ctx, 5));
label_183b3c:
    // 0x183b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x183B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B44u;
    // 0x183b44: 0x0  nop
    ctx->pc = 0x183b44u;
    // NOP
    ctx->pc = 0x183b48u;
}
