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

// Function: sub_001F9260
// Address: 0x1f9260 - 0x1f92b8
void sub_001F9260_0x1f9260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9260_0x1f9260");
#endif

    switch (ctx->pc) {
        case 0x1f927cu: goto label_1f927c;
        default: break;
    }

    ctx->pc = 0x1f9260u;

    // 0x1f9260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f9260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f9264: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f9264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f9268: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f9268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f926c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f926cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f9270: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f9270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9274: 0xc07e422  jal         func_1F9088
    ctx->pc = 0x1F9274u;
    SET_GPR_U32(ctx, 31, 0x1F927Cu);
    ctx->pc = 0x1F9278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9274u;
    // 0x1f9278: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9088u, 0x1F9274u, 0x1F927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F927Cu;
label_1f927c:
    // 0x1f927c: 0x920f0b48  lbu         $t7, 0xB48($s0)
    ctx->pc = 0x1f927cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2888)));
    // 0x1f9280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f9280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9284: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f9284u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f9288: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f9288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f928c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f928cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f9290: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f9290u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f9294: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x1f9294u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1f9298: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1f9298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1f929c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f929cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f92a0: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f92a0u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f92a4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1f92a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f92a8: 0xae2e02c8  sw          $t6, 0x2C8($s1)
    ctx->pc = 0x1f92a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 712), GPR_U32(ctx, 14));
    // 0x1f92ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f92acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f92b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F92B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F92B0u;
        // 0x1f92b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F92B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F92B8u;
}
