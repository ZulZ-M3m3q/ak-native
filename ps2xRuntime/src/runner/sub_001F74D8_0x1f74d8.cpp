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

// Function: sub_001F74D8
// Address: 0x1f74d8 - 0x1f7518
void sub_001F74D8_0x1f74d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F74D8_0x1f74d8");
#endif

    switch (ctx->pc) {
        case 0x1f74f0u: goto label_1f74f0;
        case 0x1f7508u: goto label_1f7508;
        default: break;
    }

    ctx->pc = 0x1f74d8u;

    // 0x1f74d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f74d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f74dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f74dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f74e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f74e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f74e4: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1f74e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1f74e8: 0xc07f460  jal         func_1FD180
    ctx->pc = 0x1F74E8u;
    SET_GPR_U32(ctx, 31, 0x1F74F0u);
    ctx->pc = 0x1F74ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74E8u;
    // 0x1f74ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD180u, 0x1F74E8u, 0x1F74F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74F0u;
label_1f74f0:
    // 0x1f74f0: 0x9fa7000c  lwu         $a3, 0xC($sp)
    ctx->pc = 0x1f74f0u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f74f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f74f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f74f8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1f74f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f74fc: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x1f74fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x1f7500: 0xc07df76  jal         func_1F7DD8
    ctx->pc = 0x1F7500u;
    SET_GPR_U32(ctx, 31, 0x1F7508u);
    ctx->pc = 0x1F7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7500u;
    // 0x1f7504: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7DD8u, 0x1F7500u, 0x1F7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7508u;
label_1f7508:
    // 0x1f7508: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f750c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F750Cu;
        // 0x1f7510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7514u;
    // 0x1f7514: 0x0  nop
    ctx->pc = 0x1f7514u;
    // NOP
    ctx->pc = 0x1f7518u;
}
