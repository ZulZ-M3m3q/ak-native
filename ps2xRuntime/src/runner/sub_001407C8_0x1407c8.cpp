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

// Function: sub_001407C8
// Address: 0x1407c8 - 0x140830
void sub_001407C8_0x1407c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001407C8_0x1407c8");
#endif

    switch (ctx->pc) {
        case 0x1407ecu: goto label_1407ec;
        default: break;
    }

    ctx->pc = 0x1407c8u;

    // 0x1407c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1407c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1407cc: 0x8f8f8c50  lw          $t7, -0x73B0($gp)
    ctx->pc = 0x1407ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937680)));
    // 0x1407d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1407d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1407d4: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1407D4u;
    {
        const bool branch_taken_0x1407d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1407D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407D4u;
        // 0x1407d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1407d4) {
            ctx->pc = 0x140824u;
            goto label_140824;
        }
    }
    ctx->pc = 0x1407DCu;
    // 0x1407dc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1407dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1407e0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1407e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1407e4: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1407E4u;
    SET_GPR_U32(ctx, 31, 0x1407ECu);
    ctx->pc = 0x1407E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1407E4u;
    // 0x1407e8: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1407E4u, 0x1407ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1407ECu;
label_1407ec:
    // 0x1407ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1407ECu;
    {
        const bool branch_taken_0x1407ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1407F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407ECu;
        // 0x1407f0: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1407ec) {
            ctx->pc = 0x140824u;
            goto label_140824;
        }
    }
    ctx->pc = 0x1407F4u;
    // 0x1407f4: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x1407f4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1407f8: 0x25eff978  addiu       $t7, $t7, -0x688
    ctx->pc = 0x1407f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965624));
    // 0x1407fc: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x1407fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x140800: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x140800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x140804: 0x25ce0730  addiu       $t6, $t6, 0x730
    ctx->pc = 0x140804u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1840));
    // 0x140808: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x140808u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x14080c: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x14080cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x140810: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x140810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x140814: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x140814u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x140818: 0x25ef07c0  addiu       $t7, $t7, 0x7C0
    ctx->pc = 0x140818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1984));
    // 0x14081c: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x14081cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x140820: 0xaf828c50  sw          $v0, -0x73B0($gp)
    ctx->pc = 0x140820u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937680), GPR_U32(ctx, 2));
label_140824:
    // 0x140824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140828: 0x3e00008  jr          $ra
    ctx->pc = 0x140828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140828u;
        // 0x14082c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140830u;
}
