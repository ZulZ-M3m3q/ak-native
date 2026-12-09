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

// Function: sub_001BDDA8
// Address: 0x1bdda8 - 0x1bde08
void sub_001BDDA8_0x1bdda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDDA8_0x1bdda8");
#endif

    switch (ctx->pc) {
        case 0x1bddbcu: goto label_1bddbc;
        case 0x1bddccu: goto label_1bddcc;
        case 0x1bddd4u: goto label_1bddd4;
        case 0x1bdddcu: goto label_1bdddc;
        default: break;
    }

    ctx->pc = 0x1bdda8u;

    // 0x1bdda8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bdda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bddac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bddacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bddb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bddb4: 0xc06f732  jal         func_1BDCC8
    ctx->pc = 0x1BDDB4u;
    SET_GPR_U32(ctx, 31, 0x1BDDBCu);
    ctx->pc = 0x1BDDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDB4u;
    // 0x1bddb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDCC8u, 0x1BDDB4u, 0x1BDDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDBCu;
label_1bddbc:
    // 0x1bddbc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BDDBCu;
    {
        const bool branch_taken_0x1bddbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDBCu;
        // 0x1bddc0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bddbc) {
            ctx->pc = 0x1BDDF4u;
            goto label_1bddf4;
        }
    }
    ctx->pc = 0x1BDDC4u;
    // 0x1bddc4: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x1BDDC4u;
    SET_GPR_U32(ctx, 31, 0x1BDDCCu);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x1BDDC4u, 0x1BDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDCCu;
label_1bddcc:
    // 0x1bddcc: 0xc06f85a  jal         func_1BE168
    ctx->pc = 0x1BDDCCu;
    SET_GPR_U32(ctx, 31, 0x1BDDD4u);
    ctx->pc = 0x1BDDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDCCu;
    // 0x1bddd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE168u, 0x1BDDCCu, 0x1BDDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDD4u;
label_1bddd4:
    // 0x1bddd4: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x1BDDD4u;
    SET_GPR_U32(ctx, 31, 0x1BDDDCu);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x1BDDD4u, 0x1BDDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDDCu;
label_1bdddc:
    // 0x1bdddc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1bdddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bdde0: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1bdde0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bdde4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1bdde4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdde8: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x1bdde8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x1bddec: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bddecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bddf0: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1bddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1bddf4:
    // 0x1bddf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bddf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bddf8: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1bddf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bddfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bddfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bde00: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE00u;
        // 0x1bde04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDE08u;
}
