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

// Function: sub_002556F8
// Address: 0x2556f8 - 0x255758
void sub_002556F8_0x2556f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002556F8_0x2556f8");
#endif

    switch (ctx->pc) {
        case 0x2556f8u: goto label_2556f8;
        case 0x2556fcu: goto label_2556fc;
        case 0x255700u: goto label_255700;
        case 0x255704u: goto label_255704;
        case 0x255708u: goto label_255708;
        case 0x25570cu: goto label_25570c;
        case 0x255710u: goto label_255710;
        case 0x255714u: goto label_255714;
        case 0x255718u: goto label_255718;
        case 0x25571cu: goto label_25571c;
        case 0x255720u: goto label_255720;
        case 0x255724u: goto label_255724;
        case 0x255728u: goto label_255728;
        case 0x25572cu: goto label_25572c;
        case 0x255730u: goto label_255730;
        case 0x255734u: goto label_255734;
        case 0x255738u: goto label_255738;
        case 0x25573cu: goto label_25573c;
        case 0x255740u: goto label_255740;
        case 0x255744u: goto label_255744;
        case 0x255748u: goto label_255748;
        case 0x25574cu: goto label_25574c;
        case 0x255750u: goto label_255750;
        case 0x255754u: goto label_255754;
        default: break;
    }

    ctx->pc = 0x2556f8u;

label_2556f8:
    // 0x2556f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2556f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2556fc:
    // 0x2556fc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2556fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255700:
    // 0x255700: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255704:
    // 0x255704: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255708:
    // 0x255708: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25570c:
    // 0x25570c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25570cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255710:
    // 0x255710: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255714:
    // 0x255714: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255718:
    // 0x255718: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25571c:
    // 0x25571c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25571cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255720:
    // 0x255720: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255724:
    // 0x255724: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255728:
    // 0x255728: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25572c:
    // 0x25572c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25572cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255730:
    // 0x255730: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255734:
    // 0x255734: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255734u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255738:
    // 0x255738: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x255738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_25573c:
    // 0x25573c: 0x1c0f809  jalr        $t6
label_255740:
    if (ctx->pc == 0x255740u) {
        ctx->pc = 0x255740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25573Cu;
        // 0x255740: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255744u;
        goto label_255744;
    }
    ctx->pc = 0x25573Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255744u);
        ctx->pc = 0x255740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25573Cu;
        // 0x255740: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25573Cu, 0x255744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255744u;
label_255744:
    // 0x255744: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255748:
    // 0x255748: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25574c:
    // 0x25574c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25574cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255750:
    // 0x255750: 0x3e00008  jr          $ra
label_255754:
    if (ctx->pc == 0x255754u) {
        ctx->pc = 0x255754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255750u;
        // 0x255754: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255758u;
        goto label_fallthrough_0x255750;
    }
    ctx->pc = 0x255750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255750u;
        // 0x255754: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255750:
    ctx->pc = 0x255758u;
}
