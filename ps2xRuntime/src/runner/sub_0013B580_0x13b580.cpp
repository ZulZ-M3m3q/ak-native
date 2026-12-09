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

// Function: sub_0013B580
// Address: 0x13b580 - 0x13b5c0
void sub_0013B580_0x13b580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B580_0x13b580");
#endif

    switch (ctx->pc) {
        case 0x13b580u: goto label_13b580;
        case 0x13b584u: goto label_13b584;
        case 0x13b588u: goto label_13b588;
        case 0x13b58cu: goto label_13b58c;
        case 0x13b590u: goto label_13b590;
        case 0x13b594u: goto label_13b594;
        case 0x13b598u: goto label_13b598;
        case 0x13b59cu: goto label_13b59c;
        case 0x13b5a0u: goto label_13b5a0;
        case 0x13b5a4u: goto label_13b5a4;
        case 0x13b5a8u: goto label_13b5a8;
        case 0x13b5acu: goto label_13b5ac;
        case 0x13b5b0u: goto label_13b5b0;
        case 0x13b5b4u: goto label_13b5b4;
        case 0x13b5b8u: goto label_13b5b8;
        case 0x13b5bcu: goto label_13b5bc;
        default: break;
    }

    ctx->pc = 0x13b580u;

label_13b580:
    // 0x13b580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b584:
    // 0x13b584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b588:
    // 0x13b588: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x13b588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b58c:
    // 0x13b58c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_13b590:
    if (ctx->pc == 0x13B590u) {
        ctx->pc = 0x13B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B58Cu;
        // 0x13b590: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B594u;
        goto label_13b594;
    }
    ctx->pc = 0x13B58Cu;
    {
        const bool branch_taken_0x13b58c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B58Cu;
        // 0x13b590: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b58c) {
            ctx->pc = 0x13B5B0u;
            goto label_13b5b0;
        }
    }
    ctx->pc = 0x13B594u;
label_13b594:
    // 0x13b594: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13b594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_13b598:
    // 0x13b598: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13b598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13b59c:
    // 0x13b59c: 0x40f809  jalr        $v0
label_13b5a0:
    if (ctx->pc == 0x13B5A0u) {
        ctx->pc = 0x13B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B59Cu;
        // 0x13b5a0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B5A4u;
        goto label_13b5a4;
    }
    ctx->pc = 0x13B59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B5A4u);
        ctx->pc = 0x13B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B59Cu;
        // 0x13b5a0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B59Cu, 0x13B5A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B5A4u;
label_13b5a4:
    // 0x13b5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b5a8:
    // 0x13b5a8: 0x3e00008  jr          $ra
label_13b5ac:
    if (ctx->pc == 0x13B5ACu) {
        ctx->pc = 0x13B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5A8u;
        // 0x13b5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B5B0u;
        goto label_13b5b0;
    }
    ctx->pc = 0x13B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5A8u;
        // 0x13b5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B5B0u;
label_13b5b0:
    // 0x13b5b0: 0xc04e274  jal         func_1389D0
label_13b5b4:
    if (ctx->pc == 0x13B5B4u) {
        ctx->pc = 0x13B5B8u;
        goto label_13b5b8;
    }
    ctx->pc = 0x13B5B0u;
    SET_GPR_U32(ctx, 31, 0x13B5B8u);
    ctx->pc = 0x1389D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389D0u, 0x13B5B0u, 0x13B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B5B8u;
label_13b5b8:
    // 0x13b5b8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_13b5bc:
    if (ctx->pc == 0x13B5BCu) {
        ctx->pc = 0x13B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5B8u;
        // 0x13b5bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B5C0u;
        goto label_fallthrough_0x13b5b8;
    }
    ctx->pc = 0x13B5B8u;
    {
        const bool branch_taken_0x13b5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5B8u;
        // 0x13b5bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b5b8) {
            ctx->pc = 0x13B5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b5a8;
        }
    }
label_fallthrough_0x13b5b8:
    ctx->pc = 0x13B5C0u;
}
