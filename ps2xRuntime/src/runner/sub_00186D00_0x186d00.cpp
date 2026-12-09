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

// Function: sub_00186D00
// Address: 0x186d00 - 0x186d58
void sub_00186D00_0x186d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186D00_0x186d00");
#endif

    ctx->pc = 0x186d00u;

    // 0x186d00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x186d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x186d04: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x186D04u;
    {
        const bool branch_taken_0x186d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x186D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D04u;
        // 0x186d08: 0x3442001a  ori         $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d04) {
            ctx->pc = 0x186D4Cu;
            goto label_186d4c;
        }
    }
    ctx->pc = 0x186D0Cu;
    // 0x186d0c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x186d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186d10: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x186d10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x186d14: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x186d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x186d18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x186d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186d1c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x186d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x186d20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186d20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186d24: 0xa4800006  sh          $zero, 0x6($a0)
    ctx->pc = 0x186d24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x186d28: 0x25efb6b4  addiu       $t7, $t7, -0x494C
    ctx->pc = 0x186d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948532));
    // 0x186d2c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x186d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x186d30: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186d30u;
    { uint32_t bits = FAST_READ32(0x37B6B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186d34: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x186d34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x186d38: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x186d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x186d3c: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x186d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x186d40: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x186d40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x186d44: 0xa480001c  sh          $zero, 0x1C($a0)
    ctx->pc = 0x186d44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x186d48: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x186d48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
label_186d4c:
    // 0x186d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x186D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186D54u;
    // 0x186d54: 0x0  nop
    ctx->pc = 0x186d54u;
    // NOP
    ctx->pc = 0x186d58u;
}
