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

// Function: sub_00198CD0
// Address: 0x198cd0 - 0x198d18
void sub_00198CD0_0x198cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198CD0_0x198cd0");
#endif

    switch (ctx->pc) {
        case 0x198cf8u: goto label_198cf8;
        default: break;
    }

    ctx->pc = 0x198cd0u;

    // 0x198cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198cd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x198cd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198cdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198ce0: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x198ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x198ce4: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x198ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x198ce8: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x198ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x198cec: 0xac90001c  sw          $s0, 0x1C($a0)
    ctx->pc = 0x198cecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 16));
    // 0x198cf0: 0xc066346  jal         func_198D18
    ctx->pc = 0x198CF0u;
    SET_GPR_U32(ctx, 31, 0x198CF8u);
    ctx->pc = 0x198CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CF0u;
    // 0x198cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198D18u, 0x198CF0u, 0x198CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CF8u;
label_198cf8:
    // 0x198cf8: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x198cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x198cfc: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x198cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x198d00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198d08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198d08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x198D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D0Cu;
        // 0x198d10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198D14u;
    // 0x198d14: 0x0  nop
    ctx->pc = 0x198d14u;
    // NOP
    ctx->pc = 0x198d18u;
}
