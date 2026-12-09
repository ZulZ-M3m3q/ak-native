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

// Function: sub_001F0C60
// Address: 0x1f0c60 - 0x1f0ce0
void sub_001F0C60_0x1f0c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0C60_0x1f0c60");
#endif

    switch (ctx->pc) {
        case 0x1f0cb4u: goto label_1f0cb4;
        default: break;
    }

    ctx->pc = 0x1f0c60u;

    // 0x1f0c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f0c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f0c64: 0xe63823  subu        $a3, $a3, $a2
    ctx->pc = 0x1f0c64u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f0c68: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f0c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f0c6c: 0x1495023  subu        $t2, $t2, $t1
    ctx->pc = 0x1f0c6cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1f0c70: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f0c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f0c74: 0x147702a  slt         $t6, $t2, $a3
    ctx->pc = 0x1f0c74u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1f0c78: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f0c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f0c7c: 0x27af0004  addiu       $t7, $sp, 0x4
    ctx->pc = 0x1f0c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1f0c80: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f0c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f0c84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f0c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f0c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f0c8c: 0x3ae780a  movz        $t7, $sp, $t6
    ctx->pc = 0x1f0c8cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 29));
    // 0x1f0c90: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1f0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1f0c94: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1f0c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c98: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x1f0c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x1f0c9c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1f0c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ca0: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x1f0ca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ca4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f0ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ca8: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x1f0ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f0cac: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1F0CACu;
    SET_GPR_U32(ctx, 31, 0x1F0CB4u);
    ctx->pc = 0x1F0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CACu;
    // 0x1f0cb0: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1F0CACu, 0x1F0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CB4u;
label_1f0cb4:
    // 0x1f0cb4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1f0cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x1f0cb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f0cbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f0cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0cc0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1f0cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1f0cc4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f0cc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0cc8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f0cc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f0ccc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f0cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0cd0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f0cd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f0cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CD4u;
        // 0x1f0cd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0CDCu;
    // 0x1f0cdc: 0x0  nop
    ctx->pc = 0x1f0cdcu;
    // NOP
    ctx->pc = 0x1f0ce0u;
}
