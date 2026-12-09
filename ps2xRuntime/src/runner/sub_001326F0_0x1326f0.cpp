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

// Function: sub_001326F0
// Address: 0x1326f0 - 0x132730
void sub_001326F0_0x1326f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001326F0_0x1326f0");
#endif

    switch (ctx->pc) {
        case 0x1326f0u: goto label_1326f0;
        case 0x1326f4u: goto label_1326f4;
        case 0x1326f8u: goto label_1326f8;
        case 0x1326fcu: goto label_1326fc;
        case 0x132700u: goto label_132700;
        case 0x132704u: goto label_132704;
        case 0x132708u: goto label_132708;
        case 0x13270cu: goto label_13270c;
        case 0x132710u: goto label_132710;
        case 0x132714u: goto label_132714;
        case 0x132718u: goto label_132718;
        case 0x13271cu: goto label_13271c;
        case 0x132720u: goto label_132720;
        case 0x132724u: goto label_132724;
        case 0x132728u: goto label_132728;
        case 0x13272cu: goto label_13272c;
        default: break;
    }

    ctx->pc = 0x1326f0u;

label_1326f0:
    // 0x1326f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1326f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1326f4:
    // 0x1326f4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1326f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1326f8:
    // 0x1326f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1326f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1326fc:
    // 0x1326fc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1326fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_132700:
    // 0x132700: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132704:
    // 0x132704: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132708:
    // 0x132708: 0x40f809  jalr        $v0
label_13270c:
    if (ctx->pc == 0x13270Cu) {
        ctx->pc = 0x13270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132708u;
        // 0x13270c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132710u;
        goto label_132710;
    }
    ctx->pc = 0x132708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132710u);
        ctx->pc = 0x13270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132708u;
        // 0x13270c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132708u, 0x132710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132710u;
label_132710:
    // 0x132710: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x132710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
label_132714:
    // 0x132714: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x132714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132718:
    // 0x132718: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x132718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13271c:
    // 0x13271c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x13271cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_132720:
    // 0x132720: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x132720u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_132724:
    // 0x132724: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132728:
    // 0x132728: 0x3e00008  jr          $ra
label_13272c:
    if (ctx->pc == 0x13272Cu) {
        ctx->pc = 0x13272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132728u;
        // 0x13272c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132730u;
        goto label_fallthrough_0x132728;
    }
    ctx->pc = 0x132728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132728u;
        // 0x13272c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x132728:
    ctx->pc = 0x132730u;
}
