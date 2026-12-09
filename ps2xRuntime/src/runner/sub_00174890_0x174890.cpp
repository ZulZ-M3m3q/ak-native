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

// Function: sub_00174890
// Address: 0x174890 - 0x174948
void sub_00174890_0x174890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174890_0x174890");
#endif

    switch (ctx->pc) {
        case 0x1748acu: goto label_1748ac;
        case 0x1748b8u: goto label_1748b8;
        case 0x1748d0u: goto label_1748d0;
        case 0x1748e4u: goto label_1748e4;
        case 0x1748f0u: goto label_1748f0;
        case 0x1748f8u: goto label_1748f8;
        case 0x174904u: goto label_174904;
        case 0x174914u: goto label_174914;
        case 0x174924u: goto label_174924;
        case 0x17492cu: goto label_17492c;
        case 0x174934u: goto label_174934;
        default: break;
    }

    ctx->pc = 0x174890u;

    // 0x174890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x174890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x174894: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x174894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x174898: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x174898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x17489c: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x17489cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x1748a0: 0x2610ff90  addiu       $s0, $s0, -0x70
    ctx->pc = 0x1748a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    // 0x1748a4: 0xc068060  jal         func_1A0180
    ctx->pc = 0x1748A4u;
    SET_GPR_U32(ctx, 31, 0x1748ACu);
    ctx->pc = 0x1748A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748A4u;
    // 0x1748a8: 0x8e0400b4  lw          $a0, 0xB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0180u, 0x1748A4u, 0x1748ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748ACu;
label_1748ac:
    // 0x1748ac: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x1748acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1748b0: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x1748B0u;
    SET_GPR_U32(ctx, 31, 0x1748B8u);
    ctx->pc = 0x1748B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748B0u;
    // 0x1748b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x1748B0u, 0x1748B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748B8u;
label_1748b8:
    // 0x1748b8: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1748b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1748bc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1748bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1748c0: 0x2404fff1  addiu       $a0, $zero, -0xF
    ctx->pc = 0x1748c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x1748c4: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1748c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1748c8: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x1748C8u;
    SET_GPR_U32(ctx, 31, 0x1748D0u);
    ctx->pc = 0x1748CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748C8u;
    // 0x1748cc: 0xae0f00b8  sw          $t7, 0xB8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x1748C8u, 0x1748D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748D0u;
label_1748d0:
    // 0x1748d0: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x1748d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1748d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1748d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748d8: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1748d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1748dc: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1748DCu;
    SET_GPR_U32(ctx, 31, 0x1748E4u);
    ctx->pc = 0x1748E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748DCu;
    // 0x1748e0: 0xae0f00c0  sw          $t7, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1748DCu, 0x1748E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748E4u;
label_1748e4:
    // 0x1748e4: 0x8f859988  lw          $a1, -0x6678($gp)
    ctx->pc = 0x1748e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941064)));
    // 0x1748e8: 0xc05db0a  jal         func_176C28
    ctx->pc = 0x1748E8u;
    SET_GPR_U32(ctx, 31, 0x1748F0u);
    ctx->pc = 0x1748ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748E8u;
    // 0x1748ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176C28u, 0x1748E8u, 0x1748F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748F0u;
label_1748f0:
    // 0x1748f0: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1748F0u;
    SET_GPR_U32(ctx, 31, 0x1748F8u);
    ctx->pc = 0x1748F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748F0u;
    // 0x1748f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1748F0u, 0x1748F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748F8u;
label_1748f8:
    // 0x1748f8: 0x8f859988  lw          $a1, -0x6678($gp)
    ctx->pc = 0x1748f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941064)));
    // 0x1748fc: 0xc05db1c  jal         func_176C70
    ctx->pc = 0x1748FCu;
    SET_GPR_U32(ctx, 31, 0x174904u);
    ctx->pc = 0x174900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748FCu;
    // 0x174900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176C70u, 0x1748FCu, 0x174904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174904u;
label_174904:
    // 0x174904: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x174904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17490c: 0xc068cf2  jal         func_1A33C8
    ctx->pc = 0x17490Cu;
    SET_GPR_U32(ctx, 31, 0x174914u);
    ctx->pc = 0x174910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17490Cu;
    // 0x174910: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A33C8u, 0x17490Cu, 0x174914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174914u;
label_174914:
    // 0x174914: 0x8f8f9988  lw          $t7, -0x6678($gp)
    ctx->pc = 0x174914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941064)));
    // 0x174918: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x174918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17491c: 0xc068068  jal         func_1A01A0
    ctx->pc = 0x17491Cu;
    SET_GPR_U32(ctx, 31, 0x174924u);
    ctx->pc = 0x174920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17491Cu;
    // 0x174920: 0xaf8f9988  sw          $t7, -0x6678($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941064), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A01A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A01A0u, 0x17491Cu, 0x174924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174924u;
label_174924:
    // 0x174924: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x174924u;
    SET_GPR_U32(ctx, 31, 0x17492Cu);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x174924u, 0x17492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17492Cu;
label_17492c:
    // 0x17492c: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x17492Cu;
    SET_GPR_U32(ctx, 31, 0x174934u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x17492Cu, 0x174934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174934u;
label_174934:
    // 0x174934: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x174934u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x174938: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x174938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17493c: 0x3e00008  jr          $ra
    ctx->pc = 0x17493Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17493Cu;
        // 0x174940: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17493Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174944u;
    // 0x174944: 0x0  nop
    ctx->pc = 0x174944u;
    // NOP
    ctx->pc = 0x174948u;
}
