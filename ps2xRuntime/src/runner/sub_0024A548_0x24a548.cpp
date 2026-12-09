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

// Function: sub_0024A548
// Address: 0x24a548 - 0x24a588
void sub_0024A548_0x24a548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A548_0x24a548");
#endif

    switch (ctx->pc) {
        case 0x24a56cu: goto label_24a56c;
        default: break;
    }

    ctx->pc = 0x24a548u;

    // 0x24a548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a54c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a54cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a550: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a554: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a558: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a560: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a564: 0xc0929b6  jal         func_24A6D8
    ctx->pc = 0x24A564u;
    SET_GPR_U32(ctx, 31, 0x24A56Cu);
    ctx->pc = 0x24A568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A564u;
    // 0x24a568: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6D8u, 0x24A564u, 0x24A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A56Cu;
label_24a56c:
    // 0x24a56c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a56cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a570: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a574: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a578: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a57c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a57cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a580: 0x3e00008  jr          $ra
    ctx->pc = 0x24A580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A580u;
        // 0x24a584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A588u;
}
