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

// Function: sub_00197BD8
// Address: 0x197bd8 - 0x197c18
void sub_00197BD8_0x197bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197BD8_0x197bd8");
#endif

    switch (ctx->pc) {
        case 0x197bf0u: goto label_197bf0;
        default: break;
    }

    ctx->pc = 0x197bd8u;

    // 0x197bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197bdc: 0x24841300  addiu       $a0, $a0, 0x1300
    ctx->pc = 0x197bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    // 0x197be0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197be4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x197be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x197be8: 0xc06d9fa  jal         func_1B67E8
    ctx->pc = 0x197BE8u;
    SET_GPR_U32(ctx, 31, 0x197BF0u);
    ctx->pc = 0x197BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197BE8u;
    // 0x197bec: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B67E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67E8u, 0x197BE8u, 0x197BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197BF0u;
label_197bf0:
    // 0x197bf0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x197bf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bf4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x197bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197bf8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x197bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x197bfc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x197bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x197c00: 0x34424005  ori         $v0, $v0, 0x4005
    ctx->pc = 0x197c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16389);
    // 0x197c04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197c04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197c08: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x197c08u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x197c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x197C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C0Cu;
        // 0x197c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197C14u;
    // 0x197c14: 0x0  nop
    ctx->pc = 0x197c14u;
    // NOP
    ctx->pc = 0x197c18u;
}
