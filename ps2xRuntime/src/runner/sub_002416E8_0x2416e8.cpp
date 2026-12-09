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

// Function: sub_002416E8
// Address: 0x2416e8 - 0x241728
void sub_002416E8_0x2416e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002416E8_0x2416e8");
#endif

    switch (ctx->pc) {
        case 0x2416e8u: goto label_2416e8;
        case 0x2416ecu: goto label_2416ec;
        case 0x2416f0u: goto label_2416f0;
        case 0x2416f4u: goto label_2416f4;
        case 0x2416f8u: goto label_2416f8;
        case 0x2416fcu: goto label_2416fc;
        case 0x241700u: goto label_241700;
        case 0x241704u: goto label_241704;
        case 0x241708u: goto label_241708;
        case 0x24170cu: goto label_24170c;
        case 0x241710u: goto label_241710;
        case 0x241714u: goto label_241714;
        case 0x241718u: goto label_241718;
        case 0x24171cu: goto label_24171c;
        case 0x241720u: goto label_241720;
        case 0x241724u: goto label_241724;
        default: break;
    }

    ctx->pc = 0x2416e8u;

label_2416e8:
    // 0x2416e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2416e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2416ec:
    // 0x2416ec: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2416ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2416f0:
    // 0x2416f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2416f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2416f4:
    // 0x2416f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2416f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2416f8:
    // 0x2416f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2416f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2416fc:
    // 0x2416fc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2416fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241700:
    // 0x241700: 0x40f809  jalr        $v0
label_241704:
    if (ctx->pc == 0x241704u) {
        ctx->pc = 0x241704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241700u;
        // 0x241704: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241708u;
        goto label_241708;
    }
    ctx->pc = 0x241700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241708u);
        ctx->pc = 0x241704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241700u;
        // 0x241704: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241700u, 0x241708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241708u;
label_241708:
    // 0x241708: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x241708u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24170c:
    // 0x24170c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24170cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241710:
    // 0x241710: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x241710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_241714:
    // 0x241714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241718:
    // 0x241718: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x241718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_24171c:
    // 0x24171c: 0x3e00008  jr          $ra
label_241720:
    if (ctx->pc == 0x241720u) {
        ctx->pc = 0x241720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24171Cu;
        // 0x241720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241724u;
        goto label_241724;
    }
    ctx->pc = 0x24171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24171Cu;
        // 0x241720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24171Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241724u;
label_241724:
    // 0x241724: 0x0  nop
    ctx->pc = 0x241724u;
    // NOP
    ctx->pc = 0x241728u;
}
