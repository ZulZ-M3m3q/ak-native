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

// Function: sub_00172AB8
// Address: 0x172ab8 - 0x172b08
void sub_00172AB8_0x172ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172AB8_0x172ab8");
#endif

    switch (ctx->pc) {
        case 0x172af0u: goto label_172af0;
        default: break;
    }

    ctx->pc = 0x172ab8u;

    // 0x172ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172abc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x172abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ac0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172ac4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172ac8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172acc: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x172accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x172ad0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172AD0u;
    {
        const bool branch_taken_0x172ad0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AD0u;
        // 0x172ad4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172ad0) {
            ctx->pc = 0x172AF0u;
            goto label_172af0;
        }
    }
    ctx->pc = 0x172AD8u;
    // 0x172ad8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x172adc: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x172adcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172ae0: 0x24a5bd98  addiu       $a1, $a1, -0x4268
    ctx->pc = 0x172ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    // 0x172ae4: 0x24c66be0  addiu       $a2, $a2, 0x6BE0
    ctx->pc = 0x172ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27616));
    // 0x172ae8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172AE8u;
    SET_GPR_U32(ctx, 31, 0x172AF0u);
    ctx->pc = 0x172AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172AE8u;
    // 0x172aec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172AE8u, 0x172AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172AF0u;
label_172af0:
    // 0x172af0: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x172af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x172af4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172af8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172af8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172afc: 0x3e00008  jr          $ra
    ctx->pc = 0x172AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AFCu;
        // 0x172b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172B04u;
    // 0x172b04: 0x0  nop
    ctx->pc = 0x172b04u;
    // NOP
    ctx->pc = 0x172b08u;
}
