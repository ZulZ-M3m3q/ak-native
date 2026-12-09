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

// Function: sub_00260620
// Address: 0x260620 - 0x2606b0
void sub_00260620_0x260620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260620_0x260620");
#endif

    switch (ctx->pc) {
        case 0x260660u: goto label_260660;
        default: break;
    }

    ctx->pc = 0x260620u;

    // 0x260620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x260620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x260624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260628: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x260628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x26062c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x26062cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x260630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260634: 0xdcce0008  ld          $t6, 0x8($a2)
    ctx->pc = 0x260634u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x260638: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x260638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26063c: 0xdccf0010  ld          $t7, 0x10($a2)
    ctx->pc = 0x26063cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x260640: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x260640u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x260644: 0xdccd0000  ld          $t5, 0x0($a2)
    ctx->pc = 0x260644u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x260648: 0xffaf0010  sd          $t7, 0x10($sp)
    ctx->pc = 0x260648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 15));
    // 0x26064c: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x26064cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
    // 0x260650: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x260650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x260654: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x260654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
    // 0x260658: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x260658u;
    SET_GPR_U32(ctx, 31, 0x260660u);
    ctx->pc = 0x26065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260658u;
    // 0x26065c: 0xffac0018  sd          $t4, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x260658u, 0x260660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260660u;
label_260660:
    // 0x260660: 0x8fad0024  lw          $t5, 0x24($sp)
    ctx->pc = 0x260660u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x260664: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x260664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260668: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x260668u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26066c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26066cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260670: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x260670u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x260674: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x260674u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260678: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x260678u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x26067c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x26067cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260680: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x260680u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
    // 0x260684: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x260684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x260688: 0xae0d000c  sw          $t5, 0xC($s0)
    ctx->pc = 0x260688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 13));
    // 0x26068c: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x26068cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x260690: 0xae0b0014  sw          $t3, 0x14($s0)
    ctx->pc = 0x260690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 11));
    // 0x260694: 0xae0a0018  sw          $t2, 0x18($s0)
    ctx->pc = 0x260694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 10));
    // 0x260698: 0xae09001c  sw          $t1, 0x1C($s0)
    ctx->pc = 0x260698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 9));
    // 0x26069c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x26069cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2606a0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2606a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2606a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2606A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2606A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606A4u;
        // 0x2606a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2606A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2606ACu;
    // 0x2606ac: 0x0  nop
    ctx->pc = 0x2606acu;
    // NOP
    ctx->pc = 0x2606b0u;
}
