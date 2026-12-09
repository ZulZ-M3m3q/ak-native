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

// Function: sub_0010A7C0
// Address: 0x10a7c0 - 0x10a818
void sub_0010A7C0_0x10a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A7C0_0x10a7c0");
#endif

    switch (ctx->pc) {
        case 0x10a7ecu: goto label_10a7ec;
        default: break;
    }

    ctx->pc = 0x10a7c0u;

    // 0x10a7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a7c4: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a7c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a7cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a7d0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x10a7d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x10a7d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10a7d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10a7d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a7dc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A7DCu;
    {
        const bool branch_taken_0x10a7dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A7DCu;
        // 0x10a7e0: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a7dc) {
            ctx->pc = 0x10A7FCu;
            goto label_10a7fc;
        }
    }
    ctx->pc = 0x10A7E4u;
    // 0x10a7e4: 0xc042a74  jal         func_10A9D0
    ctx->pc = 0x10A7E4u;
    SET_GPR_U32(ctx, 31, 0x10A7ECu);
    ctx->pc = 0x10A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A9D0u, 0x10A7E4u, 0x10A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A7ECu;
label_10a7ec:
    // 0x10a7ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A7ECu;
    {
        const bool branch_taken_0x10a7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a7ec) {
            ctx->pc = 0x10A7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A7ECu;
            // 0x10a7f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A800u;
            goto label_10a800;
        }
    }
    ctx->pc = 0x10A7F4u;
    // 0x10a7f4: 0xa0500159  sb          $s0, 0x159($v0)
    ctx->pc = 0x10a7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 345), (uint8_t)GPR_U32(ctx, 16));
    // 0x10a7f8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10a7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10a7fc:
    // 0x10a7fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a7fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10a800:
    // 0x10a800: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a804: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10a804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a80c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A80Cu;
        // 0x10a810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A814u;
    // 0x10a814: 0x0  nop
    ctx->pc = 0x10a814u;
    // NOP
    ctx->pc = 0x10a818u;
}
