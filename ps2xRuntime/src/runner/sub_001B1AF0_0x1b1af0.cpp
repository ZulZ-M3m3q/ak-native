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

// Function: sub_001B1AF0
// Address: 0x1b1af0 - 0x1b1b68
void sub_001B1AF0_0x1b1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1AF0_0x1b1af0");
#endif

    switch (ctx->pc) {
        case 0x1b1b00u: goto label_1b1b00;
        default: break;
    }

    ctx->pc = 0x1b1af0u;

    // 0x1b1af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b1af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b1af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b1af8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1AF8u;
    SET_GPR_U32(ctx, 31, 0x1B1B00u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1AF8u, 0x1B1B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B00u;
label_1b1b00:
    // 0x1b1b00: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b1b00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1b04: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1b1b04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1b1b08: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x1b1b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x1b1b0c: 0x9ded0000  lwu         $t5, 0x0($t7)
    ctx->pc = 0x1b1b0cu;
    SET_GPR_ZE32(ctx, 13, runtime->Load32(rdram, ctx, 0x10000800u));
    // 0x1b1b10: 0x8de80010  lw          $t0, 0x10($t7)
    ctx->pc = 0x1b1b10u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1b14: 0xddca5560  ld          $t2, 0x5560($t6)
    ctx->pc = 0x1b1b14u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x325560u));
    // 0x1b1b18: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1b1b18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x1b1b1c: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1B1Cu;
    {
        const bool branch_taken_0x1b1b1c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B1Cu;
        // 0x1b1b20: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b1c) {
            ctx->pc = 0x1B1B2Cu;
            goto label_1b1b2c;
        }
    }
    ctx->pc = 0x1B1B24u;
    // 0x1b1b24: 0x9ded0000  lwu         $t5, 0x0($t7)
    ctx->pc = 0x1b1b24u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b1b28: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1b1b28u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1b1b2c:
    // 0x1b1b2c: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1b1b2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x1b1b30: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b1b30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1b1b34: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1b1b34u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x1b1b38: 0x1aa6825  or          $t5, $t5, $t2
    ctx->pc = 0x1b1b38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x1b1b3c: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1b1b3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x1b1b40: 0x12d6814  dsllv       $t5, $t5, $t1
    ctx->pc = 0x1b1b40u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x1b1b44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1B44u;
    {
        const bool branch_taken_0x1b1b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B44u;
        // 0x1b1b48: 0x1a0782d  daddu       $t7, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b44) {
            ctx->pc = 0x1B1B54u;
            goto label_1b1b54;
        }
    }
    ctx->pc = 0x1B1B4Cu;
    // 0x1b1b4c: 0xf  sync
    ctx->pc = 0x1b1b4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1b50: 0x42000038  ei
    ctx->pc = 0x1b1b50u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1b1b54:
    // 0x1b1b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b1b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1b58: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b1b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B5Cu;
        // 0x1b1b60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1B64u;
    // 0x1b1b64: 0x0  nop
    ctx->pc = 0x1b1b64u;
    // NOP
    ctx->pc = 0x1b1b68u;
}
