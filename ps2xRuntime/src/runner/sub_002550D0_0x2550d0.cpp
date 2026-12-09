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

// Function: sub_002550D0
// Address: 0x2550d0 - 0x2551a0
void sub_002550D0_0x2550d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002550D0_0x2550d0");
#endif

    switch (ctx->pc) {
        case 0x255100u: goto label_255100;
        case 0x255110u: goto label_255110;
        case 0x255120u: goto label_255120;
        case 0x255128u: goto label_255128;
        case 0x25513cu: goto label_25513c;
        case 0x255154u: goto label_255154;
        case 0x255164u: goto label_255164;
        case 0x25516cu: goto label_25516c;
        case 0x255174u: goto label_255174;
        case 0x255188u: goto label_255188;
        case 0x255194u: goto label_255194;
        case 0x25519cu: goto label_25519c;
        default: break;
    }

    ctx->pc = 0x2550d0u;

    // 0x2550d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2550d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2550d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2550d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2550d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2550d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2550dc: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x2550dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x2550e0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2550e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2550e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2550e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2550e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2550e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2550ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2550ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2550f0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2550f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2550f4: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x2550f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2550f8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2550F8u;
    SET_GPR_U32(ctx, 31, 0x255100u);
    ctx->pc = 0x2550FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2550F8u;
    // 0x2550fc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2550F8u, 0x255100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255100u;
label_255100:
    // 0x255100: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x255100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x255104: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255108: 0xc093508  jal         func_24D420
    ctx->pc = 0x255108u;
    SET_GPR_U32(ctx, 31, 0x255110u);
    ctx->pc = 0x25510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255108u;
    // 0x25510c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255108u, 0x255110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255110u;
label_255110:
    // 0x255110: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x255110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x255114: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255118: 0xc093508  jal         func_24D420
    ctx->pc = 0x255118u;
    SET_GPR_U32(ctx, 31, 0x255120u);
    ctx->pc = 0x25511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255118u;
    // 0x25511c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255118u, 0x255120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255120u;
label_255120:
    // 0x255120: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x255120u;
    SET_GPR_U32(ctx, 31, 0x255128u);
    ctx->pc = 0x255124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255120u;
    // 0x255124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x255120u, 0x255128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255128u;
label_255128:
    // 0x255128: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x255128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25512c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25512cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x255130: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x255130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255134: 0x3e00008  jr          $ra
    ctx->pc = 0x255134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255134u;
        // 0x255138: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25513Cu;
label_25513c:
    // 0x25513c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x25513cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x255140: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255144: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255148: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x255148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25514c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25514Cu;
    SET_GPR_U32(ctx, 31, 0x255154u);
    ctx->pc = 0x255150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25514Cu;
    // 0x255150: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25514Cu, 0x255154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255154u;
label_255154:
    // 0x255154: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x255154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x255158: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25515c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25515Cu;
    SET_GPR_U32(ctx, 31, 0x255164u);
    ctx->pc = 0x255160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25515Cu;
    // 0x255160: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25515Cu, 0x255164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255164u;
label_255164:
    // 0x255164: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x255164u;
    {
        const bool branch_taken_0x255164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255164) {
            ctx->pc = 0x25518Cu;
            goto label_25518c;
        }
    }
    ctx->pc = 0x25516Cu;
label_25516c:
    // 0x25516c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25516Cu;
    {
        const bool branch_taken_0x25516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25516c) {
            ctx->pc = 0x255180u;
            goto label_255180;
        }
    }
    ctx->pc = 0x255174u;
label_255174:
    // 0x255174: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x255174u;
    {
        const bool branch_taken_0x255174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255174u;
        // 0x255178: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255174) {
            ctx->pc = 0x255154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255154;
        }
    }
    ctx->pc = 0x25517Cu;
    // 0x25517c: 0x0  nop
    ctx->pc = 0x25517cu;
    // NOP
label_255180:
    // 0x255180: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x255180u;
    SET_GPR_U32(ctx, 31, 0x255188u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x255180u, 0x255188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255188u;
label_255188:
    // 0x255188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25518c:
    // 0x25518c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25518Cu;
    SET_GPR_U32(ctx, 31, 0x255194u);
    ctx->pc = 0x255190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25518Cu;
    // 0x255190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25518Cu, 0x255194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255194u;
label_255194:
    // 0x255194: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x255194u;
    SET_GPR_U32(ctx, 31, 0x25519Cu);
    ctx->pc = 0x255198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255194u;
    // 0x255198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x255194u, 0x25519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25519Cu;
label_25519c:
    // 0x25519c: 0x0  nop
    ctx->pc = 0x25519cu;
    // NOP
    ctx->pc = 0x2551a0u;
}
