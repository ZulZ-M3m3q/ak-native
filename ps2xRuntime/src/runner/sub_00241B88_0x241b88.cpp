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

// Function: sub_00241B88
// Address: 0x241b88 - 0x241bd0
void sub_00241B88_0x241b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241B88_0x241b88");
#endif

    switch (ctx->pc) {
        case 0x241ba0u: goto label_241ba0;
        default: break;
    }

    ctx->pc = 0x241b88u;

    // 0x241b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x241b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x241b94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b98: 0xc08f07c  jal         func_23C1F0
    ctx->pc = 0x241B98u;
    SET_GPR_U32(ctx, 31, 0x241BA0u);
    ctx->pc = 0x241B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B98u;
    // 0x241b9c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x241B98u, 0x241BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BA0u;
label_241ba0:
    // 0x241ba0: 0x920e000c  lbu         $t6, 0xC($s0)
    ctx->pc = 0x241ba0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x241ba4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x241ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x241ba8: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x241ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
    // 0x241bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x241bb0: 0xa04e000c  sb          $t6, 0xC($v0)
    ctx->pc = 0x241bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x241bb4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x241bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x241bb8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x241bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x241bbc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x241bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x241bc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x241BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BC4u;
        // 0x241bc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241BCCu;
    // 0x241bcc: 0x0  nop
    ctx->pc = 0x241bccu;
    // NOP
    ctx->pc = 0x241bd0u;
}
