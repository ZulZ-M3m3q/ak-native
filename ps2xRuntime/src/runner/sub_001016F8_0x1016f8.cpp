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

// Function: sub_001016F8
// Address: 0x1016f8 - 0x101750
void sub_001016F8_0x1016f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001016F8_0x1016f8");
#endif

    switch (ctx->pc) {
        case 0x101714u: goto label_101714;
        default: break;
    }

    ctx->pc = 0x1016f8u;

    // 0x1016f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1016f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1016fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1016fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101700: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x101700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x101704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x101708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10170c: 0xc040b08  jal         func_102C20
    ctx->pc = 0x10170Cu;
    SET_GPR_U32(ctx, 31, 0x101714u);
    ctx->pc = 0x101710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10170Cu;
    // 0x101710: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x10170Cu, 0x101714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101714u;
label_101714:
    // 0x101714: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x101714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x101718: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x101718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x10171c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10171Cu;
    {
        const bool branch_taken_0x10171c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10171c) {
            ctx->pc = 0x101720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10171Cu;
            // 0x101720: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101734u;
            goto label_101734;
        }
    }
    ctx->pc = 0x101724u;
    // 0x101724: 0x920f0328  lbu         $t7, 0x328($s0)
    ctx->pc = 0x101724u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x101728: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x101728u;
    {
        const bool branch_taken_0x101728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101728u;
        // 0x10172c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101728) {
            ctx->pc = 0x101738u;
            goto label_101738;
        }
    }
    ctx->pc = 0x101730u;
    // 0x101730: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x101730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_101734:
    // 0x101734: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x101734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_101738:
    // 0x101738: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101738u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10173c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10173cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x101740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101744: 0x3e00008  jr          $ra
    ctx->pc = 0x101744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101744u;
        // 0x101748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10174Cu;
    // 0x10174c: 0x0  nop
    ctx->pc = 0x10174cu;
    // NOP
    ctx->pc = 0x101750u;
}
