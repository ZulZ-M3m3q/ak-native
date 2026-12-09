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

// Function: sub_002616A8
// Address: 0x2616a8 - 0x261708
void sub_002616A8_0x2616a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002616A8_0x2616a8");
#endif

    switch (ctx->pc) {
        case 0x2616bcu: goto label_2616bc;
        case 0x2616dcu: goto label_2616dc;
        case 0x2616ecu: goto label_2616ec;
        default: break;
    }

    ctx->pc = 0x2616a8u;

    // 0x2616a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2616a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2616ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2616acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2616b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2616b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2616b4: 0xc098100  jal         func_260400
    ctx->pc = 0x2616B4u;
    SET_GPR_U32(ctx, 31, 0x2616BCu);
    ctx->pc = 0x2616B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616B4u;
    // 0x2616b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x2616B4u, 0x2616BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616BCu;
label_2616bc:
    // 0x2616bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2616bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2616c0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x2616c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x2616c4: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x2616c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x2616c8: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x2616c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x2616cc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2616ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2616d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2616d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2616d4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x2616D4u;
    SET_GPR_U32(ctx, 31, 0x2616DCu);
    ctx->pc = 0x2616D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616D4u;
    // 0x2616d8: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2616D4u, 0x2616DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616DCu;
label_2616dc:
    // 0x2616dc: 0x26040068  addiu       $a0, $s0, 0x68
    ctx->pc = 0x2616dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x2616e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2616e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2616e4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x2616E4u;
    SET_GPR_U32(ctx, 31, 0x2616ECu);
    ctx->pc = 0x2616E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616E4u;
    // 0x2616e8: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2616E4u, 0x2616ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616ECu;
label_2616ec:
    // 0x2616ec: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x2616ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x2616f0: 0xa2000084  sb          $zero, 0x84($s0)
    ctx->pc = 0x2616f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x2616f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2616f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2616f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2616f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2616fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2616FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616FCu;
        // 0x261700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2616FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261704u;
    // 0x261704: 0x0  nop
    ctx->pc = 0x261704u;
    // NOP
    ctx->pc = 0x261708u;
}
