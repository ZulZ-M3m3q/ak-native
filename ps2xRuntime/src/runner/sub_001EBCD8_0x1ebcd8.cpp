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

// Function: sub_001EBCD8
// Address: 0x1ebcd8 - 0x1ebd00
void sub_001EBCD8_0x1ebcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBCD8_0x1ebcd8");
#endif

    switch (ctx->pc) {
        case 0x1ebcf8u: goto label_1ebcf8;
        default: break;
    }

    ctx->pc = 0x1ebcd8u;

    // 0x1ebcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebcdc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ebcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ebce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebce4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ebce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ebce8: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1ebce8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x1ebcec: 0x248438e8  addiu       $a0, $a0, 0x38E8
    ctx->pc = 0x1ebcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14568));
    // 0x1ebcf0: 0xc07f75a  jal         func_1FDD68
    ctx->pc = 0x1EBCF0u;
    SET_GPR_U32(ctx, 31, 0x1EBCF8u);
    ctx->pc = 0x1EBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBCF0u;
    // 0x1ebcf4: 0x8dc5000c  lw          $a1, 0xC($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD68u, 0x1EBCF0u, 0x1EBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCF8u;
label_1ebcf8:
    // 0x1ebcf8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EBCF8u;
    SET_GPR_U32(ctx, 31, 0x1EBD00u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EBCF8u, 0x1EBD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD00u;
}
