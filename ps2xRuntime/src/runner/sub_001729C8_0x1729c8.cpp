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

// Function: sub_001729C8
// Address: 0x1729c8 - 0x172a18
void sub_001729C8_0x1729c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001729C8_0x1729c8");
#endif

    switch (ctx->pc) {
        case 0x172a00u: goto label_172a00;
        default: break;
    }

    ctx->pc = 0x1729c8u;

    // 0x1729c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1729c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1729cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1729ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1729d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1729d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1729d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1729d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1729d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1729d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1729dc: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x1729dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1729e0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1729E0u;
    {
        const bool branch_taken_0x1729e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1729E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1729E0u;
        // 0x1729e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1729e0) {
            ctx->pc = 0x172A00u;
            goto label_172a00;
        }
    }
    ctx->pc = 0x1729E8u;
    // 0x1729e8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1729e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1729ec: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1729ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1729f0: 0x24a5bd98  addiu       $a1, $a1, -0x4268
    ctx->pc = 0x1729f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    // 0x1729f4: 0x24c66be0  addiu       $a2, $a2, 0x6BE0
    ctx->pc = 0x1729f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27616));
    // 0x1729f8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1729F8u;
    SET_GPR_U32(ctx, 31, 0x172A00u);
    ctx->pc = 0x1729FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729F8u;
    // 0x1729fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1729F8u, 0x172A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172A00u;
label_172a00:
    // 0x172a00: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x172a00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x172a04: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172a08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172a08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x172A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A0Cu;
        // 0x172a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172A14u;
    // 0x172a14: 0x0  nop
    ctx->pc = 0x172a14u;
    // NOP
    ctx->pc = 0x172a18u;
}
