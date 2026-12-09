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

// Function: sub_00243738
// Address: 0x243738 - 0x2437c8
void sub_00243738_0x243738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243738_0x243738");
#endif

    switch (ctx->pc) {
        case 0x243768u: goto label_243768;
        case 0x24377cu: goto label_24377c;
        case 0x2437a4u: goto label_2437a4;
        case 0x2437acu: goto label_2437ac;
        case 0x2437b4u: goto label_2437b4;
        default: break;
    }

    ctx->pc = 0x243738u;

    // 0x243738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24373c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x24373cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x243740: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x243740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x243744: 0x25ce7be0  addiu       $t6, $t6, 0x7BE0
    ctx->pc = 0x243744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31712));
    // 0x243748: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x243748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x24374c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x24374cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x243750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243754: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x243754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x243758: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x243758u;
    {
        const bool branch_taken_0x243758 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243758u;
        // 0x24375c: 0x25e4fffc  addiu       $a0, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243758) {
            ctx->pc = 0x243768u;
            goto label_243768;
        }
    }
    ctx->pc = 0x243760u;
    // 0x243760: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x243760u;
    SET_GPR_U32(ctx, 31, 0x243768u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x243760u, 0x243768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243768u;
label_243768:
    // 0x243768: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x24376c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x24376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x243770: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x243770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x243774: 0xc092162  jal         func_248588
    ctx->pc = 0x243774u;
    SET_GPR_U32(ctx, 31, 0x24377Cu);
    ctx->pc = 0x243778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243774u;
    // 0x243778: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x243774u, 0x24377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24377Cu;
label_24377c:
    // 0x24377c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24377cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x243780: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x243780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x243784: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x243784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x243788: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x243788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24378c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24378cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x243790: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x243790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x243794: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x243794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x243798: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x243798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24379c: 0xc09214e  jal         func_248538
    ctx->pc = 0x24379Cu;
    SET_GPR_U32(ctx, 31, 0x2437A4u);
    ctx->pc = 0x2437A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24379Cu;
    // 0x2437a0: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x24379Cu, 0x2437A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437A4u;
label_2437a4:
    // 0x2437a4: 0xc092142  jal         func_248508
    ctx->pc = 0x2437A4u;
    SET_GPR_U32(ctx, 31, 0x2437ACu);
    ctx->pc = 0x2437A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2437A4u;
    // 0x2437a8: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x2437A4u, 0x2437ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437ACu;
label_2437ac:
    // 0x2437ac: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x2437ACu;
    SET_GPR_U32(ctx, 31, 0x2437B4u);
    ctx->pc = 0x2437B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2437ACu;
    // 0x2437b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x2437ACu, 0x2437B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437B4u;
label_2437b4:
    // 0x2437b4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2437b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2437b8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x2437b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2437bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2437BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2437C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2437BCu;
        // 0x2437c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2437BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2437C4u;
    // 0x2437c4: 0x0  nop
    ctx->pc = 0x2437c4u;
    // NOP
    ctx->pc = 0x2437c8u;
}
