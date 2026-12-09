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

// Function: sub_001BDA58
// Address: 0x1bda58 - 0x1bdae8
void sub_001BDA58_0x1bda58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDA58_0x1bda58");
#endif

    switch (ctx->pc) {
        case 0x1bda80u: goto label_1bda80;
        case 0x1bdab0u: goto label_1bdab0;
        default: break;
    }

    ctx->pc = 0x1bda58u;

    // 0x1bda58: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bda58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bda5c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bda5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bda60: 0x25ef3690  addiu       $t7, $t7, 0x3690
    ctx->pc = 0x1bda60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13968));
    // 0x1bda64: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1bda64u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3236A4u));
    // 0x1bda68: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1bda68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1bda6c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1bda6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1bda70: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1bda70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1bda74: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1BDA74u;
    {
        const bool branch_taken_0x1bda74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA74u;
        // 0x1bda78: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda74) {
            ctx->pc = 0x1BDAA4u;
            goto label_1bdaa4;
        }
    }
    ctx->pc = 0x1BDA7Cu;
    // 0x1bda7c: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x1bda7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1bda80:
    // 0x1bda80: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x1bda80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bda84: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x1bda84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1bda88: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1bda88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bda8c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1bda8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bda90: 0x11c40005  beq         $t6, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDA90u;
    {
        const bool branch_taken_0x1bda90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BDA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA90u;
        // 0x1bda94: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda90) {
            ctx->pc = 0x1BDAA8u;
            goto label_1bdaa8;
        }
    }
    ctx->pc = 0x1BDA98u;
    // 0x1bda98: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1bda98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1bda9c: 0x15ebfff8  bne         $t7, $t3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BDA9Cu;
    {
        const bool branch_taken_0x1bda9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x1BDAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA9Cu;
        // 0x1bdaa0: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda9c) {
            ctx->pc = 0x1BDA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bda80;
        }
    }
    ctx->pc = 0x1BDAA4u;
label_1bdaa4:
    // 0x1bdaa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bdaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bdaa8:
    // 0x1bdaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDAA8u;
        // 0x1bdaac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDAB0u;
label_1bdab0:
    // 0x1bdab0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1bdab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bdab4: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1bdab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bdab8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1bdab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1bdabc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdabcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdac0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1bdac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1bdac4: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x1bdac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1bdac8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdacc: 0x240effef  addiu       $t6, $zero, -0x11
    ctx->pc = 0x1bdaccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1bdad0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdad4: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1bdad4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bdad8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdadc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDADCu;
        // 0x1bdae0: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDAE4u;
    // 0x1bdae4: 0x0  nop
    ctx->pc = 0x1bdae4u;
    // NOP
    ctx->pc = 0x1bdae8u;
}
