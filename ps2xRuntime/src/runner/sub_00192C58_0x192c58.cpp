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

// Function: sub_00192C58
// Address: 0x192c58 - 0x192cb8
void sub_00192C58_0x192c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192C58_0x192c58");
#endif

    switch (ctx->pc) {
        case 0x192c6cu: goto label_192c6c;
        case 0x192c78u: goto label_192c78;
        case 0x192c8cu: goto label_192c8c;
        default: break;
    }

    ctx->pc = 0x192c58u;

    // 0x192c58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192c5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c64: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x192C64u;
    SET_GPR_U32(ctx, 31, 0x192C6Cu);
    ctx->pc = 0x192C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C64u;
    // 0x192c68: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x192C64u, 0x192C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C6Cu;
label_192c6c:
    // 0x192c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192c70: 0x3e00008  jr          $ra
    ctx->pc = 0x192C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C70u;
        // 0x192c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192C78u;
label_192c78:
    // 0x192c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192c7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192c80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192c84: 0xc064584  jal         func_191610
    ctx->pc = 0x192C84u;
    SET_GPR_U32(ctx, 31, 0x192C8Cu);
    ctx->pc = 0x192C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C84u;
    // 0x192c88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192C84u, 0x192C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C8Cu;
label_192c8c:
    // 0x192c8c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192c90: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192c94: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x192c94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192c98: 0x25ef9038  addiu       $t7, $t7, -0x6FC8
    ctx->pc = 0x192c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938680));
    // 0x192c9c: 0x25ce8a70  addiu       $t6, $t6, -0x7590
    ctx->pc = 0x192c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937200));
    // 0x192ca0: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x192ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192ca4: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x192ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x192ca8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192ca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192cac: 0x3e00008  jr          $ra
    ctx->pc = 0x192CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CACu;
        // 0x192cb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192CB4u;
    // 0x192cb4: 0x0  nop
    ctx->pc = 0x192cb4u;
    // NOP
    ctx->pc = 0x192cb8u;
}
