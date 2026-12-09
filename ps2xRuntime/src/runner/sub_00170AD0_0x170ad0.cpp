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

// Function: sub_00170AD0
// Address: 0x170ad0 - 0x170b18
void sub_00170AD0_0x170ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170AD0_0x170ad0");
#endif

    switch (ctx->pc) {
        case 0x170ae8u: goto label_170ae8;
        case 0x170b04u: goto label_170b04;
        default: break;
    }

    ctx->pc = 0x170ad0u;

    // 0x170ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170ad4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x170ad8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x170ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x170adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x170adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170ae0: 0xc05c14c  jal         func_170530
    ctx->pc = 0x170AE0u;
    SET_GPR_U32(ctx, 31, 0x170AE8u);
    ctx->pc = 0x170AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170AE0u;
    // 0x170ae4: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170AE0u, 0x170AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170AE8u;
label_170ae8:
    // 0x170ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x170ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x170aec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x170aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170af0: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x170af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x170af4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x170AF4u;
    {
        const bool branch_taken_0x170af4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AF4u;
        // 0x170af8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170af4) {
            ctx->pc = 0x170B04u;
            goto label_170b04;
        }
    }
    ctx->pc = 0x170AFCu;
    // 0x170afc: 0xc05b99c  jal         func_16E670
    ctx->pc = 0x170AFCu;
    SET_GPR_U32(ctx, 31, 0x170B04u);
    ctx->pc = 0x16E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E670u, 0x170AFCu, 0x170B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B04u;
label_170b04:
    // 0x170b04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x170b04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170b08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x170b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x170b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x170B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B0Cu;
        // 0x170b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170B14u;
    // 0x170b14: 0x0  nop
    ctx->pc = 0x170b14u;
    // NOP
    ctx->pc = 0x170b18u;
}
