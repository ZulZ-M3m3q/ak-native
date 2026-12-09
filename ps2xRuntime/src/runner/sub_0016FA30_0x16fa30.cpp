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

// Function: sub_0016FA30
// Address: 0x16fa30 - 0x16fa88
void sub_0016FA30_0x16fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FA30_0x16fa30");
#endif

    switch (ctx->pc) {
        case 0x16fa70u: goto label_16fa70;
        default: break;
    }

    ctx->pc = 0x16fa30u;

    // 0x16fa30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fa34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16fa38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16fa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16fa3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16fa40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16fa40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fa44: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16fa44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16fa48: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16fa48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16fa4c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16fa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16fa50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16fa50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fa54: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x16fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16fa58: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16fa58u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x16fa5c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x16fa5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x16fa60: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x16fa60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x16fa64: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x16fa64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x16fa68: 0xc05bf28  jal         func_16FCA0
    ctx->pc = 0x16FA68u;
    SET_GPR_U32(ctx, 31, 0x16FA70u);
    ctx->pc = 0x16FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FA68u;
    // 0x16fa6c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FCA0u, 0x16FA68u, 0x16FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA70u;
label_16fa70:
    // 0x16fa70: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fa74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fa78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fa78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fa7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fa7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fa80: 0x3e00008  jr          $ra
    ctx->pc = 0x16FA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA80u;
        // 0x16fa84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FA88u;
}
