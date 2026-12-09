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

// Function: sub_0011F648
// Address: 0x11f648 - 0x11f6e8
void sub_0011F648_0x11f648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F648_0x11f648");
#endif

    switch (ctx->pc) {
        case 0x11f668u: goto label_11f668;
        case 0x11f6a4u: goto label_11f6a4;
        default: break;
    }

    ctx->pc = 0x11f648u;

    // 0x11f648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f64c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11f64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f650: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11f650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11f654: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11f654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11f658: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11f658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11f65c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11f65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11f660: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11F660u;
    SET_GPR_U32(ctx, 31, 0x11F668u);
    ctx->pc = 0x11F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F660u;
    // 0x11f664: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11F660u, 0x11F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F668u;
label_11f668:
    // 0x11f668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11f668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f66c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x11F66Cu;
    {
        const bool branch_taken_0x11f66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F66Cu;
        // 0x11f670: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f66c) {
            ctx->pc = 0x11F6D8u;
            goto label_11f6d8;
        }
    }
    ctx->pc = 0x11F674u;
    // 0x11f674: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11f674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11f678: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11f678u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11f67c: 0x25ef77d0  addiu       $t7, $t7, 0x77D0
    ctx->pc = 0x11f67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30672));
    // 0x11f680: 0x25cef608  addiu       $t6, $t6, -0x9F8
    ctx->pc = 0x11f680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964744));
    // 0x11f684: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x11f684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x11f688: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f68c: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x11f68cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x11f690: 0x248477e0  addiu       $a0, $a0, 0x77E0
    ctx->pc = 0x11f690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30688));
    // 0x11f694: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11f694u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11f698: 0x25eff580  addiu       $t7, $t7, -0xA80
    ctx->pc = 0x11f698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964608));
    // 0x11f69c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11F69Cu;
    SET_GPR_U32(ctx, 31, 0x11F6A4u);
    ctx->pc = 0x11F6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F69Cu;
    // 0x11f6a0: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11F69Cu, 0x11F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6A4u;
label_11f6a4:
    // 0x11f6a4: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11f6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11f6a8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11f6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11f6ac: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11f6b0: 0xa1e00006  sb          $zero, 0x6($t7)
    ctx->pc = 0x11f6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6b4: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x11f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x11f6b8: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x11f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x11f6bc: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x11f6bcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6c0: 0xa1e00001  sb          $zero, 0x1($t7)
    ctx->pc = 0x11f6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6c4: 0xa1e00002  sb          $zero, 0x2($t7)
    ctx->pc = 0x11f6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6c8: 0xa1e00003  sb          $zero, 0x3($t7)
    ctx->pc = 0x11f6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6cc: 0xa1e00004  sb          $zero, 0x4($t7)
    ctx->pc = 0x11f6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6d0: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x11f6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f6d4: 0xaf90865c  sw          $s0, -0x79A4($gp)
    ctx->pc = 0x11f6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936156), GPR_U32(ctx, 16));
label_11f6d8:
    // 0x11f6d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f6d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f6dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11f6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11F6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6E0u;
        // 0x11f6e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F6E8u;
}
