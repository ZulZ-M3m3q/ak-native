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

// Function: sub_001BCA08
// Address: 0x1bca08 - 0x1bca48
void sub_001BCA08_0x1bca08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCA08_0x1bca08");
#endif

    switch (ctx->pc) {
        case 0x1bca34u: goto label_1bca34;
        default: break;
    }

    ctx->pc = 0x1bca08u;

    // 0x1bca08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bca08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bca0c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bca0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bca10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bca10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bca14: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1bca14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1bca18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bca18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bca1c: 0x25f00068  addiu       $s0, $t7, 0x68
    ctx->pc = 0x1bca1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 104));
    // 0x1bca20: 0x8e0e005c  lw          $t6, 0x5C($s0)
    ctx->pc = 0x1bca20u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E4644u));
    // 0x1bca24: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCA24u;
    {
        const bool branch_taken_0x1bca24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA24u;
        // 0x1bca28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca24) {
            ctx->pc = 0x1BCA34u;
            goto label_1bca34;
        }
    }
    ctx->pc = 0x1BCA2Cu;
    // 0x1bca2c: 0xc066218  jal         func_198860
    ctx->pc = 0x1BCA2Cu;
    SET_GPR_U32(ctx, 31, 0x1BCA34u);
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1BCA2Cu, 0x1BCA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA34u;
label_1bca34:
    // 0x1bca34: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x1bca34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bca38: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bca38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bca3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bca3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bca40: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA40u;
        // 0x1bca44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCA48u;
}
