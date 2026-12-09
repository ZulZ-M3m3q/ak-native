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

// Function: sub_0020CED0
// Address: 0x20ced0 - 0x20cf50
void sub_0020CED0_0x20ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CED0_0x20ced0");
#endif

    switch (ctx->pc) {
        case 0x20cf08u: goto label_20cf08;
        case 0x20cf2cu: goto label_20cf2c;
        case 0x20cf3cu: goto label_20cf3c;
        default: break;
    }

    ctx->pc = 0x20ced0u;

    // 0x20ced0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20ced4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x20ced4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20ced8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x20ced8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x20cedc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20cedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cee0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20cee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20cee4: 0xffa50088  sd          $a1, 0x88($sp)
    ctx->pc = 0x20cee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 5));
    // 0x20cee8: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x20cee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x20ceec: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x20ceecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x20cef0: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x20cef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x20cef4: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x20cef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x20cef8: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x20cef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x20cefc: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x20cefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x20cf00: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20CF00u;
    SET_GPR_U32(ctx, 31, 0x20CF08u);
    ctx->pc = 0x20CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF00u;
    // 0x20cf04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20CF00u, 0x20CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF08u;
label_20cf08:
    // 0x20cf08: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20cf0c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x20cf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x20cf10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20cf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf14: 0x2484cd40  addiu       $a0, $a0, -0x32C0
    ctx->pc = 0x20cf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954304));
    // 0x20cf18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20cf18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20cf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf20: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x20cf20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x20cf24: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CF24u;
    SET_GPR_U32(ctx, 31, 0x20CF2Cu);
    ctx->pc = 0x20CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF24u;
    // 0x20cf28: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CF24u, 0x20CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF2Cu;
label_20cf2c:
    // 0x20cf2c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CF2Cu;
    {
        const bool branch_taken_0x20cf2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF2Cu;
        // 0x20cf30: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cf2c) {
            ctx->pc = 0x20CF40u;
            goto label_20cf40;
        }
    }
    ctx->pc = 0x20CF34u;
    // 0x20cf34: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20CF34u;
    SET_GPR_U32(ctx, 31, 0x20CF3Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20CF34u, 0x20CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF3Cu;
label_20cf3c:
    // 0x20cf3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20cf40:
    // 0x20cf40: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x20cf40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cf44: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x20cf44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cf48: 0x3e00008  jr          $ra
    ctx->pc = 0x20CF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF48u;
        // 0x20cf4c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CF50u;
}
