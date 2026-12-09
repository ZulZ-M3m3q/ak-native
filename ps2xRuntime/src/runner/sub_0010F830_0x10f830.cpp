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

// Function: sub_0010F830
// Address: 0x10f830 - 0x10f8b0
void sub_0010F830_0x10f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F830_0x10f830");
#endif

    switch (ctx->pc) {
        case 0x10f84cu: goto label_10f84c;
        case 0x10f894u: goto label_10f894;
        case 0x10f8a4u: goto label_10f8a4;
        default: break;
    }

    ctx->pc = 0x10f830u;

    // 0x10f830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f834: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10f834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10f838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10f83c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10f83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10f840: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10f844: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10F844u;
    SET_GPR_U32(ctx, 31, 0x10F84Cu);
    ctx->pc = 0x10F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F844u;
    // 0x10f848: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10F844u, 0x10F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F84Cu;
label_10f84c:
    // 0x10f84c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x10F84Cu;
    {
        const bool branch_taken_0x10f84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F84Cu;
        // 0x10f850: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f84c) {
            ctx->pc = 0x10F8A4u;
            goto label_10f8a4;
        }
    }
    ctx->pc = 0x10F854u;
    // 0x10f854: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10f854u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10f858: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x10f858u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x10f85c: 0x25eff8b0  addiu       $t7, $t7, -0x750
    ctx->pc = 0x10f85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965424));
    // 0x10f860: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x10f860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x10f864: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x10f864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x10f868: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10f868u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10f86c: 0x25cef930  addiu       $t6, $t6, -0x6D0
    ctx->pc = 0x10f86cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965552));
    // 0x10f870: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x10f870u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x10f874: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10f874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10f878: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x10f878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x10f87c: 0x25effd68  addiu       $t7, $t7, -0x298
    ctx->pc = 0x10f87cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966632));
    // 0x10f880: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x10f880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x10f884: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x10f884u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x10f888: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x10f888u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10f88c: 0x25ef51f8  addiu       $t7, $t7, 0x51F8
    ctx->pc = 0x10f88cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20984));
    // 0x10f890: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x10f890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
label_10f894:
    // 0x10f894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10f894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f898: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x10f898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x10F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F89Cu;
        // 0x10f8a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F8A4u;
label_10f8a4:
    // 0x10f8a4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x10F8A4u;
    {
        const bool branch_taken_0x10f8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8A4u;
        // 0x10f8a8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8a4) {
            ctx->pc = 0x10F894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f894;
        }
    }
    ctx->pc = 0x10F8ACu;
    // 0x10f8ac: 0x0  nop
    ctx->pc = 0x10f8acu;
    // NOP
    ctx->pc = 0x10f8b0u;
}
