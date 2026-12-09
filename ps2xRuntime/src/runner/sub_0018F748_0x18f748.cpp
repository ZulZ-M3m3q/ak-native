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

// Function: sub_0018F748
// Address: 0x18f748 - 0x18f7e0
void sub_0018F748_0x18f748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F748_0x18f748");
#endif

    ctx->pc = 0x18f748u;

    // 0x18f748: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x18f748u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x18f74c: 0x254be418  addiu       $t3, $t2, -0x1BE8
    ctx->pc = 0x18f74cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960152));
    // 0x18f750: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x18f750u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f754: 0x258f0020  addiu       $t7, $t4, 0x20
    ctx->pc = 0x18f754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x18f758: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f758u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f75c: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x18F75Cu;
    {
        const bool branch_taken_0x18f75c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F75Cu;
        // 0x18f760: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f75c) {
            ctx->pc = 0x18F7D4u;
            goto label_18f7d4;
        }
    }
    ctx->pc = 0x18F764u;
    // 0x18f764: 0x8d6f0018  lw          $t7, 0x18($t3)
    ctx->pc = 0x18f764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x18f768: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f76c: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x18f76cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f770: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f770u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f774: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x18f774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x18f778: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x18f778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f77c: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x18f77cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x18f780: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x18f780u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x18f784: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18f784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18f788: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x18f788u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x18f78c: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x18f78cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18f790: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x18f790u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x18f794: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x18f794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18f798: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x18f798u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x18f79c: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x18f79cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18f7a0: 0xadcd0010  sw          $t5, 0x10($t6)
    ctx->pc = 0x18f7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 13));
    // 0x18f7a4: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x18f7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x18f7a8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x18f7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x18f7ac: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x18f7acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18f7b0: 0xadcd0018  sw          $t5, 0x18($t6)
    ctx->pc = 0x18f7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 13));
    // 0x18f7b4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x18f7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x18f7b8: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x18f7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x18f7bc: 0x8d4de418  lw          $t5, -0x1BE8($t2)
    ctx->pc = 0x18f7bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294960152)));
    // 0x18f7c0: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x18f7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x18f7c4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18f7c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18f7c8: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x18f7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x18f7cc: 0xad4de418  sw          $t5, -0x1BE8($t2)
    ctx->pc = 0x18f7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294960152), GPR_U32(ctx, 13));
    // 0x18f7d0: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x18f7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
label_18f7d4:
    // 0x18f7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18F7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F7DCu;
    // 0x18f7dc: 0x0  nop
    ctx->pc = 0x18f7dcu;
    // NOP
    ctx->pc = 0x18f7e0u;
}
