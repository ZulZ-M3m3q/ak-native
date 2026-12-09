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

// Function: sub_001406C0
// Address: 0x1406c0 - 0x140728
void sub_001406C0_0x1406c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001406C0_0x1406c0");
#endif

    switch (ctx->pc) {
        case 0x1406e4u: goto label_1406e4;
        default: break;
    }

    ctx->pc = 0x1406c0u;

    // 0x1406c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1406c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1406c4: 0x8f8f8c4c  lw          $t7, -0x73B4($gp)
    ctx->pc = 0x1406c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937676)));
    // 0x1406c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1406c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1406cc: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1406CCu;
    {
        const bool branch_taken_0x1406cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1406D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1406CCu;
        // 0x1406d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1406cc) {
            ctx->pc = 0x14071Cu;
            goto label_14071c;
        }
    }
    ctx->pc = 0x1406D4u;
    // 0x1406d4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1406d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1406d8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1406d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1406dc: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1406DCu;
    SET_GPR_U32(ctx, 31, 0x1406E4u);
    ctx->pc = 0x1406E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1406DCu;
    // 0x1406e0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1406DCu, 0x1406E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1406E4u;
label_1406e4:
    // 0x1406e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1406E4u;
    {
        const bool branch_taken_0x1406e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1406E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1406E4u;
        // 0x1406e8: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1406e4) {
            ctx->pc = 0x14071Cu;
            goto label_14071c;
        }
    }
    ctx->pc = 0x1406ECu;
    // 0x1406ec: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x1406ecu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1406f0: 0x25eff968  addiu       $t7, $t7, -0x698
    ctx->pc = 0x1406f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965608));
    // 0x1406f4: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x1406f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x1406f8: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1406f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1406fc: 0x25ce0628  addiu       $t6, $t6, 0x628
    ctx->pc = 0x1406fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1576));
    // 0x140700: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x140700u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x140704: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x140704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x140708: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x140708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x14070c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x14070cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x140710: 0x25ef06b8  addiu       $t7, $t7, 0x6B8
    ctx->pc = 0x140710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1720));
    // 0x140714: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x140714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x140718: 0xaf828c4c  sw          $v0, -0x73B4($gp)
    ctx->pc = 0x140718u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937676), GPR_U32(ctx, 2));
label_14071c:
    // 0x14071c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14071cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140720: 0x3e00008  jr          $ra
    ctx->pc = 0x140720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140720u;
        // 0x140724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140728u;
}
