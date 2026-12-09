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

// Function: sub_00183D40
// Address: 0x183d40 - 0x183da8
void sub_00183D40_0x183d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183D40_0x183d40");
#endif

    switch (ctx->pc) {
        case 0x183d80u: goto label_183d80;
        case 0x183d88u: goto label_183d88;
        default: break;
    }

    ctx->pc = 0x183d40u;

    // 0x183d40: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x183d40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x183d44: 0x47e3b  dsra        $t7, $a0, 24
    ctx->pc = 0x183d44u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 4) >> 24);
    // 0x183d48: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x183d48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x183d4c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183d4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183d50: 0x8e2024  and         $a0, $a0, $t6
    ctx->pc = 0x183d50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x183d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183d58: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x183d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x183d5c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x183d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x183d60: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x183d60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x183d64: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x183d64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x183d68: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x183d68u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x183d6c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x183d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x183d70: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x183d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x183d74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x183d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183d78: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x183D78u;
    SET_GPR_U32(ctx, 31, 0x183D80u);
    ctx->pc = 0x183D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183D78u;
    // 0x183d7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x183D78u, 0x183D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183D80u;
label_183d80:
    // 0x183d80: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x183D80u;
    SET_GPR_U32(ctx, 31, 0x183D88u);
    ctx->pc = 0x183D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183D80u;
    // 0x183d84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x183D80u, 0x183D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183D88u;
label_183d88:
    // 0x183d88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x183d88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183d8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183d90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x183d94: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x183d94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
    // 0x183d98: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x183d98u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x183d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x183D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D9Cu;
        // 0x183da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183DA4u;
    // 0x183da4: 0x0  nop
    ctx->pc = 0x183da4u;
    // NOP
    ctx->pc = 0x183da8u;
}
