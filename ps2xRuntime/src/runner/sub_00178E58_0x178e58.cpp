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

// Function: sub_00178E58
// Address: 0x178e58 - 0x178ee8
void sub_00178E58_0x178e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178E58_0x178e58");
#endif

    switch (ctx->pc) {
        case 0x178ec0u: goto label_178ec0;
        default: break;
    }

    ctx->pc = 0x178e58u;

    // 0x178e58: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x178e58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x178e5c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178e5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178e60: 0x25ef0120  addiu       $t7, $t7, 0x120
    ctx->pc = 0x178e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x178e64: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x178e64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x178e68: 0x8ded0024  lw          $t5, 0x24($t7)
    ctx->pc = 0x178e68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x178e6c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x178e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178e70: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x178e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x178e74: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x178e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x178e78: 0x1cd5818  mult        $t3, $t6, $t5
    ctx->pc = 0x178e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x178e7c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x178e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x178e80: 0xaf2825  or          $a1, $a1, $t7
    ctx->pc = 0x178e80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    // 0x178e84: 0x8c8d0034  lw          $t5, 0x34($a0)
    ctx->pc = 0x178e84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x178e88: 0x19600014  blez        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x178E88u;
    {
        const bool branch_taken_0x178e88 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x178E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E88u;
        // 0x178e8c: 0x8c8e0038  lw          $t6, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e88) {
            ctx->pc = 0x178EDCu;
            goto label_178edc;
        }
    }
    ctx->pc = 0x178E90u;
    // 0x178e90: 0xd783c  dsll32      $t7, $t5, 0
    ctx->pc = 0x178e90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
    // 0x178e94: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178e94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178e98: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178e98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178e9c: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x178e9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x178ea0: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x178ea0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x178ea4: 0xf7bb8  dsll        $t7, $t7, 14
    ctx->pc = 0x178ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 14);
    // 0x178ea8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178ea8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178eac: 0x3c0d0003  lui         $t5, 0x3
    ctx->pc = 0x178eacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)3 << 16));
    // 0x178eb0: 0x1ed6025  or          $t4, $t7, $t5
    ctx->pc = 0x178eb0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x178eb4: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x178eb4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178eb8: 0x240b0047  addiu       $t3, $zero, 0x47
    ctx->pc = 0x178eb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x178ebc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x178ebcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178ec0:
    // 0x178ec0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x178ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178ec4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x178ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x178ec8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x178ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x178ecc: 0xfdec0260  sd          $t4, 0x260($t7)
    ctx->pc = 0x178eccu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 608), GPR_U64(ctx, 12));
    // 0x178ed0: 0x25ad02b0  addiu       $t5, $t5, 0x2B0
    ctx->pc = 0x178ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 688));
    // 0x178ed4: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178ED4u;
    {
        const bool branch_taken_0x178ed4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x178ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178ED4u;
        // 0x178ed8: 0xfdeb0268  sd          $t3, 0x268($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 616), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ed4) {
            ctx->pc = 0x178EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178ec0;
        }
    }
    ctx->pc = 0x178EDCu;
label_178edc:
    // 0x178edc: 0x3e00008  jr          $ra
    ctx->pc = 0x178EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178EE4u;
    // 0x178ee4: 0x0  nop
    ctx->pc = 0x178ee4u;
    // NOP
    ctx->pc = 0x178ee8u;
}
