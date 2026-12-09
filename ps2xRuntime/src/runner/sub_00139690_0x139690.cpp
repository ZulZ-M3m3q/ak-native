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

// Function: sub_00139690
// Address: 0x139690 - 0x1396c0
void sub_00139690_0x139690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139690_0x139690");
#endif

    switch (ctx->pc) {
        case 0x1396a4u: goto label_1396a4;
        default: break;
    }

    ctx->pc = 0x139690u;

    // 0x139690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139694: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x139698: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13969c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x13969Cu;
    SET_GPR_U32(ctx, 31, 0x1396A4u);
    ctx->pc = 0x1396A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13969Cu;
    // 0x1396a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13969Cu, 0x1396A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1396A4u;
label_1396a4:
    // 0x1396a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1396a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1396a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1396a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1396ac: 0x25ef64d8  addiu       $t7, $t7, 0x64D8
    ctx->pc = 0x1396acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25816));
    // 0x1396b0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1396b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1396b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1396b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1396b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1396B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1396BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396B8u;
        // 0x1396bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1396B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1396C0u;
}
