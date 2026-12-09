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

// Function: sub_001889A0
// Address: 0x1889a0 - 0x1889f0
void sub_001889A0_0x1889a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001889A0_0x1889a0");
#endif

    switch (ctx->pc) {
        case 0x1889b4u: goto label_1889b4;
        case 0x1889c8u: goto label_1889c8;
        default: break;
    }

    ctx->pc = 0x1889a0u;

    // 0x1889a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1889a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1889a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1889a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1889a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1889a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1889ac: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x1889ACu;
    SET_GPR_U32(ctx, 31, 0x1889B4u);
    ctx->pc = 0x1889B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889ACu;
    // 0x1889b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x1889ACu, 0x1889B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889B4u;
label_1889b4:
    // 0x1889b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1889b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1889b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1889b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1889bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1889BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1889C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889BCu;
        // 0x1889c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1889BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1889C4u;
    // 0x1889c4: 0x0  nop
    ctx->pc = 0x1889c4u;
    // NOP
label_1889c8:
    // 0x1889c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1889c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1889cc: 0x2c8f0002  sltiu       $t7, $a0, 0x2
    ctx->pc = 0x1889ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1889d0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1889D0u;
    {
        const bool branch_taken_0x1889d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1889D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889D0u;
        // 0x1889d4: 0x3442002c  ori         $v0, $v0, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889d0) {
            ctx->pc = 0x1889E4u;
            goto label_1889e4;
        }
    }
    ctx->pc = 0x1889D8u;
    // 0x1889d8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1889d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1889dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1889dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1889e0: 0xade4d514  sw          $a0, -0x2AEC($t7)
    ctx->pc = 0x1889e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x40D514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D514u, _value); } while (0);
label_1889e4:
    // 0x1889e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1889E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1889E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1889ECu;
    // 0x1889ec: 0x0  nop
    ctx->pc = 0x1889ecu;
    // NOP
    ctx->pc = 0x1889f0u;
}
