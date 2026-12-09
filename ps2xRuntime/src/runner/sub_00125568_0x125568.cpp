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

// Function: sub_00125568
// Address: 0x125568 - 0x125620
void sub_00125568_0x125568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125568_0x125568");
#endif

    switch (ctx->pc) {
        case 0x1255a8u: goto label_1255a8;
        case 0x1255b0u: goto label_1255b0;
        case 0x1255c0u: goto label_1255c0;
        case 0x1255c8u: goto label_1255c8;
        case 0x1255dcu: goto label_1255dc;
        case 0x1255e4u: goto label_1255e4;
        case 0x1255f4u: goto label_1255f4;
        case 0x1255fcu: goto label_1255fc;
        case 0x125608u: goto label_125608;
        default: break;
    }

    ctx->pc = 0x125568u;

    // 0x125568: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x125568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x12556c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12556cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125570: 0xffbf0118  sd          $ra, 0x118($sp)
    ctx->pc = 0x125570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 31));
    // 0x125574: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x125574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125578: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125578u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12557c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x12557cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x125580: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x125580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x125584: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x125584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x125588: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x125588u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x12558c: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x12558cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x125590: 0x26108d68  addiu       $s0, $s0, -0x7298
    ctx->pc = 0x125590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937960));
    // 0x125594: 0x8dd10040  lw          $s1, 0x40($t6)
    ctx->pc = 0x125594u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125598: 0x26528d90  addiu       $s2, $s2, -0x7270
    ctx->pc = 0x125598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294938000));
    // 0x12559c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255a0: 0xc08040e  jal         func_201038
    ctx->pc = 0x1255A0u;
    SET_GPR_U32(ctx, 31, 0x1255A8u);
    ctx->pc = 0x1255A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255A0u;
    // 0x1255a4: 0x262606e8  addiu       $a2, $s1, 0x6E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1255A0u, 0x1255A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255A8u;
label_1255a8:
    // 0x1255a8: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x1255A8u;
    SET_GPR_U32(ctx, 31, 0x1255B0u);
    ctx->pc = 0x1255ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255A8u;
    // 0x1255ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x1255A8u, 0x1255B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255B0u;
label_1255b0:
    // 0x1255b0: 0x262606d8  addiu       $a2, $s1, 0x6D8
    ctx->pc = 0x1255b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1752));
    // 0x1255b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1255b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255b8: 0xc08040e  jal         func_201038
    ctx->pc = 0x1255B8u;
    SET_GPR_U32(ctx, 31, 0x1255C0u);
    ctx->pc = 0x1255BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255B8u;
    // 0x1255bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1255B8u, 0x1255C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255C0u;
label_1255c0:
    // 0x1255c0: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x1255C0u;
    SET_GPR_U32(ctx, 31, 0x1255C8u);
    ctx->pc = 0x1255C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255C0u;
    // 0x1255c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x1255C0u, 0x1255C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255C8u;
label_1255c8:
    // 0x1255c8: 0x262601ac  addiu       $a2, $s1, 0x1AC
    ctx->pc = 0x1255c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
    // 0x1255cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1255ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1255d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255d4: 0xc08040e  jal         func_201038
    ctx->pc = 0x1255D4u;
    SET_GPR_U32(ctx, 31, 0x1255DCu);
    ctx->pc = 0x1255D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255D4u;
    // 0x1255d8: 0x2631019c  addiu       $s1, $s1, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1255D4u, 0x1255DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255DCu;
label_1255dc:
    // 0x1255dc: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x1255DCu;
    SET_GPR_U32(ctx, 31, 0x1255E4u);
    ctx->pc = 0x1255E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255DCu;
    // 0x1255e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x1255DCu, 0x1255E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255E4u;
label_1255e4:
    // 0x1255e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1255e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1255e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255ec: 0xc08040e  jal         func_201038
    ctx->pc = 0x1255ECu;
    SET_GPR_U32(ctx, 31, 0x1255F4u);
    ctx->pc = 0x1255F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255ECu;
    // 0x1255f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1255ECu, 0x1255F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255F4u;
label_1255f4:
    // 0x1255f4: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x1255F4u;
    SET_GPR_U32(ctx, 31, 0x1255FCu);
    ctx->pc = 0x1255F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1255F4u;
    // 0x1255f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x1255F4u, 0x1255FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1255FCu;
label_1255fc:
    // 0x1255fc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1255fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125600: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x125600u;
    SET_GPR_U32(ctx, 31, 0x125608u);
    ctx->pc = 0x125604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125600u;
    // 0x125604: 0x24848da8  addiu       $a0, $a0, -0x7258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x125600u, 0x125608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125608u;
label_125608:
    // 0x125608: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x125608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12560c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x12560cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x125610: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x125610u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x125614: 0xdfbf0118  ld          $ra, 0x118($sp)
    ctx->pc = 0x125614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x125618: 0x3e00008  jr          $ra
    ctx->pc = 0x125618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125618u;
        // 0x12561c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125620u;
}
