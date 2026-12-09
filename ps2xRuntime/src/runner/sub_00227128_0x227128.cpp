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

// Function: sub_00227128
// Address: 0x227128 - 0x227150
void sub_00227128_0x227128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227128_0x227128");
#endif

    switch (ctx->pc) {
        case 0x227128u: goto label_227128;
        case 0x22712cu: goto label_22712c;
        case 0x227130u: goto label_227130;
        case 0x227134u: goto label_227134;
        case 0x227138u: goto label_227138;
        case 0x22713cu: goto label_22713c;
        case 0x227140u: goto label_227140;
        case 0x227144u: goto label_227144;
        case 0x227148u: goto label_227148;
        case 0x22714cu: goto label_22714c;
        default: break;
    }

    ctx->pc = 0x227128u;

label_227128:
    // 0x227128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_22712c:
    // 0x22712c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22712cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_227130:
    // 0x227130: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x227130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_227134:
    // 0x227134: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_227138:
    if (ctx->pc == 0x227138u) {
        ctx->pc = 0x227138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227134u;
        // 0x227138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22713Cu;
        goto label_22713c;
    }
    ctx->pc = 0x227134u;
    {
        const bool branch_taken_0x227134 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227134u;
        // 0x227138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227134) {
            ctx->pc = 0x227144u;
            goto label_227144;
        }
    }
    ctx->pc = 0x22713Cu;
label_22713c:
    // 0x22713c: 0x1e0f809  jalr        $t7
label_227140:
    if (ctx->pc == 0x227140u) {
        ctx->pc = 0x227140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22713Cu;
        // 0x227140: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227144u;
        goto label_227144;
    }
    ctx->pc = 0x22713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227144u);
        ctx->pc = 0x227140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22713Cu;
        // 0x227140: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22713Cu, 0x227144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227144u;
label_227144:
    // 0x227144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227148:
    // 0x227148: 0x3e00008  jr          $ra
label_22714c:
    if (ctx->pc == 0x22714Cu) {
        ctx->pc = 0x22714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227148u;
        // 0x22714c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227150u;
        goto label_fallthrough_0x227148;
    }
    ctx->pc = 0x227148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227148u;
        // 0x22714c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227148:
    ctx->pc = 0x227150u;
}
