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

// Function: sub_0023C3F8
// Address: 0x23c3f8 - 0x23c480
void sub_0023C3F8_0x23c3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C3F8_0x23c3f8");
#endif

    switch (ctx->pc) {
        case 0x23c420u: goto label_23c420;
        default: break;
    }

    ctx->pc = 0x23c3f8u;

    // 0x23c3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c3fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23c3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23c400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c404: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23c404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23c408: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23c408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c40c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23c410: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23c410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c414: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23c414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c418: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C418u;
    SET_GPR_U32(ctx, 31, 0x23C420u);
    ctx->pc = 0x23C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C418u;
    // 0x23c41c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C418u, 0x23C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C420u;
label_23c420:
    // 0x23c420: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x23c420u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c424: 0x25af0008  addiu       $t7, $t5, 0x8
    ctx->pc = 0x23c424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x23c428: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C428u;
    {
        const bool branch_taken_0x23c428 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C428u;
        // 0x23c42c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c428) {
            ctx->pc = 0x23C438u;
            goto label_23c438;
        }
    }
    ctx->pc = 0x23C430u;
    // 0x23c430: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23c430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23c434: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x23c434u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_23c438:
    // 0x23c438: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23c438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c43c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23c43cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c440: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x23c440u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x23c444: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23c444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23c448: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23c448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c44c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c450: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x23c450u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x23c454: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23c454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c458: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c45c: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x23c45cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x23c460: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23c460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c464: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x23c464u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x23c468: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c468u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c46c: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x23c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x23c470: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23c470u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c474: 0x3e00008  jr          $ra
    ctx->pc = 0x23C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C474u;
        // 0x23c478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C47Cu;
    // 0x23c47c: 0x0  nop
    ctx->pc = 0x23c47cu;
    // NOP
    ctx->pc = 0x23c480u;
}
