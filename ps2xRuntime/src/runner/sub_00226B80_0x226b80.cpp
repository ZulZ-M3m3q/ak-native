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

// Function: sub_00226B80
// Address: 0x226b80 - 0x226ba8
void sub_00226B80_0x226b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226B80_0x226b80");
#endif

    switch (ctx->pc) {
        case 0x226b80u: goto label_226b80;
        case 0x226b84u: goto label_226b84;
        case 0x226b88u: goto label_226b88;
        case 0x226b8cu: goto label_226b8c;
        case 0x226b90u: goto label_226b90;
        case 0x226b94u: goto label_226b94;
        case 0x226b98u: goto label_226b98;
        case 0x226b9cu: goto label_226b9c;
        case 0x226ba0u: goto label_226ba0;
        case 0x226ba4u: goto label_226ba4;
        default: break;
    }

    ctx->pc = 0x226b80u;

label_226b80:
    // 0x226b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226b84:
    // 0x226b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226b88:
    // 0x226b88: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x226b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_226b8c:
    // 0x226b8c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226b90:
    if (ctx->pc == 0x226B90u) {
        ctx->pc = 0x226B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B8Cu;
        // 0x226b90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B94u;
        goto label_226b94;
    }
    ctx->pc = 0x226B8Cu;
    {
        const bool branch_taken_0x226b8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B8Cu;
        // 0x226b90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b8c) {
            ctx->pc = 0x226BA0u;
            goto label_226ba0;
        }
    }
    ctx->pc = 0x226B94u;
label_226b94:
    // 0x226b94: 0x1e0f809  jalr        $t7
label_226b98:
    if (ctx->pc == 0x226B98u) {
        ctx->pc = 0x226B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B94u;
        // 0x226b98: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B9Cu;
        goto label_226b9c;
    }
    ctx->pc = 0x226B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226B9Cu);
        ctx->pc = 0x226B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B94u;
        // 0x226b98: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226B94u, 0x226B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226B9Cu;
label_226b9c:
    // 0x226b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226ba0:
    // 0x226ba0: 0x3e00008  jr          $ra
label_226ba4:
    if (ctx->pc == 0x226BA4u) {
        ctx->pc = 0x226BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BA0u;
        // 0x226ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BA8u;
        goto label_fallthrough_0x226ba0;
    }
    ctx->pc = 0x226BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BA0u;
        // 0x226ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226ba0:
    ctx->pc = 0x226BA8u;
}
