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

// Function: sub_00171848
// Address: 0x171848 - 0x171890
void sub_00171848_0x171848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171848_0x171848");
#endif

    switch (ctx->pc) {
        case 0x171848u: goto label_171848;
        case 0x17184cu: goto label_17184c;
        case 0x171850u: goto label_171850;
        case 0x171854u: goto label_171854;
        case 0x171858u: goto label_171858;
        case 0x17185cu: goto label_17185c;
        case 0x171860u: goto label_171860;
        case 0x171864u: goto label_171864;
        case 0x171868u: goto label_171868;
        case 0x17186cu: goto label_17186c;
        case 0x171870u: goto label_171870;
        case 0x171874u: goto label_171874;
        case 0x171878u: goto label_171878;
        case 0x17187cu: goto label_17187c;
        case 0x171880u: goto label_171880;
        case 0x171884u: goto label_171884;
        case 0x171888u: goto label_171888;
        case 0x17188cu: goto label_17188c;
        default: break;
    }

    ctx->pc = 0x171848u;

label_171848:
    // 0x171848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17184c:
    // 0x17184c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17184cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171850:
    // 0x171850: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_171854:
    // 0x171854: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171858:
    // 0x171858: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17185c:
    // 0x17185c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x17185cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171860:
    // 0x171860: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171864:
    // 0x171864: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x171864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_171868:
    // 0x171868: 0x8dc200e8  lw          $v0, 0xE8($t6)
    ctx->pc = 0x171868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 232)));
label_17186c:
    // 0x17186c: 0x40f809  jalr        $v0
label_171870:
    if (ctx->pc == 0x171870u) {
        ctx->pc = 0x171870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17186Cu;
        // 0x171870: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171874u;
        goto label_171874;
    }
    ctx->pc = 0x17186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171874u);
        ctx->pc = 0x171870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17186Cu;
        // 0x171870: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17186Cu, 0x171874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171874u;
label_171874:
    // 0x171874: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x171874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171878:
    // 0x171878: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17187c:
    // 0x17187c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x17187cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_171880:
    // 0x171880: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x171880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_171884:
    // 0x171884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171888:
    // 0x171888: 0x3e00008  jr          $ra
label_17188c:
    if (ctx->pc == 0x17188Cu) {
        ctx->pc = 0x17188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171888u;
        // 0x17188c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171890u;
        goto label_fallthrough_0x171888;
    }
    ctx->pc = 0x171888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171888u;
        // 0x17188c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171888:
    ctx->pc = 0x171890u;
}
