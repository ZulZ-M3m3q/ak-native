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

// Function: sub_0024B0F0
// Address: 0x24b0f0 - 0x24b150
void sub_0024B0F0_0x24b0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B0F0_0x24b0f0");
#endif

    switch (ctx->pc) {
        case 0x24b128u: goto label_24b128;
        case 0x24b130u: goto label_24b130;
        case 0x24b13cu: goto label_24b13c;
        default: break;
    }

    ctx->pc = 0x24b0f0u;

    // 0x24b0f0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24b0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24b0f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b0f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b0f8: 0x25ce8b28  addiu       $t6, $t6, -0x74D8
    ctx->pc = 0x24b0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937384));
    // 0x24b0fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b100: 0x25cf00b8  addiu       $t7, $t6, 0xB8
    ctx->pc = 0x24b100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 184));
    // 0x24b104: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24b104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24b108: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x24b108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x24b10c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b10cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b110: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b110u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b114: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x24b114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x24b118: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x24b118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x24b11c: 0x2484015c  addiu       $a0, $a0, 0x15C
    ctx->pc = 0x24b11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 348));
    // 0x24b120: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B120u;
    SET_GPR_U32(ctx, 31, 0x24B128u);
    ctx->pc = 0x24B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B120u;
    // 0x24b124: 0xae0f00c0  sw          $t7, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B120u, 0x24B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B128u;
label_24b128:
    // 0x24b128: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B128u;
    SET_GPR_U32(ctx, 31, 0x24B130u);
    ctx->pc = 0x24B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B128u;
    // 0x24b12c: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B128u, 0x24B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B130u;
label_24b130:
    // 0x24b130: 0x261000c4  addiu       $s0, $s0, 0xC4
    ctx->pc = 0x24b130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    // 0x24b134: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B134u;
    SET_GPR_U32(ctx, 31, 0x24B13Cu);
    ctx->pc = 0x24B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B134u;
    // 0x24b138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B134u, 0x24B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B13Cu;
label_24b13c:
    // 0x24b13c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b13cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b140: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24b140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b144: 0x3e00008  jr          $ra
    ctx->pc = 0x24B144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B144u;
        // 0x24b148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B14Cu;
    // 0x24b14c: 0x0  nop
    ctx->pc = 0x24b14cu;
    // NOP
    ctx->pc = 0x24b150u;
}
