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

// Function: sub_00170EA8
// Address: 0x170ea8 - 0x170ee8
void sub_00170EA8_0x170ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170EA8_0x170ea8");
#endif

    switch (ctx->pc) {
        case 0x170ea8u: goto label_170ea8;
        case 0x170eacu: goto label_170eac;
        case 0x170eb0u: goto label_170eb0;
        case 0x170eb4u: goto label_170eb4;
        case 0x170eb8u: goto label_170eb8;
        case 0x170ebcu: goto label_170ebc;
        case 0x170ec0u: goto label_170ec0;
        case 0x170ec4u: goto label_170ec4;
        case 0x170ec8u: goto label_170ec8;
        case 0x170eccu: goto label_170ecc;
        case 0x170ed0u: goto label_170ed0;
        case 0x170ed4u: goto label_170ed4;
        case 0x170ed8u: goto label_170ed8;
        case 0x170edcu: goto label_170edc;
        case 0x170ee0u: goto label_170ee0;
        case 0x170ee4u: goto label_170ee4;
        default: break;
    }

    ctx->pc = 0x170ea8u;

label_170ea8:
    // 0x170ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170eac:
    // 0x170eac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170eb0:
    // 0x170eb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x170eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_170eb4:
    // 0x170eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x170eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170eb8:
    // 0x170eb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170ebc:
    // 0x170ebc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x170ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170ec0:
    // 0x170ec0: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x170ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_170ec4:
    // 0x170ec4: 0x40f809  jalr        $v0
label_170ec8:
    if (ctx->pc == 0x170EC8u) {
        ctx->pc = 0x170ECCu;
        goto label_170ecc;
    }
    ctx->pc = 0x170EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170ECCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170EC4u, 0x170ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170ECCu;
label_170ecc:
    // 0x170ecc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_170ed0:
    if (ctx->pc == 0x170ED0u) {
        ctx->pc = 0x170ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170ECCu;
        // 0x170ed0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170ED4u;
        goto label_170ed4;
    }
    ctx->pc = 0x170ECCu;
    {
        const bool branch_taken_0x170ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170ecc) {
            ctx->pc = 0x170ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170ECCu;
            // 0x170ed0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170ED4u;
            goto label_170ed4;
        }
    }
    ctx->pc = 0x170ED4u;
label_170ed4:
    // 0x170ed4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170ed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170ed8:
    // 0x170ed8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x170ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170edc:
    // 0x170edc: 0x3e00008  jr          $ra
label_170ee0:
    if (ctx->pc == 0x170EE0u) {
        ctx->pc = 0x170EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EDCu;
        // 0x170ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EE4u;
        goto label_170ee4;
    }
    ctx->pc = 0x170EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EDCu;
        // 0x170ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170EE4u;
label_170ee4:
    // 0x170ee4: 0x0  nop
    ctx->pc = 0x170ee4u;
    // NOP
    ctx->pc = 0x170ee8u;
}
