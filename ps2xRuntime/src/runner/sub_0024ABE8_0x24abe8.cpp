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

// Function: sub_0024ABE8
// Address: 0x24abe8 - 0x24ac28
void sub_0024ABE8_0x24abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024ABE8_0x24abe8");
#endif

    switch (ctx->pc) {
        case 0x24ac0cu: goto label_24ac0c;
        default: break;
    }

    ctx->pc = 0x24abe8u;

    // 0x24abe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24abec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24abecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24abf0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24abf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24abf4: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24abf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24abf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24abf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24abfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24abfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac00: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24ac04: 0xc092ae6  jal         func_24AB98
    ctx->pc = 0x24AC04u;
    SET_GPR_U32(ctx, 31, 0x24AC0Cu);
    ctx->pc = 0x24AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC04u;
    // 0x24ac08: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AB98u, 0x24AC04u, 0x24AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC0Cu;
label_24ac0c:
    // 0x24ac0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24ac0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24ac10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24ac10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ac14: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24ac14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24ac18: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24ac1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ac1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ac20: 0x3e00008  jr          $ra
    ctx->pc = 0x24AC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC20u;
        // 0x24ac24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AC28u;
}
