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

// Function: sub_0011D668
// Address: 0x11d668 - 0x11d6f0
void sub_0011D668_0x11d668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D668_0x11d668");
#endif

    switch (ctx->pc) {
        case 0x11d688u: goto label_11d688;
        case 0x11d6c0u: goto label_11d6c0;
        default: break;
    }

    ctx->pc = 0x11d668u;

    // 0x11d668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d66c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11d66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d670: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d674: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11d674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11d678: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d67c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11d67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11d680: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11D680u;
    SET_GPR_U32(ctx, 31, 0x11D688u);
    ctx->pc = 0x11D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D680u;
    // 0x11d684: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11D680u, 0x11D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D688u;
label_11d688:
    // 0x11d688: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11d68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d690: 0x25eda190  addiu       $t5, $t7, -0x5E70
    ctx->pc = 0x11d690u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943120));
    // 0x11d694: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x11d694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x11d698: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11D698u;
    {
        const bool branch_taken_0x11d698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D698u;
        // 0x11d69c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d698) {
            ctx->pc = 0x11D6DCu;
            goto label_11d6dc;
        }
    }
    ctx->pc = 0x11D6A0u;
    // 0x11d6a0: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11d6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11d6a4: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x11d6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x11d6a8: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11d6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11d6ac: 0x25efd5b0  addiu       $t7, $t7, -0x2A50
    ctx->pc = 0x11d6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956464));
    // 0x11d6b0: 0x25ced628  addiu       $t6, $t6, -0x29D8
    ctx->pc = 0x11d6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956584));
    // 0x11d6b4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x11d6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x11d6b8: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11D6B8u;
    SET_GPR_U32(ctx, 31, 0x11D6C0u);
    ctx->pc = 0x11D6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6B8u;
    // 0x11d6bc: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11D6B8u, 0x11D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6C0u;
label_11d6c0:
    // 0x11d6c0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11d6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11d6c4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11d6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11d6c8: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11d6cc: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x11d6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x11d6d0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x11d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x11d6d4: 0xa1e00004  sb          $zero, 0x4($t7)
    ctx->pc = 0x11d6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x11d6d8: 0xaf908618  sw          $s0, -0x79E8($gp)
    ctx->pc = 0x11d6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936088), GPR_U32(ctx, 16));
label_11d6dc:
    // 0x11d6dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d6dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d6e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11D6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D6E4u;
        // 0x11d6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D6ECu;
    // 0x11d6ec: 0x0  nop
    ctx->pc = 0x11d6ecu;
    // NOP
    ctx->pc = 0x11d6f0u;
}
