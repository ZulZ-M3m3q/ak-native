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

// Function: sub_00255818
// Address: 0x255818 - 0x255878
void sub_00255818_0x255818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255818_0x255818");
#endif

    switch (ctx->pc) {
        case 0x255818u: goto label_255818;
        case 0x25581cu: goto label_25581c;
        case 0x255820u: goto label_255820;
        case 0x255824u: goto label_255824;
        case 0x255828u: goto label_255828;
        case 0x25582cu: goto label_25582c;
        case 0x255830u: goto label_255830;
        case 0x255834u: goto label_255834;
        case 0x255838u: goto label_255838;
        case 0x25583cu: goto label_25583c;
        case 0x255840u: goto label_255840;
        case 0x255844u: goto label_255844;
        case 0x255848u: goto label_255848;
        case 0x25584cu: goto label_25584c;
        case 0x255850u: goto label_255850;
        case 0x255854u: goto label_255854;
        case 0x255858u: goto label_255858;
        case 0x25585cu: goto label_25585c;
        case 0x255860u: goto label_255860;
        case 0x255864u: goto label_255864;
        case 0x255868u: goto label_255868;
        case 0x25586cu: goto label_25586c;
        case 0x255870u: goto label_255870;
        case 0x255874u: goto label_255874;
        default: break;
    }

    ctx->pc = 0x255818u;

label_255818:
    // 0x255818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25581c:
    // 0x25581c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25581cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255820:
    // 0x255820: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255824:
    // 0x255824: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255828:
    // 0x255828: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25582c:
    // 0x25582c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25582cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255830:
    // 0x255830: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255834:
    // 0x255834: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255838:
    // 0x255838: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25583c:
    // 0x25583c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25583cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255840:
    // 0x255840: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255844:
    // 0x255844: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255848:
    // 0x255848: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25584c:
    // 0x25584c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25584cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255850:
    // 0x255850: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255854:
    // 0x255854: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255854u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255858:
    // 0x255858: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x255858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_25585c:
    // 0x25585c: 0x1c0f809  jalr        $t6
label_255860:
    if (ctx->pc == 0x255860u) {
        ctx->pc = 0x255860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25585Cu;
        // 0x255860: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255864u;
        goto label_255864;
    }
    ctx->pc = 0x25585Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255864u);
        ctx->pc = 0x255860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25585Cu;
        // 0x255860: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25585Cu, 0x255864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255864u;
label_255864:
    // 0x255864: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255868:
    // 0x255868: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25586c:
    // 0x25586c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25586cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255870:
    // 0x255870: 0x3e00008  jr          $ra
label_255874:
    if (ctx->pc == 0x255874u) {
        ctx->pc = 0x255874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255870u;
        // 0x255874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255878u;
        goto label_fallthrough_0x255870;
    }
    ctx->pc = 0x255870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255870u;
        // 0x255874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255870:
    ctx->pc = 0x255878u;
}
