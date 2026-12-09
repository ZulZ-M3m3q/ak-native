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

// Function: sub_00266B40
// Address: 0x266b40 - 0x266b90
void sub_00266B40_0x266b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266B40_0x266b40");
#endif

    switch (ctx->pc) {
        case 0x266b78u: goto label_266b78;
        case 0x266b84u: goto label_266b84;
        case 0x266b8cu: goto label_266b8c;
        default: break;
    }

    ctx->pc = 0x266b40u;

    // 0x266b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266b44: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x266b44u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266b4c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x266b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x266b50: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x266b50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x266b54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x266b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b58: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266b5c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x266b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x266b60: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x266b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x266b64: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x266b64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x266b68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266b6c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266b70: 0xc098d50  jal         func_263540
    ctx->pc = 0x266B70u;
    SET_GPR_U32(ctx, 31, 0x266B78u);
    ctx->pc = 0x266B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B70u;
    // 0x266b74: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x266B70u, 0x266B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B78u;
label_266b78:
    // 0x266b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x266B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B7Cu;
        // 0x266b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B84u;
label_266b84:
    // 0x266b84: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x266B84u;
    SET_GPR_U32(ctx, 31, 0x266B8Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x266B84u, 0x266B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B8Cu;
label_266b8c:
    // 0x266b8c: 0x0  nop
    ctx->pc = 0x266b8cu;
    // NOP
    ctx->pc = 0x266b90u;
}
