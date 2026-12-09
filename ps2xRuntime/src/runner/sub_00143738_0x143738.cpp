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

// Function: sub_00143738
// Address: 0x143738 - 0x1437c0
void sub_00143738_0x143738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143738_0x143738");
#endif

    switch (ctx->pc) {
        case 0x143758u: goto label_143758;
        case 0x14376cu: goto label_14376c;
        default: break;
    }

    ctx->pc = 0x143738u;

    // 0x143738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14373c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14373cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143740: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x143744: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x143744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x143748: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x143748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14374c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x14374cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x143750: 0xc059b40  jal         func_166D00
    ctx->pc = 0x143750u;
    SET_GPR_U32(ctx, 31, 0x143758u);
    ctx->pc = 0x143754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143750u;
    // 0x143754: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x143750u, 0x143758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143758u;
label_143758:
    // 0x143758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x143758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14375c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x14375Cu;
    {
        const bool branch_taken_0x14375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14375Cu;
        // 0x143760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14375c) {
            ctx->pc = 0x1437ACu;
            goto label_1437ac;
        }
    }
    ctx->pc = 0x143764u;
    // 0x143764: 0xc050cd6  jal         func_143358
    ctx->pc = 0x143764u;
    SET_GPR_U32(ctx, 31, 0x14376Cu);
    ctx->pc = 0x143358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143358u, 0x143764u, 0x14376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14376Cu;
label_14376c:
    // 0x14376c: 0xaf908d28  sw          $s0, -0x72D8($gp)
    ctx->pc = 0x14376cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937896), GPR_U32(ctx, 16));
    // 0x143770: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x143770u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x143774: 0x25ef0328  addiu       $t7, $t7, 0x328
    ctx->pc = 0x143774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 808));
    // 0x143778: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x143778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x14377c: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x14377cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x143780: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x143780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x143784: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x143784u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x143788: 0x25ef36d8  addiu       $t7, $t7, 0x36D8
    ctx->pc = 0x143788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14040));
    // 0x14378c: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x14378cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x143790: 0xa60e0006  sh          $t6, 0x6($s0)
    ctx->pc = 0x143790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x143794: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x143794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x143798: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x143798u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x14379c: 0x25ef36f0  addiu       $t7, $t7, 0x36F0
    ctx->pc = 0x14379cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14064));
    // 0x1437a0: 0x25ce3720  addiu       $t6, $t6, 0x3720
    ctx->pc = 0x1437a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14112));
    // 0x1437a4: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x1437a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
    // 0x1437a8: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x1437a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
label_1437ac:
    // 0x1437ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1437acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1437b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1437b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1437b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1437B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1437B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1437B4u;
        // 0x1437b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1437B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1437BCu;
    // 0x1437bc: 0x0  nop
    ctx->pc = 0x1437bcu;
    // NOP
    ctx->pc = 0x1437c0u;
}
