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

// Function: sub_00214F58
// Address: 0x214f58 - 0x214fa8
void sub_00214F58_0x214f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214F58_0x214f58");
#endif

    switch (ctx->pc) {
        case 0x214f70u: goto label_214f70;
        case 0x214f7cu: goto label_214f7c;
        case 0x214f8cu: goto label_214f8c;
        default: break;
    }

    ctx->pc = 0x214f58u;

    // 0x214f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214f5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214f60: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x214f64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214f68: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214F68u;
    SET_GPR_U32(ctx, 31, 0x214F70u);
    ctx->pc = 0x214F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F68u;
    // 0x214f6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214F68u, 0x214F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F70u;
label_214f70:
    // 0x214f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f74: 0xc0853aa  jal         func_214EA8
    ctx->pc = 0x214F74u;
    SET_GPR_U32(ctx, 31, 0x214F7Cu);
    ctx->pc = 0x214F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F74u;
    // 0x214f78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214EA8u, 0x214F74u, 0x214F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F7Cu;
label_214f7c:
    // 0x214f7c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214F7Cu;
    {
        const bool branch_taken_0x214f7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F7Cu;
        // 0x214f80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f7c) {
            ctx->pc = 0x214F8Cu;
            goto label_214f8c;
        }
    }
    ctx->pc = 0x214F84u;
    // 0x214f84: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214F84u;
    SET_GPR_U32(ctx, 31, 0x214F8Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214F84u, 0x214F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F8Cu;
label_214f8c:
    // 0x214f8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214f94: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214f94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214f98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x214F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F9Cu;
        // 0x214fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214FA4u;
    // 0x214fa4: 0x0  nop
    ctx->pc = 0x214fa4u;
    // NOP
    ctx->pc = 0x214fa8u;
}
