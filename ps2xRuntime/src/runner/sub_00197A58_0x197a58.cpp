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

// Function: sub_00197A58
// Address: 0x197a58 - 0x197a98
void sub_00197A58_0x197a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197A58_0x197a58");
#endif

    switch (ctx->pc) {
        case 0x197a70u: goto label_197a70;
        default: break;
    }

    ctx->pc = 0x197a58u;

    // 0x197a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197a5c: 0x24840a40  addiu       $a0, $a0, 0xA40
    ctx->pc = 0x197a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2624));
    // 0x197a60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197a64: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x197a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x197a68: 0xc06d8b2  jal         func_1B62C8
    ctx->pc = 0x197A68u;
    SET_GPR_U32(ctx, 31, 0x197A70u);
    ctx->pc = 0x197A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A68u;
    // 0x197a6c: 0x140802d  daddu       $s0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B62C8u, 0x197A68u, 0x197A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197A70u;
label_197a70:
    // 0x197a70: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x197a70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197a74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x197a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197a78: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x197a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x197a7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x197a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x197a80: 0x34424005  ori         $v0, $v0, 0x4005
    ctx->pc = 0x197a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16389);
    // 0x197a84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197a84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197a88: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x197a88u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x197a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x197A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A8Cu;
        // 0x197a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197A94u;
    // 0x197a94: 0x0  nop
    ctx->pc = 0x197a94u;
    // NOP
    ctx->pc = 0x197a98u;
}
