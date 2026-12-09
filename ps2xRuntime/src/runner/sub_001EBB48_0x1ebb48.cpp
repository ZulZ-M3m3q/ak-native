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

// Function: sub_001EBB48
// Address: 0x1ebb48 - 0x1ebbc8
void sub_001EBB48_0x1ebb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBB48_0x1ebb48");
#endif

    switch (ctx->pc) {
        case 0x1ebb5cu: goto label_1ebb5c;
        case 0x1ebb80u: goto label_1ebb80;
        case 0x1ebb88u: goto label_1ebb88;
        case 0x1ebb90u: goto label_1ebb90;
        case 0x1ebba0u: goto label_1ebba0;
        case 0x1ebbb8u: goto label_1ebbb8;
        default: break;
    }

    ctx->pc = 0x1ebb48u;

    // 0x1ebb48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebb4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebb50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebb54: 0xc07c706  jal         func_1F1C18
    ctx->pc = 0x1EBB54u;
    SET_GPR_U32(ctx, 31, 0x1EBB5Cu);
    ctx->pc = 0x1F1C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1C18u, 0x1EBB54u, 0x1EBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB5Cu;
label_1ebb5c:
    // 0x1ebb5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ebb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ebb60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EBB60u;
    {
        const bool branch_taken_0x1ebb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb60) {
            ctx->pc = 0x1EBB88u;
            goto label_1ebb88;
        }
    }
    ctx->pc = 0x1EBB68u;
    // 0x1ebb68: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x1ebb68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1ebb6c: 0x24500030  addiu       $s0, $v0, 0x30
    ctx->pc = 0x1ebb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1ebb70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ebb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebb74: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x1ebb74u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x1ebb78: 0xc07e6a8  jal         func_1F9AA0
    ctx->pc = 0x1EBB78u;
    SET_GPR_U32(ctx, 31, 0x1EBB80u);
    ctx->pc = 0x1EBB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB78u;
    // 0x1ebb7c: 0xac4f0014  sw          $t7, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9AA0u, 0x1EBB78u, 0x1EBB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB80u;
label_1ebb80:
    // 0x1ebb80: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EBB80u;
    SET_GPR_U32(ctx, 31, 0x1EBB88u);
    ctx->pc = 0x1EBB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB80u;
    // 0x1ebb84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EBB80u, 0x1EBB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB88u;
label_1ebb88:
    // 0x1ebb88: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EBB88u;
    SET_GPR_U32(ctx, 31, 0x1EBB90u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EBB88u, 0x1EBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB90u;
label_1ebb90:
    // 0x1ebb90: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ebb90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ebb94: 0x8de21370  lw          $v0, 0x1370($t7)
    ctx->pc = 0x1ebb94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341370u));
    // 0x1ebb98: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB98u;
        // 0x1ebb9c: 0xade41370  sw          $a0, 0x1370($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4976), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBA0u;
label_1ebba0:
    // 0x1ebba0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebba4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebba8: 0x25ef99a0  addiu       $t7, $t7, -0x6660
    ctx->pc = 0x1ebba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941088));
    // 0x1ebbac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebbb0: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBBB0u;
    SET_GPR_U32(ctx, 31, 0x1EBBB8u);
    ctx->pc = 0x1EBBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBB0u;
    // 0x1ebbb4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBBB0u, 0x1EBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBB8u;
label_1ebbb8:
    // 0x1ebbb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBBCu;
        // 0x1ebbc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBC4u;
    // 0x1ebbc4: 0x0  nop
    ctx->pc = 0x1ebbc4u;
    // NOP
    ctx->pc = 0x1ebbc8u;
}
