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

// Function: sub_00153AC8
// Address: 0x153ac8 - 0x153b18
void sub_00153AC8_0x153ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153AC8_0x153ac8");
#endif

    switch (ctx->pc) {
        case 0x153adcu: goto label_153adc;
        case 0x153ae4u: goto label_153ae4;
        case 0x153b04u: goto label_153b04;
        default: break;
    }

    ctx->pc = 0x153ac8u;

    // 0x153ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153acc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153ad0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153ad4: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x153AD4u;
    SET_GPR_U32(ctx, 31, 0x153ADCu);
    ctx->pc = 0x153AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AD4u;
    // 0x153ad8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x153AD4u, 0x153ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153ADCu;
label_153adc:
    // 0x153adc: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x153ADCu;
    SET_GPR_U32(ctx, 31, 0x153AE4u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x153ADCu, 0x153AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153AE4u;
label_153ae4:
    // 0x153ae4: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x153ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x153ae8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x153ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153aec: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x153AECu;
    {
        const bool branch_taken_0x153aec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x153AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153AECu;
        // 0x153af0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153aec) {
            ctx->pc = 0x153B04u;
            goto label_153b04;
        }
    }
    ctx->pc = 0x153AF4u;
    // 0x153af4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153af4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153af8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153afc: 0x8054cc8  j           func_153320
    ctx->pc = 0x153AFCu;
    ctx->pc = 0x153B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AFCu;
    // 0x153b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153320u, 0x153AFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153B04u;
label_153b04:
    // 0x153b04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153b04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153b08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x153B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B0Cu;
        // 0x153b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153B14u;
    // 0x153b14: 0x0  nop
    ctx->pc = 0x153b14u;
    // NOP
    ctx->pc = 0x153b18u;
}
