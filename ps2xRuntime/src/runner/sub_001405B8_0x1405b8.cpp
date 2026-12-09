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

// Function: sub_001405B8
// Address: 0x1405b8 - 0x140620
void sub_001405B8_0x1405b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001405B8_0x1405b8");
#endif

    switch (ctx->pc) {
        case 0x1405dcu: goto label_1405dc;
        default: break;
    }

    ctx->pc = 0x1405b8u;

    // 0x1405b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1405b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1405bc: 0x8f8f8c48  lw          $t7, -0x73B8($gp)
    ctx->pc = 0x1405bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937672)));
    // 0x1405c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1405c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1405c4: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1405C4u;
    {
        const bool branch_taken_0x1405c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1405C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1405C4u;
        // 0x1405c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1405c4) {
            ctx->pc = 0x140614u;
            goto label_140614;
        }
    }
    ctx->pc = 0x1405CCu;
    // 0x1405cc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1405ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1405d0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1405d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1405d4: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1405D4u;
    SET_GPR_U32(ctx, 31, 0x1405DCu);
    ctx->pc = 0x1405D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1405D4u;
    // 0x1405d8: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1405D4u, 0x1405DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405DCu;
label_1405dc:
    // 0x1405dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1405DCu;
    {
        const bool branch_taken_0x1405dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1405E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1405DCu;
        // 0x1405e0: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1405dc) {
            ctx->pc = 0x140614u;
            goto label_140614;
        }
    }
    ctx->pc = 0x1405E4u;
    // 0x1405e4: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x1405e4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1405e8: 0x25eff958  addiu       $t7, $t7, -0x6A8
    ctx->pc = 0x1405e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965592));
    // 0x1405ec: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x1405ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x1405f0: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1405f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1405f4: 0x25ce05a8  addiu       $t6, $t6, 0x5A8
    ctx->pc = 0x1405f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1448));
    // 0x1405f8: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x1405f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x1405fc: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x1405fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x140600: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x140600u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x140604: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x140604u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x140608: 0x25ef05b0  addiu       $t7, $t7, 0x5B0
    ctx->pc = 0x140608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1456));
    // 0x14060c: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x14060cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x140610: 0xaf828c48  sw          $v0, -0x73B8($gp)
    ctx->pc = 0x140610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937672), GPR_U32(ctx, 2));
label_140614:
    // 0x140614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140618: 0x3e00008  jr          $ra
    ctx->pc = 0x140618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140618u;
        // 0x14061c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140620u;
}
