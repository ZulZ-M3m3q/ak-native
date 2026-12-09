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

// Function: sub_001EA650
// Address: 0x1ea650 - 0x1ea6a0
void sub_001EA650_0x1ea650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA650_0x1ea650");
#endif

    switch (ctx->pc) {
        case 0x1ea678u: goto label_1ea678;
        case 0x1ea68cu: goto label_1ea68c;
        case 0x1ea698u: goto label_1ea698;
        default: break;
    }

    ctx->pc = 0x1ea650u;

    // 0x1ea650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea654: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea658: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea65c: 0x25ef9958  addiu       $t7, $t7, -0x66A8
    ctx->pc = 0x1ea65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941016));
    // 0x1ea660: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea668: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea66c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea66cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea670: 0xc09360c  jal         func_24D830
    ctx->pc = 0x1EA670u;
    SET_GPR_U32(ctx, 31, 0x1EA678u);
    ctx->pc = 0x1EA674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA670u;
    // 0x1ea674: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x1EA670u, 0x1EA678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA678u;
label_1ea678:
    // 0x1ea678: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea678u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea67c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea67cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea684: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA684u;
        // 0x1ea688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA68Cu;
label_1ea68c:
    // 0x1ea68c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea690: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA690u;
    SET_GPR_U32(ctx, 31, 0x1EA698u);
    ctx->pc = 0x1EA694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA690u;
    // 0x1ea694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA690u, 0x1EA698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA698u;
label_1ea698:
    // 0x1ea698: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA698u;
    SET_GPR_U32(ctx, 31, 0x1EA6A0u);
    ctx->pc = 0x1EA69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA698u;
    // 0x1ea69c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA698u, 0x1EA6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6A0u;
}
