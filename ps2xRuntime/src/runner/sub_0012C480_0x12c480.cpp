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

// Function: sub_0012C480
// Address: 0x12c480 - 0x12c500
void sub_0012C480_0x12c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C480_0x12c480");
#endif

    switch (ctx->pc) {
        case 0x12c4a0u: goto label_12c4a0;
        case 0x12c4dcu: goto label_12c4dc;
        case 0x12c4ecu: goto label_12c4ec;
        default: break;
    }

    ctx->pc = 0x12c480u;

    // 0x12c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c484: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12c484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c488: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12c488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12c48c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12c490: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12c490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12c494: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x12c494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x12c498: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12C498u;
    SET_GPR_U32(ctx, 31, 0x12C4A0u);
    ctx->pc = 0x12C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C498u;
    // 0x12c49c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12C498u, 0x12C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4A0u;
label_12c4a0:
    // 0x12c4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12c4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c4a4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12C4A4u;
    {
        const bool branch_taken_0x12c4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4A4u;
        // 0x12c4a8: 0x2405019c  addiu       $a1, $zero, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c4a4) {
            ctx->pc = 0x12C4F0u;
            goto label_12c4f0;
        }
    }
    ctx->pc = 0x12C4ACu;
    // 0x12c4ac: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12c4acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12c4b0: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x12c4b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x12c4b4: 0x25efaa30  addiu       $t7, $t7, -0x55D0
    ctx->pc = 0x12c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945328));
    // 0x12c4b8: 0x25cec438  addiu       $t6, $t6, -0x3BC8
    ctx->pc = 0x12c4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294951992));
    // 0x12c4bc: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x12c4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x12c4c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c4c4: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x12c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x12c4c8: 0x2484aa40  addiu       $a0, $a0, -0x55C0
    ctx->pc = 0x12c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945344));
    // 0x12c4cc: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x12c4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x12c4d0: 0x25efc360  addiu       $t7, $t7, -0x3CA0
    ctx->pc = 0x12c4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951776));
    // 0x12c4d4: 0xc059830  jal         func_1660C0
    ctx->pc = 0x12C4D4u;
    SET_GPR_U32(ctx, 31, 0x12C4DCu);
    ctx->pc = 0x12C4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C4D4u;
    // 0x12c4d8: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x12C4D4u, 0x12C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4DCu;
label_12c4dc:
    // 0x12c4dc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x12c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x12c4e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12c4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12c4e4: 0xc085f8c  jal         func_217E30
    ctx->pc = 0x12C4E4u;
    SET_GPR_U32(ctx, 31, 0x12C4ECu);
    ctx->pc = 0x12C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C4E4u;
    // 0x12c4e8: 0xae040040  sw          $a0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217E30u, 0x12C4E4u, 0x12C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4ECu;
label_12c4ec:
    // 0x12c4ec: 0xaf9086b8  sw          $s0, -0x7948($gp)
    ctx->pc = 0x12c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936248), GPR_U32(ctx, 16));
label_12c4f0:
    // 0x12c4f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c4f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12c4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12c4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x12C4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4F8u;
        // 0x12c4fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C500u;
}
