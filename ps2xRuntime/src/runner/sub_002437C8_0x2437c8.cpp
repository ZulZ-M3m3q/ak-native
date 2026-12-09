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

// Function: sub_002437C8
// Address: 0x2437c8 - 0x243860
void sub_002437C8_0x2437c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002437C8_0x2437c8");
#endif

    switch (ctx->pc) {
        case 0x2437f8u: goto label_2437f8;
        case 0x24380cu: goto label_24380c;
        case 0x243834u: goto label_243834;
        case 0x24383cu: goto label_24383c;
        case 0x243844u: goto label_243844;
        case 0x24384cu: goto label_24384c;
        default: break;
    }

    ctx->pc = 0x2437c8u;

    // 0x2437c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2437c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2437cc: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2437ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2437d0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x2437d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x2437d4: 0x25ce7be0  addiu       $t6, $t6, 0x7BE0
    ctx->pc = 0x2437d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31712));
    // 0x2437d8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2437d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x2437dc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x2437dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x2437e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2437e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437e4: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x2437e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2437e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2437E8u;
    {
        const bool branch_taken_0x2437e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2437ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2437E8u;
        // 0x2437ec: 0x25e4fffc  addiu       $a0, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2437e8) {
            ctx->pc = 0x2437F8u;
            goto label_2437f8;
        }
    }
    ctx->pc = 0x2437F0u;
    // 0x2437f0: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2437F0u;
    SET_GPR_U32(ctx, 31, 0x2437F8u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2437F0u, 0x2437F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437F8u;
label_2437f8:
    // 0x2437f8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2437f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2437fc: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x2437fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x243800: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x243800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x243804: 0xc092162  jal         func_248588
    ctx->pc = 0x243804u;
    SET_GPR_U32(ctx, 31, 0x24380Cu);
    ctx->pc = 0x243808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243804u;
    // 0x243808: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x243804u, 0x24380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24380Cu;
label_24380c:
    // 0x24380c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24380cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x243810: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x243810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x243814: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x243814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x243818: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x243818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24381c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24381cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x243820: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x243820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x243824: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x243824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x243828: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x243828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24382c: 0xc09214e  jal         func_248538
    ctx->pc = 0x24382Cu;
    SET_GPR_U32(ctx, 31, 0x243834u);
    ctx->pc = 0x243830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24382Cu;
    // 0x243830: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x24382Cu, 0x243834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243834u;
label_243834:
    // 0x243834: 0xc092142  jal         func_248508
    ctx->pc = 0x243834u;
    SET_GPR_U32(ctx, 31, 0x24383Cu);
    ctx->pc = 0x243838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243834u;
    // 0x243838: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x243834u, 0x24383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24383Cu;
label_24383c:
    // 0x24383c: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x24383Cu;
    SET_GPR_U32(ctx, 31, 0x243844u);
    ctx->pc = 0x243840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24383Cu;
    // 0x243840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x24383Cu, 0x243844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243844u;
label_243844:
    // 0x243844: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x243844u;
    SET_GPR_U32(ctx, 31, 0x24384Cu);
    ctx->pc = 0x243848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243844u;
    // 0x243848: 0x2604fffc  addiu       $a0, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x243844u, 0x24384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24384Cu;
label_24384c:
    // 0x24384c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x24384cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243850: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x243850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x243854: 0x3e00008  jr          $ra
    ctx->pc = 0x243854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243854u;
        // 0x243858: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24385Cu;
    // 0x24385c: 0x0  nop
    ctx->pc = 0x24385cu;
    // NOP
    ctx->pc = 0x243860u;
}
