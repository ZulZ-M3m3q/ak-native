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

// Function: sub_00227C58
// Address: 0x227c58 - 0x227cb8
void sub_00227C58_0x227c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227C58_0x227c58");
#endif

    switch (ctx->pc) {
        case 0x227c7cu: goto label_227c7c;
        case 0x227c84u: goto label_227c84;
        default: break;
    }

    ctx->pc = 0x227c58u;

    // 0x227c58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227c5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x227c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x227c60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x227c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x227c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227c68: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x227c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x227c6c: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x227c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x227c70: 0x120f0008  beq         $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x227C70u;
    {
        const bool branch_taken_0x227c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x227C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C70u;
        // 0x227c74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c70) {
            ctx->pc = 0x227C94u;
            goto label_227c94;
        }
    }
    ctx->pc = 0x227C78u;
    // 0x227c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227c7c:
    // 0x227c7c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x227C7Cu;
    SET_GPR_U32(ctx, 31, 0x227C84u);
    ctx->pc = 0x227C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C7Cu;
    // 0x227c80: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x227C7Cu, 0x227C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C84u;
label_227c84:
    // 0x227c84: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x227c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x227c88: 0x160ffffc  bne         $s0, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x227C88u;
    {
        const bool branch_taken_0x227c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x227C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C88u;
        // 0x227c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c88) {
            ctx->pc = 0x227C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227c7c;
        }
    }
    ctx->pc = 0x227C90u;
    // 0x227c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x227c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_227c94:
    // 0x227c94: 0xadef0000  sw          $t7, 0x0($t7)
    ctx->pc = 0x227c94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 15));
    // 0x227c98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x227c98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227c9c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x227c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x227ca0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x227ca0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x227ca4: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x227ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x227ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227cac: 0x3e00008  jr          $ra
    ctx->pc = 0x227CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227CACu;
        // 0x227cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227CB4u;
    // 0x227cb4: 0x0  nop
    ctx->pc = 0x227cb4u;
    // NOP
    ctx->pc = 0x227cb8u;
}
