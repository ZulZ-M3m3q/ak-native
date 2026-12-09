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

// Function: sub_0012CF88
// Address: 0x12cf88 - 0x12d020
void sub_0012CF88_0x12cf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CF88_0x12cf88");
#endif

    switch (ctx->pc) {
        case 0x12cfa8u: goto label_12cfa8;
        case 0x12cfe0u: goto label_12cfe0;
        case 0x12d00cu: goto label_12d00c;
        default: break;
    }

    ctx->pc = 0x12cf88u;

    // 0x12cf88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12cf8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12cf8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12cf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12cf94: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12cf98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12cf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12cf9c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x12cf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x12cfa0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12CFA0u;
    SET_GPR_U32(ctx, 31, 0x12CFA8u);
    ctx->pc = 0x12CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CFA0u;
    // 0x12cfa4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12CFA0u, 0x12CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CFA8u;
label_12cfa8:
    // 0x12cfa8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12cfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12cfac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12cfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cfb0: 0x25edacf0  addiu       $t5, $t7, -0x5310
    ctx->pc = 0x12cfb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946032));
    // 0x12cfb4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x12cfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x12cfb8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12CFB8u;
    {
        const bool branch_taken_0x12cfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CFB8u;
        // 0x12cfbc: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cfb8) {
            ctx->pc = 0x12D010u;
            goto label_12d010;
        }
    }
    ctx->pc = 0x12CFC0u;
    // 0x12cfc0: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x12cfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x12cfc4: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x12cfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x12cfc8: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x12cfc8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x12cfcc: 0x25efcea8  addiu       $t7, $t7, -0x3158
    ctx->pc = 0x12cfccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954664));
    // 0x12cfd0: 0x25cecf48  addiu       $t6, $t6, -0x30B8
    ctx->pc = 0x12cfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954824));
    // 0x12cfd4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x12cfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x12cfd8: 0xc059830  jal         func_1660C0
    ctx->pc = 0x12CFD8u;
    SET_GPR_U32(ctx, 31, 0x12CFE0u);
    ctx->pc = 0x12CFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CFD8u;
    // 0x12cfdc: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x12CFD8u, 0x12CFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CFE0u;
label_12cfe0:
    // 0x12cfe0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x12cfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x12cfe4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x12cfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12cfe8: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x12cfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x12cfec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x12cfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cff0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x12cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x12cff4: 0xa1e00004  sb          $zero, 0x4($t7)
    ctx->pc = 0x12cff4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cff8: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x12cff8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cffc: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x12cffcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x12d000: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x12d000u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x12d004: 0xc04b194  jal         func_12C650
    ctx->pc = 0x12D004u;
    SET_GPR_U32(ctx, 31, 0x12D00Cu);
    ctx->pc = 0x12D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D004u;
    // 0x12d008: 0xa1e00014  sb          $zero, 0x14($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C650u, 0x12D004u, 0x12D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D00Cu;
label_12d00c:
    // 0x12d00c: 0xaf908808  sw          $s0, -0x77F8($gp)
    ctx->pc = 0x12d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936584), GPR_U32(ctx, 16));
label_12d010:
    // 0x12d010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d014: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d018: 0x3e00008  jr          $ra
    ctx->pc = 0x12D018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D018u;
        // 0x12d01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D020u;
}
