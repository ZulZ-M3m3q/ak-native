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

// Function: sub_00252438
// Address: 0x252438 - 0x252468
void sub_00252438_0x252438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252438_0x252438");
#endif

    switch (ctx->pc) {
        case 0x252438u: goto label_252438;
        case 0x25243cu: goto label_25243c;
        case 0x252440u: goto label_252440;
        case 0x252444u: goto label_252444;
        case 0x252448u: goto label_252448;
        case 0x25244cu: goto label_25244c;
        case 0x252450u: goto label_252450;
        case 0x252454u: goto label_252454;
        case 0x252458u: goto label_252458;
        case 0x25245cu: goto label_25245c;
        case 0x252460u: goto label_252460;
        case 0x252464u: goto label_252464;
        default: break;
    }

    ctx->pc = 0x252438u;

label_252438:
    // 0x252438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25243c:
    // 0x25243c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25243cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252440:
    // 0x252440: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_252444:
    // 0x252444: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x252444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_252448:
    // 0x252448: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x252448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_25244c:
    // 0x25244c: 0x1c0f809  jalr        $t6
label_252450:
    if (ctx->pc == 0x252450u) {
        ctx->pc = 0x252450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25244Cu;
        // 0x252450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252454u;
        goto label_252454;
    }
    ctx->pc = 0x25244Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x252454u);
        ctx->pc = 0x252450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25244Cu;
        // 0x252450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25244Cu, 0x252454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252454u;
label_252454:
    // 0x252454: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x252454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_252458:
    // 0x252458: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x252458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25245c:
    // 0x25245c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25245cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252460:
    // 0x252460: 0x3e00008  jr          $ra
label_252464:
    if (ctx->pc == 0x252464u) {
        ctx->pc = 0x252464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252460u;
        // 0x252464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252468u;
        goto label_fallthrough_0x252460;
    }
    ctx->pc = 0x252460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252460u;
        // 0x252464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252460:
    ctx->pc = 0x252468u;
}
