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

// Function: sub_00248140
// Address: 0x248140 - 0x2481d8
void sub_00248140_0x248140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248140_0x248140");
#endif

    switch (ctx->pc) {
        case 0x24816cu: goto label_24816c;
        case 0x2481a4u: goto label_2481a4;
        case 0x2481acu: goto label_2481ac;
        default: break;
    }

    ctx->pc = 0x248140u;

    // 0x248140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x248140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x248144: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x248144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x248148: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x248148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x24814c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x24814cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x248150: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x248150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248154: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x248154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x248158: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x248158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24815c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x24815cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x248160: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x248160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x248164: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x248164u;
    {
        const bool branch_taken_0x248164 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x248168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248164u;
        // 0x248168: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248164) {
            ctx->pc = 0x2481C0u;
            goto label_2481c0;
        }
    }
    ctx->pc = 0x24816Cu;
label_24816c:
    // 0x24816c: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x24816cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248170: 0x8e4d0000  lw          $t5, 0x0($s2)
    ctx->pc = 0x248170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x248174: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x248174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x248178: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x248178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24817c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x24817cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x248180: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x248180u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x248184: 0x15ae000a  bne         $t5, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x248184u;
    {
        const bool branch_taken_0x248184 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x248188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248184u;
        // 0x248188: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248184) {
            ctx->pc = 0x2481B0u;
            goto label_2481b0;
        }
    }
    ctx->pc = 0x24818Cu;
    // 0x24818c: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x24818cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x248190: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x248190u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248194: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x248194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x248198: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x248198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x24819c: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x24819Cu;
    SET_GPR_U32(ctx, 31, 0x2481A4u);
    ctx->pc = 0x2481A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24819Cu;
    // 0x2481a0: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x24819Cu, 0x2481A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481A4u;
label_2481a4:
    // 0x2481a4: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2481A4u;
    SET_GPR_U32(ctx, 31, 0x2481ACu);
    ctx->pc = 0x2481A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481A4u;
    // 0x2481a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2481A4u, 0x2481ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481ACu;
label_2481ac:
    // 0x2481ac: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x2481acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_2481b0:
    // 0x2481b0: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x2481b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2481b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2481b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2481b8: 0x15cfffec  bne         $t6, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2481B8u;
    {
        const bool branch_taken_0x2481b8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481B8u;
        // 0x2481bc: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2481b8) {
            ctx->pc = 0x24816Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24816c;
        }
    }
    ctx->pc = 0x2481C0u;
label_2481c0:
    // 0x2481c0: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2481c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2481c4: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2481c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2481c8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2481c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2481cc: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x2481ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2481d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2481D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2481D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481D0u;
        // 0x2481d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2481D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2481D8u;
}
