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

// Function: sub_00241728
// Address: 0x241728 - 0x241760
void sub_00241728_0x241728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241728_0x241728");
#endif

    switch (ctx->pc) {
        case 0x241728u: goto label_241728;
        case 0x24172cu: goto label_24172c;
        case 0x241730u: goto label_241730;
        case 0x241734u: goto label_241734;
        case 0x241738u: goto label_241738;
        case 0x24173cu: goto label_24173c;
        case 0x241740u: goto label_241740;
        case 0x241744u: goto label_241744;
        case 0x241748u: goto label_241748;
        case 0x24174cu: goto label_24174c;
        case 0x241750u: goto label_241750;
        case 0x241754u: goto label_241754;
        case 0x241758u: goto label_241758;
        case 0x24175cu: goto label_24175c;
        default: break;
    }

    ctx->pc = 0x241728u;

label_241728:
    // 0x241728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24172c:
    // 0x24172c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24172cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241730:
    // 0x241730: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241734:
    // 0x241734: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241738:
    // 0x241738: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24173c:
    // 0x24173c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241740:
    // 0x241740: 0x40f809  jalr        $v0
label_241744:
    if (ctx->pc == 0x241744u) {
        ctx->pc = 0x241744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241740u;
        // 0x241744: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241748u;
        goto label_241748;
    }
    ctx->pc = 0x241740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241748u);
        ctx->pc = 0x241744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241740u;
        // 0x241744: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241740u, 0x241748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241748u;
label_241748:
    // 0x241748: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24174c:
    // 0x24174c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24174cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241750:
    // 0x241750: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241750u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241754:
    // 0x241754: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x241754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_241758:
    // 0x241758: 0x3e00008  jr          $ra
label_24175c:
    if (ctx->pc == 0x24175Cu) {
        ctx->pc = 0x24175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241758u;
        // 0x24175c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241760u;
        goto label_fallthrough_0x241758;
    }
    ctx->pc = 0x241758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241758u;
        // 0x24175c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241758:
    ctx->pc = 0x241760u;
}
