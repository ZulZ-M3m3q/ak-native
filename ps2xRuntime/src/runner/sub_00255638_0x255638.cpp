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

// Function: sub_00255638
// Address: 0x255638 - 0x255698
void sub_00255638_0x255638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255638_0x255638");
#endif

    switch (ctx->pc) {
        case 0x255638u: goto label_255638;
        case 0x25563cu: goto label_25563c;
        case 0x255640u: goto label_255640;
        case 0x255644u: goto label_255644;
        case 0x255648u: goto label_255648;
        case 0x25564cu: goto label_25564c;
        case 0x255650u: goto label_255650;
        case 0x255654u: goto label_255654;
        case 0x255658u: goto label_255658;
        case 0x25565cu: goto label_25565c;
        case 0x255660u: goto label_255660;
        case 0x255664u: goto label_255664;
        case 0x255668u: goto label_255668;
        case 0x25566cu: goto label_25566c;
        case 0x255670u: goto label_255670;
        case 0x255674u: goto label_255674;
        case 0x255678u: goto label_255678;
        case 0x25567cu: goto label_25567c;
        case 0x255680u: goto label_255680;
        case 0x255684u: goto label_255684;
        case 0x255688u: goto label_255688;
        case 0x25568cu: goto label_25568c;
        case 0x255690u: goto label_255690;
        case 0x255694u: goto label_255694;
        default: break;
    }

    ctx->pc = 0x255638u;

label_255638:
    // 0x255638: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25563c:
    // 0x25563c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25563cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255640:
    // 0x255640: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255644:
    // 0x255644: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255648:
    // 0x255648: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25564c:
    // 0x25564c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25564cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255650:
    // 0x255650: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255654:
    // 0x255654: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255658:
    // 0x255658: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25565c:
    // 0x25565c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25565cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255660:
    // 0x255660: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255664:
    // 0x255664: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255668:
    // 0x255668: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25566c:
    // 0x25566c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25566cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255670:
    // 0x255670: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255674:
    // 0x255674: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255674u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255678:
    // 0x255678: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x255678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_25567c:
    // 0x25567c: 0x1c0f809  jalr        $t6
label_255680:
    if (ctx->pc == 0x255680u) {
        ctx->pc = 0x255680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25567Cu;
        // 0x255680: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255684u;
        goto label_255684;
    }
    ctx->pc = 0x25567Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255684u);
        ctx->pc = 0x255680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25567Cu;
        // 0x255680: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25567Cu, 0x255684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255684u;
label_255684:
    // 0x255684: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255688:
    // 0x255688: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25568c:
    // 0x25568c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25568cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255690:
    // 0x255690: 0x3e00008  jr          $ra
label_255694:
    if (ctx->pc == 0x255694u) {
        ctx->pc = 0x255694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255690u;
        // 0x255694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255698u;
        goto label_fallthrough_0x255690;
    }
    ctx->pc = 0x255690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255690u;
        // 0x255694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255690:
    ctx->pc = 0x255698u;
}
