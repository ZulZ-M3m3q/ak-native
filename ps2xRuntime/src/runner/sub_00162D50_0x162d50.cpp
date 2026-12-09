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

// Function: sub_00162D50
// Address: 0x162d50 - 0x162da8
void sub_00162D50_0x162d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162D50_0x162d50");
#endif

    switch (ctx->pc) {
        case 0x162d78u: goto label_162d78;
        default: break;
    }

    ctx->pc = 0x162d50u;

    // 0x162d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162d54: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x162d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x162d58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162d5c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x162d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162d60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162d64: 0x24a5aee0  addiu       $a1, $a1, -0x5120
    ctx->pc = 0x162d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946528));
    // 0x162d68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d70: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x162D70u;
    SET_GPR_U32(ctx, 31, 0x162D78u);
    ctx->pc = 0x162D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D70u;
    // 0x162d74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x162D70u, 0x162D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D78u;
label_162d78:
    // 0x162d78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x162D78u;
    {
        const bool branch_taken_0x162d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D78u;
        // 0x162d7c: 0x260e0008  addiu       $t6, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d78) {
            ctx->pc = 0x162D8Cu;
            goto label_162d8c;
        }
    }
    ctx->pc = 0x162D80u;
    // 0x162d80: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x162d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x162d84: 0x39ef0100  xori        $t7, $t7, 0x100
    ctx->pc = 0x162d84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)256);
    // 0x162d88: 0x1cf880a  movz        $s1, $t6, $t7
    ctx->pc = 0x162d88u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
label_162d8c:
    // 0x162d8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x162d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162d90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162d94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162d94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162d98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x162D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D9Cu;
        // 0x162da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DA4u;
    // 0x162da4: 0x0  nop
    ctx->pc = 0x162da4u;
    // NOP
    ctx->pc = 0x162da8u;
}
