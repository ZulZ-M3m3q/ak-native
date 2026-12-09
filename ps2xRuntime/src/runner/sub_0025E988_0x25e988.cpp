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

// Function: sub_0025E988
// Address: 0x25e988 - 0x25ea00
void sub_0025E988_0x25e988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E988_0x25e988");
#endif

    switch (ctx->pc) {
        case 0x25e9d4u: goto label_25e9d4;
        case 0x25e9f0u: goto label_25e9f0;
        case 0x25e9f8u: goto label_25e9f8;
        default: break;
    }

    ctx->pc = 0x25e988u;

    // 0x25e988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25e988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25e98c: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x25e98cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e990: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25e990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25e994: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25e994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25e998: 0xab7823  subu        $t7, $a1, $t3
    ctx->pc = 0x25e998u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x25e99c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25e99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25e9a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9a4: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x25e9a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e9a8: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x25e9a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25e9ac: 0x118e0010  beq         $t4, $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x25E9ACu;
    {
        const bool branch_taken_0x25e9ac = (GPR_U64(ctx, 12) == GPR_U64(ctx, 14));
        ctx->pc = 0x25E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9ACu;
        // 0x25e9b0: 0xf8883  sra         $s1, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9ac) {
            ctx->pc = 0x25E9F0u;
            goto label_25e9f0;
        }
    }
    ctx->pc = 0x25E9B4u;
    // 0x25e9b4: 0x14ac000e  bne         $a1, $t4, . + 4 + (0xE << 2)
    ctx->pc = 0x25E9B4u;
    {
        const bool branch_taken_0x25e9b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 12));
        if (branch_taken_0x25e9b4) {
            ctx->pc = 0x25E9F0u;
            goto label_25e9f0;
        }
    }
    ctx->pc = 0x25E9BCu;
    // 0x25e9bc: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E9BCu;
    {
        const bool branch_taken_0x25e9bc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9BCu;
        // 0x25e9c0: 0x258f0004  addiu       $t7, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9bc) {
            ctx->pc = 0x25E9D0u;
            goto label_25e9d0;
        }
    }
    ctx->pc = 0x25E9C4u;
    // 0x25e9c4: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x25e9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25e9c8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x25e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x25e9cc: 0x258f0004  addiu       $t7, $t4, 0x4
    ctx->pc = 0x25e9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_25e9d0:
    // 0x25e9d0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x25e9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_25e9d4:
    // 0x25e9d4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x25e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25e9d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e9d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e9dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e9dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e9e0: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x25e9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x25e9e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25e9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9E8u;
        // 0x25e9ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E9F0u;
label_25e9f0:
    // 0x25e9f0: 0xc0976b8  jal         func_25DAE0
    ctx->pc = 0x25E9F0u;
    SET_GPR_U32(ctx, 31, 0x25E9F8u);
    ctx->pc = 0x25DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAE0u, 0x25E9F0u, 0x25E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E9F8u;
label_25e9f8:
    // 0x25e9f8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x25E9F8u;
    {
        const bool branch_taken_0x25e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9F8u;
        // 0x25e9fc: 0x8e0b0000  lw          $t3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9f8) {
            ctx->pc = 0x25E9D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e9d4;
        }
    }
    ctx->pc = 0x25EA00u;
}
