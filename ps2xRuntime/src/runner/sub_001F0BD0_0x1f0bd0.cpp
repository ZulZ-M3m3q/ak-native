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

// Function: sub_001F0BD0
// Address: 0x1f0bd0 - 0x1f0c50
void sub_001F0BD0_0x1f0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0BD0_0x1f0bd0");
#endif

    switch (ctx->pc) {
        case 0x1f0c24u: goto label_1f0c24;
        default: break;
    }

    ctx->pc = 0x1f0bd0u;

    // 0x1f0bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f0bd4: 0xe63823  subu        $a3, $a3, $a2
    ctx->pc = 0x1f0bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f0bd8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f0bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f0bdc: 0x1495023  subu        $t2, $t2, $t1
    ctx->pc = 0x1f0bdcu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1f0be0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f0be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f0be4: 0x147702a  slt         $t6, $t2, $a3
    ctx->pc = 0x1f0be4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1f0be8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f0be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f0bec: 0x27af0004  addiu       $t7, $sp, 0x4
    ctx->pc = 0x1f0becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1f0bf0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f0bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f0bf4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f0bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0bf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f0bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f0bfc: 0x3ae780a  movz        $t7, $sp, $t6
    ctx->pc = 0x1f0bfcu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 29));
    // 0x1f0c00: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1f0c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1f0c04: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1f0c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c08: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x1f0c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x1f0c0c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1f0c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c10: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x1f0c10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f0c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c18: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x1f0c18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f0c1c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1F0C1Cu;
    SET_GPR_U32(ctx, 31, 0x1F0C24u);
    ctx->pc = 0x1F0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C1Cu;
    // 0x1f0c20: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1F0C1Cu, 0x1F0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C24u;
label_1f0c24:
    // 0x1f0c24: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1f0c24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x1f0c28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f0c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f0c2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f0c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0c30: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1f0c30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1f0c34: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f0c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0c38: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f0c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f0c3c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f0c3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0c40: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f0c40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f0c44: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C44u;
        // 0x1f0c48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0C4Cu;
    // 0x1f0c4c: 0x0  nop
    ctx->pc = 0x1f0c4cu;
    // NOP
    ctx->pc = 0x1f0c50u;
}
