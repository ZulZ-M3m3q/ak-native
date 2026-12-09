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

// Function: sub_00248BF8
// Address: 0x248bf8 - 0x248c48
void sub_00248BF8_0x248bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248BF8_0x248bf8");
#endif

    switch (ctx->pc) {
        case 0x248c1cu: goto label_248c1c;
        default: break;
    }

    ctx->pc = 0x248bf8u;

    // 0x248bf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x248bfc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x248bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x248c00: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x248c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x248c04: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x248c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x248c08: 0x2490002c  addiu       $s0, $a0, 0x2C
    ctx->pc = 0x248c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x248c0c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x248c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x248c10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c14: 0xc08d42c  jal         func_2350B0
    ctx->pc = 0x248C14u;
    SET_GPR_U32(ctx, 31, 0x248C1Cu);
    ctx->pc = 0x248C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C14u;
    // 0x248c18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2350B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2350B0u, 0x248C14u, 0x248C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C1Cu;
label_248c1c:
    // 0x248c1c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x248c20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x248c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c24: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x248c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248c28: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x248C28u;
    {
        const bool branch_taken_0x248c28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x248C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C28u;
        // 0x248c2c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c28) {
            ctx->pc = 0x248C34u;
            goto label_248c34;
        }
    }
    ctx->pc = 0x248C30u;
    // 0x248c30: 0x8dc20014  lw          $v0, 0x14($t6)
    ctx->pc = 0x248c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_248c34:
    // 0x248c34: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x248c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248c38: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x248c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x248c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x248C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C3Cu;
        // 0x248c40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248C44u;
    // 0x248c44: 0x0  nop
    ctx->pc = 0x248c44u;
    // NOP
    ctx->pc = 0x248c48u;
}
