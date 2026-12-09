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

// Function: sub_00198C88
// Address: 0x198c88 - 0x198cd0
void sub_00198C88_0x198c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198C88_0x198c88");
#endif

    switch (ctx->pc) {
        case 0x198cb8u: goto label_198cb8;
        case 0x198cc8u: goto label_198cc8;
        default: break;
    }

    ctx->pc = 0x198c88u;

    // 0x198c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198c90: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x198c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x198c94: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x198c94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x198c98: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x198C98u;
    {
        const bool branch_taken_0x198c98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x198C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C98u;
        // 0x198c9c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c98) {
            ctx->pc = 0x198CC8u;
            goto label_198cc8;
        }
    }
    ctx->pc = 0x198CA0u;
    // 0x198ca0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x198ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198ca4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x198ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x198ca8: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x198ca8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x198cac: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x198CACu;
    {
        const bool branch_taken_0x198cac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x198CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CACu;
        // 0x198cb0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cac) {
            ctx->pc = 0x198CC8u;
            goto label_198cc8;
        }
    }
    ctx->pc = 0x198CB4u;
    // 0x198cb4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x198cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_198cb8:
    // 0x198cb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x198cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x198cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198cc0: 0x8066c62  j           func_19B188
    ctx->pc = 0x198CC0u;
    ctx->pc = 0x198CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CC0u;
    // 0x198cc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B188u, 0x198CC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x198CC8u;
label_198cc8:
    // 0x198cc8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x198CC8u;
    {
        const bool branch_taken_0x198cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CC8u;
        // 0x198ccc: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cc8) {
            ctx->pc = 0x198CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198cb8;
        }
    }
    ctx->pc = 0x198CD0u;
}
