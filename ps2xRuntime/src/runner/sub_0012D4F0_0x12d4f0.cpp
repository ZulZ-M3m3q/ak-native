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

// Function: sub_0012D4F0
// Address: 0x12d4f0 - 0x12d590
void sub_0012D4F0_0x12d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D4F0_0x12d4f0");
#endif

    switch (ctx->pc) {
        case 0x12d510u: goto label_12d510;
        case 0x12d54cu: goto label_12d54c;
        case 0x12d57cu: goto label_12d57c;
        default: break;
    }

    ctx->pc = 0x12d4f0u;

    // 0x12d4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d4f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12d4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d4f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d4fc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12d4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12d500: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d504: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x12d504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x12d508: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12D508u;
    SET_GPR_U32(ctx, 31, 0x12D510u);
    ctx->pc = 0x12D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D508u;
    // 0x12d50c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12D508u, 0x12D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D510u;
label_12d510:
    // 0x12d510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12d510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d514: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12D514u;
    {
        const bool branch_taken_0x12d514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D514u;
        // 0x12d518: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d514) {
            ctx->pc = 0x12D580u;
            goto label_12d580;
        }
    }
    ctx->pc = 0x12D51Cu;
    // 0x12d51c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12d51cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12d520: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x12d520u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x12d524: 0x25efade8  addiu       $t7, $t7, -0x5218
    ctx->pc = 0x12d524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946280));
    // 0x12d528: 0x25ced4b0  addiu       $t6, $t6, -0x2B50
    ctx->pc = 0x12d528u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956208));
    // 0x12d52c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x12d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x12d530: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d534: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x12d534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x12d538: 0x2484ae00  addiu       $a0, $a0, -0x5200
    ctx->pc = 0x12d538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946304));
    // 0x12d53c: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x12d53cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x12d540: 0x25efd428  addiu       $t7, $t7, -0x2BD8
    ctx->pc = 0x12d540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956072));
    // 0x12d544: 0xc059830  jal         func_1660C0
    ctx->pc = 0x12D544u;
    SET_GPR_U32(ctx, 31, 0x12D54Cu);
    ctx->pc = 0x12D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D544u;
    // 0x12d548: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x12D544u, 0x12D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D54Cu;
label_12d54c:
    // 0x12d54c: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x12d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x12d550: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x12d550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d554: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x12d554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x12d558: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x12d558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d55c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x12d55cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x12d560: 0xa1e00004  sb          $zero, 0x4($t7)
    ctx->pc = 0x12d560u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d564: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x12d564u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d568: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x12d568u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x12d56c: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x12d56cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x12d570: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x12d570u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x12d574: 0xc04b418  jal         func_12D060
    ctx->pc = 0x12D574u;
    SET_GPR_U32(ctx, 31, 0x12D57Cu);
    ctx->pc = 0x12D578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D574u;
    // 0x12d578: 0xade00018  sw          $zero, 0x18($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D060u, 0x12D574u, 0x12D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D57Cu;
label_12d57c:
    // 0x12d57c: 0xaf908818  sw          $s0, -0x77E8($gp)
    ctx->pc = 0x12d57cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936600), GPR_U32(ctx, 16));
label_12d580:
    // 0x12d580: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d580u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d584: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d588: 0x3e00008  jr          $ra
    ctx->pc = 0x12D588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D588u;
        // 0x12d58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D590u;
}
