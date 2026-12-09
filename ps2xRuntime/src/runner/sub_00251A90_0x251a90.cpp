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

// Function: sub_00251A90
// Address: 0x251a90 - 0x251ac0
void sub_00251A90_0x251a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251A90_0x251a90");
#endif

    switch (ctx->pc) {
        case 0x251a90u: goto label_251a90;
        case 0x251a94u: goto label_251a94;
        case 0x251a98u: goto label_251a98;
        case 0x251a9cu: goto label_251a9c;
        case 0x251aa0u: goto label_251aa0;
        case 0x251aa4u: goto label_251aa4;
        case 0x251aa8u: goto label_251aa8;
        case 0x251aacu: goto label_251aac;
        case 0x251ab0u: goto label_251ab0;
        case 0x251ab4u: goto label_251ab4;
        case 0x251ab8u: goto label_251ab8;
        case 0x251abcu: goto label_251abc;
        default: break;
    }

    ctx->pc = 0x251a90u;

label_251a90:
    // 0x251a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251a94:
    // 0x251a94: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x251a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_251a98:
    // 0x251a98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_251a9c:
    // 0x251a9c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_251aa0:
    // 0x251aa0: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x251aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_251aa4:
    // 0x251aa4: 0x1c0f809  jalr        $t6
label_251aa8:
    if (ctx->pc == 0x251AA8u) {
        ctx->pc = 0x251AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AA4u;
        // 0x251aa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251AACu;
        goto label_251aac;
    }
    ctx->pc = 0x251AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x251AACu);
        ctx->pc = 0x251AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AA4u;
        // 0x251aa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251AA4u, 0x251AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251AACu;
label_251aac:
    // 0x251aac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251ab0:
    // 0x251ab0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_251ab4:
    // 0x251ab4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251ab4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251ab8:
    // 0x251ab8: 0x3e00008  jr          $ra
label_251abc:
    if (ctx->pc == 0x251ABCu) {
        ctx->pc = 0x251ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AB8u;
        // 0x251abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251AC0u;
        goto label_fallthrough_0x251ab8;
    }
    ctx->pc = 0x251AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AB8u;
        // 0x251abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x251ab8:
    ctx->pc = 0x251AC0u;
}
