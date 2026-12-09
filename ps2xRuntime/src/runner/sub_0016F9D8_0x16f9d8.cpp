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

// Function: sub_0016F9D8
// Address: 0x16f9d8 - 0x16fa30
void sub_0016F9D8_0x16f9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F9D8_0x16f9d8");
#endif

    switch (ctx->pc) {
        case 0x16fa18u: goto label_16fa18;
        default: break;
    }

    ctx->pc = 0x16f9d8u;

    // 0x16f9d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f9dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f9e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16f9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16f9e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f9e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16f9e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9ec: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16f9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16f9f0: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16f9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16f9f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16f9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f9f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16f9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9fc: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x16f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16fa00: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16fa00u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x16fa04: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x16fa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x16fa08: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x16fa08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x16fa0c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x16fa0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x16fa10: 0xc05bf28  jal         func_16FCA0
    ctx->pc = 0x16FA10u;
    SET_GPR_U32(ctx, 31, 0x16FA18u);
    ctx->pc = 0x16FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FA10u;
    // 0x16fa14: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FCA0u, 0x16FA10u, 0x16FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA18u;
label_16fa18:
    // 0x16fa18: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fa1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fa20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fa20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fa24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fa24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fa28: 0x3e00008  jr          $ra
    ctx->pc = 0x16FA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA28u;
        // 0x16fa2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FA30u;
}
