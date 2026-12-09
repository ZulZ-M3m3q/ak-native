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

// Function: sub_00165190
// Address: 0x165190 - 0x1651ec
void sub_00165190_0x165190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165190_0x165190");
#endif

    switch (ctx->pc) {
        case 0x1651c8u: goto label_1651c8;
        default: break;
    }

    ctx->pc = 0x165190u;

    // 0x165190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165194: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x165194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x165198: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x165198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16519c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x16519cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651a0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1651a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1651a4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1651a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1651a8: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x1651a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x1651ac: 0x25ce70c0  addiu       $t6, $t6, 0x70C0
    ctx->pc = 0x1651acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28864));
    // 0x1651b0: 0x8f8f9380  lw          $t7, -0x6C80($gp)
    ctx->pc = 0x1651b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x1651b4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1651b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1651b8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1651b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651bc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1651bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1651c0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1651C0u;
    SET_GPR_U32(ctx, 31, 0x1651C8u);
    ctx->pc = 0x1651C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651C0u;
    // 0x1651c4: 0x8fc60004  lw          $a2, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1651C0u, 0x1651C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651C8u;
label_1651c8:
    // 0x1651c8: 0x8f8e9380  lw          $t6, -0x6C80($gp)
    ctx->pc = 0x1651c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x1651cc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1651ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1651d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1651d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1651d4: 0xaf8f9380  sw          $t7, -0x6C80($gp)
    ctx->pc = 0x1651d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939520), GPR_U32(ctx, 15));
    // 0x1651d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1651d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651dc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1651dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1651e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1651e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1651e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1651E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651E4u;
        // 0x1651e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1651E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1651ECu;
}
