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

// Function: sub_001E6970
// Address: 0x1e6970 - 0x1e69f8
void sub_001E6970_0x1e6970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6970_0x1e6970");
#endif

    switch (ctx->pc) {
        case 0x1e69b0u: goto label_1e69b0;
        case 0x1e69c0u: goto label_1e69c0;
        case 0x1e69c8u: goto label_1e69c8;
        default: break;
    }

    ctx->pc = 0x1e6970u;

    // 0x1e6970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e6970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e6974: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e6974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e6978: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e6978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e697c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e697cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6980: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e6980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e6984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e6984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6988: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e6988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e698c: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x1e698cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x1e6990: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e6990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e6994: 0xc6800b  movn        $s0, $a2, $a2
    ctx->pc = 0x1e6994u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x1e6998: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1e6998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1e699c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x1e699cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e69a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E69A0u;
    {
        const bool branch_taken_0x1e69a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69A0u;
        // 0x1e69a4: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69a0) {
            ctx->pc = 0x1E69D8u;
            goto label_1e69d8;
        }
    }
    ctx->pc = 0x1E69A8u;
    // 0x1e69a8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1e69a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e69ac: 0x0  nop
    ctx->pc = 0x1e69acu;
    // NOP
label_1e69b0:
    // 0x1e69b0: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E69B0u;
    {
        const bool branch_taken_0x1e69b0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1e69b0) {
            ctx->pc = 0x1E69C8u;
            goto label_1e69c8;
        }
    }
    ctx->pc = 0x1E69B8u;
    // 0x1e69b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E69B8u;
    SET_GPR_U32(ctx, 31, 0x1E69C0u);
    ctx->pc = 0x1E69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69B8u;
    // 0x1e69bc: 0x266434f0  addiu       $a0, $s3, 0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 13552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E69B8u, 0x1E69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69C0u;
label_1e69c0:
    // 0x1e69c0: 0xc079c26  jal         func_1E7098
    ctx->pc = 0x1E69C0u;
    SET_GPR_U32(ctx, 31, 0x1E69C8u);
    ctx->pc = 0x1E69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69C0u;
    // 0x1e69c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7098u, 0x1E69C0u, 0x1E69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69C8u;
label_1e69c8:
    // 0x1e69c8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1e69c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1e69cc: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x1e69ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e69d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E69D0u;
    {
        const bool branch_taken_0x1e69d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69D0u;
        // 0x1e69d4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69d0) {
            ctx->pc = 0x1E69B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e69b0;
        }
    }
    ctx->pc = 0x1E69D8u;
label_1e69d8:
    // 0x1e69d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e69d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e69dc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e69dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e69e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e69e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e69e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e69e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e69e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e69e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e69ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E69ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69ECu;
        // 0x1e69f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E69ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E69F4u;
    // 0x1e69f4: 0x0  nop
    ctx->pc = 0x1e69f4u;
    // NOP
    ctx->pc = 0x1e69f8u;
}
