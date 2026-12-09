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

// Function: sub_00182710
// Address: 0x182710 - 0x182778
void sub_00182710_0x182710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182710_0x182710");
#endif

    switch (ctx->pc) {
        case 0x182728u: goto label_182728;
        case 0x182758u: goto label_182758;
        case 0x182760u: goto label_182760;
        default: break;
    }

    ctx->pc = 0x182710u;

    // 0x182710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182714: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18271c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18271cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182720: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x182720u;
    SET_GPR_U32(ctx, 31, 0x182728u);
    ctx->pc = 0x182724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182720u;
    // 0x182724: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x182720u, 0x182728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182728u;
label_182728:
    // 0x182728: 0x8f909a98  lw          $s0, -0x6568($gp)
    ctx->pc = 0x182728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x18272c: 0x3c0f0040  lui         $t7, 0x40
    ctx->pc = 0x18272cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64 << 16));
    // 0x182730: 0x25ef6b40  addiu       $t7, $t7, 0x6B40
    ctx->pc = 0x182730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27456));
    // 0x182734: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x182734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182738: 0x107180  sll         $t6, $s0, 6
    ctx->pc = 0x182738u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x18273c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x18273cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182740: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x182740u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x182744: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x182744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x182748: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x182748u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x18274c: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x18274cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x182750: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x182750u;
    SET_GPR_U32(ctx, 31, 0x182758u);
    ctx->pc = 0x182754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182750u;
    // 0x182754: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x182750u, 0x182758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182758u;
label_182758:
    // 0x182758: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x182758u;
    SET_GPR_U32(ctx, 31, 0x182760u);
    ctx->pc = 0x18275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182758u;
    // 0x18275c: 0xaf809a98  sw          $zero, -0x6568($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x182758u, 0x182760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182760u;
label_182760:
    // 0x182760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x182760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182764: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182764u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182768: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18276c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18276cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182770: 0x3e00008  jr          $ra
    ctx->pc = 0x182770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182770u;
        // 0x182774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182778u;
}
