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

// Function: sub_002681F8
// Address: 0x2681f8 - 0x268298
void sub_002681F8_0x2681f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002681F8_0x2681f8");
#endif

    switch (ctx->pc) {
        case 0x268220u: goto label_268220;
        case 0x268240u: goto label_268240;
        case 0x268264u: goto label_268264;
        case 0x26826cu: goto label_26826c;
        case 0x268284u: goto label_268284;
        case 0x268290u: goto label_268290;
        default: break;
    }

    ctx->pc = 0x2681f8u;

    // 0x2681f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2681f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2681fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2681fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x268200: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x268200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x268204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268208: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26820c: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x26820cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x268210: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x268210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268214: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268218: 0xc09a1bc  jal         func_2686F0
    ctx->pc = 0x268218u;
    SET_GPR_U32(ctx, 31, 0x268220u);
    ctx->pc = 0x26821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268218u;
    // 0x26821c: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x268218u, 0x268220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268220u;
label_268220:
    // 0x268220: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x268220u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268224: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x268224u;
    {
        const bool branch_taken_0x268224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x268228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268224u;
        // 0x268228: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268224) {
            ctx->pc = 0x268264u;
            goto label_268264;
        }
    }
    ctx->pc = 0x26822Cu;
    // 0x26822c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26822cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268230: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268234: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x268234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x268238: 0xc0980dc  jal         func_260370
    ctx->pc = 0x268238u;
    SET_GPR_U32(ctx, 31, 0x268240u);
    ctx->pc = 0x26823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268238u;
    // 0x26823c: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x268238u, 0x268240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268240u;
label_268240:
    // 0x268240: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x268240u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x268244: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268244u;
    {
        const bool branch_taken_0x268244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268244) {
            ctx->pc = 0x268264u;
            goto label_268264;
        }
    }
    ctx->pc = 0x26824Cu;
    // 0x26824c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26824cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268250: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268254: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268258: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x26825c: 0xc098b96  jal         func_262E58
    ctx->pc = 0x26825Cu;
    SET_GPR_U32(ctx, 31, 0x268264u);
    ctx->pc = 0x268260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26825Cu;
    // 0x268260: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26825Cu, 0x268264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268264u;
label_268264:
    // 0x268264: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x268264u;
    SET_GPR_U32(ctx, 31, 0x26826Cu);
    ctx->pc = 0x268268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268264u;
    // 0x268268: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268264u, 0x26826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26826Cu;
label_26826c:
    // 0x26826c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26826cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268270: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x268270u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x268274: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x268274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268278: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x268278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26827c: 0x3e00008  jr          $ra
    ctx->pc = 0x26827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26827Cu;
        // 0x268280: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268284u;
label_268284:
    // 0x268284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268288: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x268288u;
    SET_GPR_U32(ctx, 31, 0x268290u);
    ctx->pc = 0x26828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268288u;
    // 0x26828c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268288u, 0x268290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268290u;
label_268290:
    // 0x268290: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x268290u;
    SET_GPR_U32(ctx, 31, 0x268298u);
    ctx->pc = 0x268294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268290u;
    // 0x268294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268290u, 0x268298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268298u;
}
