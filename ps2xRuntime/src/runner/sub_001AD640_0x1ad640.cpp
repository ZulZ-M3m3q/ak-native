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

// Function: sub_001AD640
// Address: 0x1ad640 - 0x1ad6a0
void sub_001AD640_0x1ad640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD640_0x1ad640");
#endif

    switch (ctx->pc) {
        case 0x1ad668u: goto label_1ad668;
        case 0x1ad674u: goto label_1ad674;
        default: break;
    }

    ctx->pc = 0x1ad640u;

    // 0x1ad640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad644: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad648: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ad648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ad64c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad650: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ad650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad654: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ad654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ad658: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1ad658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ad65c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD65Cu;
    {
        const bool branch_taken_0x1ad65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD65Cu;
        // 0x1ad660: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad65c) {
            ctx->pc = 0x1AD684u;
            goto label_1ad684;
        }
    }
    ctx->pc = 0x1AD664u;
    // 0x1ad664: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x1ad664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_1ad668:
    // 0x1ad668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ad668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad66c: 0xc06b390  jal         func_1ACE40
    ctx->pc = 0x1AD66Cu;
    SET_GPR_U32(ctx, 31, 0x1AD674u);
    ctx->pc = 0x1AD670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD66Cu;
    // 0x1ad670: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACE40u, 0x1AD66Cu, 0x1AD674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD674u;
label_1ad674:
    // 0x1ad674: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ad674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ad678: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1ad678u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1ad67c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD67Cu;
    {
        const bool branch_taken_0x1ad67c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD67Cu;
        // 0x1ad680: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad67c) {
            ctx->pc = 0x1AD668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad668;
        }
    }
    ctx->pc = 0x1AD684u;
label_1ad684:
    // 0x1ad684: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad684u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad688: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad688u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad68c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ad68cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad690: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ad690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ad694: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD694u;
        // 0x1ad698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD69Cu;
    // 0x1ad69c: 0x0  nop
    ctx->pc = 0x1ad69cu;
    // NOP
    ctx->pc = 0x1ad6a0u;
}
