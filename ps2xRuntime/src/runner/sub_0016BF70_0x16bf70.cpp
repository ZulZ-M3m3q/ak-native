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

// Function: sub_0016BF70
// Address: 0x16bf70 - 0x16bfb8
void sub_0016BF70_0x16bf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BF70_0x16bf70");
#endif

    switch (ctx->pc) {
        case 0x16bf70u: goto label_16bf70;
        case 0x16bf74u: goto label_16bf74;
        case 0x16bf78u: goto label_16bf78;
        case 0x16bf7cu: goto label_16bf7c;
        case 0x16bf80u: goto label_16bf80;
        case 0x16bf84u: goto label_16bf84;
        case 0x16bf88u: goto label_16bf88;
        case 0x16bf8cu: goto label_16bf8c;
        case 0x16bf90u: goto label_16bf90;
        case 0x16bf94u: goto label_16bf94;
        case 0x16bf98u: goto label_16bf98;
        case 0x16bf9cu: goto label_16bf9c;
        case 0x16bfa0u: goto label_16bfa0;
        case 0x16bfa4u: goto label_16bfa4;
        case 0x16bfa8u: goto label_16bfa8;
        case 0x16bfacu: goto label_16bfac;
        case 0x16bfb0u: goto label_16bfb0;
        case 0x16bfb4u: goto label_16bfb4;
        default: break;
    }

    ctx->pc = 0x16bf70u;

label_16bf70:
    // 0x16bf70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bf74:
    // 0x16bf74: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x16bf74u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16bf78:
    // 0x16bf78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bf7c:
    // 0x16bf7c: 0x8c8d00e0  lw          $t5, 0xE0($a0)
    ctx->pc = 0x16bf7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
label_16bf80:
    // 0x16bf80: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
label_16bf84:
    if (ctx->pc == 0x16BF84u) {
        ctx->pc = 0x16BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF80u;
        // 0x16bf84: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF88u;
        goto label_16bf88;
    }
    ctx->pc = 0x16BF80u;
    {
        const bool branch_taken_0x16bf80 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF80u;
        // 0x16bf84: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf80) {
            ctx->pc = 0x16BFACu;
            goto label_16bfac;
        }
    }
    ctx->pc = 0x16BF88u;
label_16bf88:
    // 0x16bf88: 0x8d8f0120  lw          $t7, 0x120($t4)
    ctx->pc = 0x16bf88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 288)));
label_16bf8c:
    // 0x16bf8c: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x16bf8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16bf90:
    // 0x16bf90: 0xad8e011c  sw          $t6, 0x11C($t4)
    ctx->pc = 0x16bf90u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 284), GPR_U32(ctx, 14));
label_16bf94:
    // 0x16bf94: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x16bf94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_16bf98:
    // 0x16bf98: 0xad8f0120  sw          $t7, 0x120($t4)
    ctx->pc = 0x16bf98u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 288), GPR_U32(ctx, 15));
label_16bf9c:
    // 0x16bf9c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16bf9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16bfa0:
    // 0x16bfa0: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x16bfa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_16bfa4:
    // 0x16bfa4: 0x1c0f809  jalr        $t6
label_16bfa8:
    if (ctx->pc == 0x16BFA8u) {
        ctx->pc = 0x16BFACu;
        goto label_16bfac;
    }
    ctx->pc = 0x16BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16BFACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFA4u, 0x16BFACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BFACu;
label_16bfac:
    // 0x16bfac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bfacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bfb0:
    // 0x16bfb0: 0x3e00008  jr          $ra
label_16bfb4:
    if (ctx->pc == 0x16BFB4u) {
        ctx->pc = 0x16BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFB0u;
        // 0x16bfb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFB8u;
        goto label_fallthrough_0x16bfb0;
    }
    ctx->pc = 0x16BFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFB0u;
        // 0x16bfb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bfb0:
    ctx->pc = 0x16BFB8u;
}
