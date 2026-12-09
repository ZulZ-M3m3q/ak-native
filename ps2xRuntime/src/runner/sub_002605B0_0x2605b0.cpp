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

// Function: sub_002605B0
// Address: 0x2605b0 - 0x260620
void sub_002605B0_0x2605b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002605B0_0x2605b0");
#endif

    switch (ctx->pc) {
        case 0x2605d0u: goto label_2605d0;
        default: break;
    }

    ctx->pc = 0x2605b0u;

    // 0x2605b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2605b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2605b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2605b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2605b8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2605b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x2605bc: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2605bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2605c0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2605c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2605c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2605c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2605c8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x2605C8u;
    SET_GPR_U32(ctx, 31, 0x2605D0u);
    ctx->pc = 0x2605CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2605C8u;
    // 0x2605cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2605C8u, 0x2605D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2605D0u;
label_2605d0:
    // 0x2605d0: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x2605d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2605d4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2605d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2605d8: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x2605d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2605dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2605dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2605e0: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x2605e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2605e4: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x2605e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2605e8: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x2605e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2605ec: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2605ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2605f0: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x2605f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
    // 0x2605f4: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x2605f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x2605f8: 0xae0d000c  sw          $t5, 0xC($s0)
    ctx->pc = 0x2605f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 13));
    // 0x2605fc: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x2605fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x260600: 0xae0b0014  sw          $t3, 0x14($s0)
    ctx->pc = 0x260600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 11));
    // 0x260604: 0xae0a0018  sw          $t2, 0x18($s0)
    ctx->pc = 0x260604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 10));
    // 0x260608: 0xae09001c  sw          $t1, 0x1C($s0)
    ctx->pc = 0x260608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 9));
    // 0x26060c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26060cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x260610: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x260610u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260614: 0x3e00008  jr          $ra
    ctx->pc = 0x260614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260614u;
        // 0x260618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26061Cu;
    // 0x26061c: 0x0  nop
    ctx->pc = 0x26061cu;
    // NOP
    ctx->pc = 0x260620u;
}
