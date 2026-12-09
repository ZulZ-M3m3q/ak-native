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

// Function: sub_00132E88
// Address: 0x132e88 - 0x132eb8
void sub_00132E88_0x132e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132E88_0x132e88");
#endif

    switch (ctx->pc) {
        case 0x132e88u: goto label_132e88;
        case 0x132e8cu: goto label_132e8c;
        case 0x132e90u: goto label_132e90;
        case 0x132e94u: goto label_132e94;
        case 0x132e98u: goto label_132e98;
        case 0x132e9cu: goto label_132e9c;
        case 0x132ea0u: goto label_132ea0;
        case 0x132ea4u: goto label_132ea4;
        case 0x132ea8u: goto label_132ea8;
        case 0x132eacu: goto label_132eac;
        case 0x132eb0u: goto label_132eb0;
        case 0x132eb4u: goto label_132eb4;
        default: break;
    }

    ctx->pc = 0x132e88u;

label_132e88:
    // 0x132e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x132e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_132e8c:
    // 0x132e8c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x132e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_132e90:
    // 0x132e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x132e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_132e94:
    // 0x132e94: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132e98:
    // 0x132e98: 0x40f809  jalr        $v0
label_132e9c:
    if (ctx->pc == 0x132E9Cu) {
        ctx->pc = 0x132E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E98u;
        // 0x132e9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EA0u;
        goto label_132ea0;
    }
    ctx->pc = 0x132E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132EA0u);
        ctx->pc = 0x132E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E98u;
        // 0x132e9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E98u, 0x132EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132EA0u;
label_132ea0:
    // 0x132ea0: 0x38420032  xori        $v0, $v0, 0x32
    ctx->pc = 0x132ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)50);
label_132ea4:
    // 0x132ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x132ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132ea8:
    // 0x132ea8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x132ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_132eac:
    // 0x132eac: 0x3e00008  jr          $ra
label_132eb0:
    if (ctx->pc == 0x132EB0u) {
        ctx->pc = 0x132EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EACu;
        // 0x132eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EB4u;
        goto label_132eb4;
    }
    ctx->pc = 0x132EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EACu;
        // 0x132eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132EB4u;
label_132eb4:
    // 0x132eb4: 0x0  nop
    ctx->pc = 0x132eb4u;
    // NOP
    ctx->pc = 0x132eb8u;
}
