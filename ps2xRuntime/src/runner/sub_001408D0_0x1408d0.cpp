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

// Function: sub_001408D0
// Address: 0x1408d0 - 0x140938
void sub_001408D0_0x1408d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001408D0_0x1408d0");
#endif

    switch (ctx->pc) {
        case 0x1408f4u: goto label_1408f4;
        default: break;
    }

    ctx->pc = 0x1408d0u;

    // 0x1408d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1408d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1408d4: 0x8f8f8c54  lw          $t7, -0x73AC($gp)
    ctx->pc = 0x1408d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937684)));
    // 0x1408d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1408d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1408dc: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1408DCu;
    {
        const bool branch_taken_0x1408dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1408E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1408DCu;
        // 0x1408e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1408dc) {
            ctx->pc = 0x14092Cu;
            goto label_14092c;
        }
    }
    ctx->pc = 0x1408E4u;
    // 0x1408e4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1408e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1408e8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1408e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1408ec: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1408ECu;
    SET_GPR_U32(ctx, 31, 0x1408F4u);
    ctx->pc = 0x1408F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1408ECu;
    // 0x1408f0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1408ECu, 0x1408F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1408F4u;
label_1408f4:
    // 0x1408f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1408F4u;
    {
        const bool branch_taken_0x1408f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1408F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1408F4u;
        // 0x1408f8: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1408f4) {
            ctx->pc = 0x14092Cu;
            goto label_14092c;
        }
    }
    ctx->pc = 0x1408FCu;
    // 0x1408fc: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x1408fcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x140900: 0x25eff988  addiu       $t7, $t7, -0x678
    ctx->pc = 0x140900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965640));
    // 0x140904: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x140904u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x140908: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x140908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x14090c: 0x25ce0838  addiu       $t6, $t6, 0x838
    ctx->pc = 0x14090cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2104));
    // 0x140910: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x140910u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x140914: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x140914u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x140918: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x140918u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x14091c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x14091cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x140920: 0x25ef08c8  addiu       $t7, $t7, 0x8C8
    ctx->pc = 0x140920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2248));
    // 0x140924: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x140924u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x140928: 0xaf828c54  sw          $v0, -0x73AC($gp)
    ctx->pc = 0x140928u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937684), GPR_U32(ctx, 2));
label_14092c:
    // 0x14092c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14092cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140930: 0x3e00008  jr          $ra
    ctx->pc = 0x140930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140930u;
        // 0x140934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140938u;
}
