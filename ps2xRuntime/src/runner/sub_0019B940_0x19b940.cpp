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

// Function: sub_0019B940
// Address: 0x19b940 - 0x19b9b0
void sub_0019B940_0x19b940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B940_0x19b940");
#endif

    switch (ctx->pc) {
        case 0x19b968u: goto label_19b968;
        case 0x19b97cu: goto label_19b97c;
        case 0x19b990u: goto label_19b990;
        case 0x19b99cu: goto label_19b99c;
        default: break;
    }

    ctx->pc = 0x19b940u;

    // 0x19b940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19b940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19b944: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19b944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x19b948: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19b948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x19b94c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19b94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19b950: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19b950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b954: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19b954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19b958: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19b958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b95c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b960: 0xc066d66  jal         func_19B598
    ctx->pc = 0x19B960u;
    SET_GPR_U32(ctx, 31, 0x19B968u);
    ctx->pc = 0x19B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B960u;
    // 0x19b964: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B598u, 0x19B960u, 0x19B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B968u;
label_19b968:
    // 0x19b968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19b968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b96c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b970: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19b970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b974: 0xc066d84  jal         func_19B610
    ctx->pc = 0x19B974u;
    SET_GPR_U32(ctx, 31, 0x19B97Cu);
    ctx->pc = 0x19B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B974u;
    // 0x19b978: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B610u, 0x19B974u, 0x19B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B97Cu;
label_19b97c:
    // 0x19b97c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x19b97cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x19b980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19b980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b984: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b988: 0xc066e6c  jal         func_19B9B0
    ctx->pc = 0x19B988u;
    SET_GPR_U32(ctx, 31, 0x19B990u);
    ctx->pc = 0x19B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B988u;
    // 0x19b98c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B9B0u, 0x19B988u, 0x19B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B990u;
label_19b990:
    // 0x19b990: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19b990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b994: 0xc06f15a  jal         func_1BC568
    ctx->pc = 0x19B994u;
    SET_GPR_U32(ctx, 31, 0x19B99Cu);
    ctx->pc = 0x19B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B994u;
    // 0x19b998: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC568u, 0x19B994u, 0x19B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B99Cu;
label_19b99c:
    // 0x19b99c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19b99cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b9a0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19b9a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19b9a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19b9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9A8u;
        // 0x19b9ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B9B0u;
}
