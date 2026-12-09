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

// Function: sub_0011EF70
// Address: 0x11ef70 - 0x11efb8
void sub_0011EF70_0x11ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EF70_0x11ef70");
#endif

    switch (ctx->pc) {
        case 0x11ef90u: goto label_11ef90;
        case 0x11ef98u: goto label_11ef98;
        default: break;
    }

    ctx->pc = 0x11ef70u;

    // 0x11ef70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ef74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ef74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ef78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11ef78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11ef7c: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x11ef7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x11ef80: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x11EF80u;
    {
        const bool branch_taken_0x11ef80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF80u;
        // 0x11ef84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef80) {
            ctx->pc = 0x11EFA0u;
            goto label_11efa0;
        }
    }
    ctx->pc = 0x11EF88u;
    // 0x11ef88: 0xc085eb4  jal         func_217AD0
    ctx->pc = 0x11EF88u;
    SET_GPR_U32(ctx, 31, 0x11EF90u);
    ctx->pc = 0x11EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF88u;
    // 0x11ef8c: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217AD0u, 0x11EF88u, 0x11EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF90u;
label_11ef90:
    // 0x11ef90: 0xc0598dc  jal         func_166370
    ctx->pc = 0x11EF90u;
    SET_GPR_U32(ctx, 31, 0x11EF98u);
    ctx->pc = 0x11EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF90u;
    // 0x11ef94: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x11EF90u, 0x11EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF98u;
label_11ef98:
    // 0x11ef98: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x11ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x11ef9c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x11ef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_11efa0:
    // 0x11efa0: 0xaf808658  sw          $zero, -0x79A8($gp)
    ctx->pc = 0x11efa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936152), GPR_U32(ctx, 0));
    // 0x11efa4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11efa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11efa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11efa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11efac: 0x3e00008  jr          $ra
    ctx->pc = 0x11EFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFACu;
        // 0x11efb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EFB4u;
    // 0x11efb4: 0x0  nop
    ctx->pc = 0x11efb4u;
    // NOP
    ctx->pc = 0x11efb8u;
}
