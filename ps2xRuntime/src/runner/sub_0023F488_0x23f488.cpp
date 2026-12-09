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

// Function: sub_0023F488
// Address: 0x23f488 - 0x23f4e8
void sub_0023F488_0x23f488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F488_0x23f488");
#endif

    switch (ctx->pc) {
        case 0x23f4c0u: goto label_23f4c0;
        case 0x23f4c8u: goto label_23f4c8;
        default: break;
    }

    ctx->pc = 0x23f488u;

    // 0x23f488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f48c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f48cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f490: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23f490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23f494: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23f494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23f498: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23f49c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f4a0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23f4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23f4a4: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x23f4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23f4a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4ac: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x23f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23f4b0: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x23f4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4b8: 0xc09214e  jal         func_248538
    ctx->pc = 0x23F4B8u;
    SET_GPR_U32(ctx, 31, 0x23F4C0u);
    ctx->pc = 0x23F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4B8u;
    // 0x23f4bc: 0x24a5017c  addiu       $a1, $a1, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23F4B8u, 0x23F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4C0u;
label_23f4c0:
    // 0x23f4c0: 0xc092142  jal         func_248508
    ctx->pc = 0x23F4C0u;
    SET_GPR_U32(ctx, 31, 0x23F4C8u);
    ctx->pc = 0x23F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4C0u;
    // 0x23f4c4: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23F4C0u, 0x23F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4C8u;
label_23f4c8:
    // 0x23f4c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23f4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23f4cc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23f4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23f4d0: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23f4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23f4d4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f4d8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f4d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x23F4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4DCu;
        // 0x23f4e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F4E4u;
    // 0x23f4e4: 0x0  nop
    ctx->pc = 0x23f4e4u;
    // NOP
    ctx->pc = 0x23f4e8u;
}
