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

// Function: sub_0011D3F8
// Address: 0x11d3f8 - 0x11d468
void sub_0011D3F8_0x11d3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D3F8_0x11d3f8");
#endif

    switch (ctx->pc) {
        case 0x11d42cu: goto label_11d42c;
        case 0x11d434u: goto label_11d434;
        case 0x11d44cu: goto label_11d44c;
        default: break;
    }

    ctx->pc = 0x11d3f8u;

    // 0x11d3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11d3fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11d3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11d400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11d408: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x11d408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11d40c: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x11D40Cu;
    {
        const bool branch_taken_0x11d40c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D40Cu;
        // 0x11d410: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d40c) {
            ctx->pc = 0x11D454u;
            goto label_11d454;
        }
    }
    ctx->pc = 0x11D414u;
    // 0x11d414: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x11d414u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d418: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x11d418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11d41c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11D41Cu;
    {
        const bool branch_taken_0x11d41c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d41c) {
            ctx->pc = 0x11D444u;
            goto label_11d444;
        }
    }
    ctx->pc = 0x11D424u;
    // 0x11d424: 0xc044390  jal         func_110E40
    ctx->pc = 0x11D424u;
    SET_GPR_U32(ctx, 31, 0x11D42Cu);
    ctx->pc = 0x11D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D424u;
    // 0x11d428: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E40u, 0x11D424u, 0x11D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D42Cu;
label_11d42c:
    // 0x11d42c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x11D42Cu;
    SET_GPR_U32(ctx, 31, 0x11D434u);
    ctx->pc = 0x11D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D42Cu;
    // 0x11d430: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x11D42Cu, 0x11D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D434u;
label_11d434:
    // 0x11d434: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x11d434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x11d438: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x11d438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x11d43c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x11d43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x11d440: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11d440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_11d444:
    // 0x11d444: 0xc0598dc  jal         func_166370
    ctx->pc = 0x11D444u;
    SET_GPR_U32(ctx, 31, 0x11D44Cu);
    ctx->pc = 0x11D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D444u;
    // 0x11d448: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x11D444u, 0x11D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D44Cu;
label_11d44c:
    // 0x11d44c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x11d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x11d450: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x11d450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_11d454:
    // 0x11d454: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d454u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d458: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11d458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d45c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11d45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d460: 0x3e00008  jr          $ra
    ctx->pc = 0x11D460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D460u;
        // 0x11d464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D468u;
}
