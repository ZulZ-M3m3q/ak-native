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

// Function: sub_001639D8
// Address: 0x1639d8 - 0x163a90
void sub_001639D8_0x1639d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001639D8_0x1639d8");
#endif

    switch (ctx->pc) {
        case 0x163a14u: goto label_163a14;
        case 0x163a2cu: goto label_163a2c;
        default: break;
    }

    ctx->pc = 0x1639d8u;

    // 0x1639d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1639d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1639dc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1639dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1639e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1639e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1639e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1639e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1639e8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1639e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1639ec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1639ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1639f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1639f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639f4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1639f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1639f8: 0x25f3ee28  addiu       $s3, $t7, -0x11D8
    ctx->pc = 0x1639f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x1639fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1639fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163a00: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x163a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x163a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x163a08: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x163a08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a0c: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x163a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163a10: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x163a10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_163a14:
    // 0x163a14: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x163a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x163a18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x163a18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x163a1c: 0x20f8026  xor         $s0, $s0, $t7
    ctx->pc = 0x163a1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 15));
    // 0x163a20: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x163a20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x163a24: 0xc058e5a  jal         func_163968
    ctx->pc = 0x163A24u;
    SET_GPR_U32(ctx, 31, 0x163A2Cu);
    ctx->pc = 0x163A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A24u;
    // 0x163a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163968u, 0x163A24u, 0x163A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A2Cu;
label_163a2c:
    // 0x163a2c: 0x2226026  xor         $t4, $s1, $v0
    ctx->pc = 0x163a2cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x163a30: 0x2e4f0010  sltiu       $t7, $s2, 0x10
    ctx->pc = 0x163a30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x163a34: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x163a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a38: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163A38u;
    {
        const bool branch_taken_0x163a38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163A38u;
        // 0x163a3c: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163a38) {
            ctx->pc = 0x163A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163a14;
        }
    }
    ctx->pc = 0x163A40u;
    // 0x163a40: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163a40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163a44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163a44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163a48: 0x25efee28  addiu       $t7, $t7, -0x11D8
    ctx->pc = 0x163a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163a4c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163a4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163a50: 0x8dee0044  lw          $t6, 0x44($t7)
    ctx->pc = 0x163a50u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EEE6Cu));
    // 0x163a54: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x163a54u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a58: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x163a58u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3EEE68u));
    // 0x163a5c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x163a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a60: 0x18e8026  xor         $s0, $t4, $t6
    ctx->pc = 0x163a60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 14));
    // 0x163a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x163a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163a68: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x163a68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x163a6c: 0x22d8826  xor         $s1, $s1, $t5
    ctx->pc = 0x163a6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 13));
    // 0x163a70: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x163a70u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x163a74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163a74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163a78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163a7c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x163a7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163a80: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x163a80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x163a84: 0x3e00008  jr          $ra
    ctx->pc = 0x163A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163A84u;
        // 0x163a88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163A8Cu;
    // 0x163a8c: 0x0  nop
    ctx->pc = 0x163a8cu;
    // NOP
    ctx->pc = 0x163a90u;
}
