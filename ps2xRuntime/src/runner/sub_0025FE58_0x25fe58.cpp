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

// Function: sub_0025FE58
// Address: 0x25fe58 - 0x25fe98
void sub_0025FE58_0x25fe58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FE58_0x25fe58");
#endif

    switch (ctx->pc) {
        case 0x25fe8cu: goto label_25fe8c;
        default: break;
    }

    ctx->pc = 0x25fe58u;

    // 0x25fe58: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x25fe58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x25fe5c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x25fe5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fe60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fe64: 0xa1e00010  sb          $zero, 0x10($t7)
    ctx->pc = 0x25fe64u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x25fe68: 0x25cea828  addiu       $t6, $t6, -0x57D8
    ctx->pc = 0x25fe68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944808));
    // 0x25fe6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25fe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25fe70: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x25fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x25fe74: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x25fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x25fe78: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x25fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x25fe7c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x25fe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x25fe80: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x25fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
    // 0x25fe84: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x25FE84u;
    SET_GPR_U32(ctx, 31, 0x25FE8Cu);
    ctx->pc = 0x25FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE84u;
    // 0x25fe88: 0xa1e00034  sb          $zero, 0x34($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25FE84u, 0x25FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE8Cu;
label_25fe8c:
    // 0x25fe8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fe8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fe90: 0x3e00008  jr          $ra
    ctx->pc = 0x25FE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE90u;
        // 0x25fe94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FE98u;
}
