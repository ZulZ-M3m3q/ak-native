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

// Function: sub_0023DA20
// Address: 0x23da20 - 0x23da88
void sub_0023DA20_0x23da20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DA20_0x23da20");
#endif

    switch (ctx->pc) {
        case 0x23da4cu: goto label_23da4c;
        case 0x23da5cu: goto label_23da5c;
        default: break;
    }

    ctx->pc = 0x23da20u;

    // 0x23da20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23da20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23da24: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x23da24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x23da28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23da28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23da2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23da2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23da30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23da30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23da34: 0x48083  sra         $s0, $a0, 2
    ctx->pc = 0x23da34u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 2));
    // 0x23da38: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23da38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23da3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23da3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da40: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23DA40u;
    {
        const bool branch_taken_0x23da40 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x23DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA40u;
        // 0x23da44: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da40) {
            ctx->pc = 0x23DA68u;
            goto label_23da68;
        }
    }
    ctx->pc = 0x23DA48u;
    // 0x23da48: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x23da48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_23da4c:
    // 0x23da4c: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x23da4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x23da50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da54: 0xc08ef32  jal         func_23BCC8
    ctx->pc = 0x23DA54u;
    SET_GPR_U32(ctx, 31, 0x23DA5Cu);
    ctx->pc = 0x23DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DA54u;
    // 0x23da58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23DA54u, 0x23DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DA5Cu;
label_23da5c:
    // 0x23da5c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x23da5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x23da60: 0x1e00fffa  bgtz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23DA60u;
    {
        const bool branch_taken_0x23da60 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x23DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA60u;
        // 0x23da64: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da60) {
            ctx->pc = 0x23DA4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23da4c;
        }
    }
    ctx->pc = 0x23DA68u;
label_23da68:
    // 0x23da68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23da68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23da6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23da70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23da70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23da74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23da74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23da78: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23da78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23da7c: 0x3e00008  jr          $ra
    ctx->pc = 0x23DA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA7Cu;
        // 0x23da80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DA84u;
    // 0x23da84: 0x0  nop
    ctx->pc = 0x23da84u;
    // NOP
    ctx->pc = 0x23da88u;
}
