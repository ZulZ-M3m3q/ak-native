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

// Function: sub_001ACEE0
// Address: 0x1acee0 - 0x1acf60
void sub_001ACEE0_0x1acee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACEE0_0x1acee0");
#endif

    switch (ctx->pc) {
        case 0x1acef4u: goto label_1acef4;
        case 0x1acf0cu: goto label_1acf0c;
        case 0x1acf30u: goto label_1acf30;
        case 0x1acf38u: goto label_1acf38;
        default: break;
    }

    ctx->pc = 0x1acee0u;

    // 0x1acee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acee4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acee8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1acee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1aceec: 0xc06b3a2  jal         func_1ACE88
    ctx->pc = 0x1ACEECu;
    SET_GPR_U32(ctx, 31, 0x1ACEF4u);
    ctx->pc = 0x1ACEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEECu;
    // 0x1acef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACE88u, 0x1ACEECu, 0x1ACEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEF4u;
label_1acef4:
    // 0x1acef4: 0x920e0047  lbu         $t6, 0x47($s0)
    ctx->pc = 0x1acef4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1acef8: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1acef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1acefc: 0x15cf0014  bne         $t6, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ACEFCu;
    {
        const bool branch_taken_0x1acefc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ACF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEFCu;
        // 0x1acf00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acefc) {
            ctx->pc = 0x1ACF50u;
            goto label_1acf50;
        }
    }
    ctx->pc = 0x1ACF04u;
    // 0x1acf04: 0xc06b3ae  jal         func_1ACEB8
    ctx->pc = 0x1ACF04u;
    SET_GPR_U32(ctx, 31, 0x1ACF0Cu);
    ctx->pc = 0x1ACEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACEB8u, 0x1ACF04u, 0x1ACF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF0Cu;
label_1acf0c:
    // 0x1acf0c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACF0Cu;
    {
        const bool branch_taken_0x1acf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF0Cu;
        // 0x1acf10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf0c) {
            ctx->pc = 0x1ACF30u;
            goto label_1acf30;
        }
    }
    ctx->pc = 0x1ACF14u;
    // 0x1acf14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1acf14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1acf18: 0xa2000047  sb          $zero, 0x47($s0)
    ctx->pc = 0x1acf18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0));
    // 0x1acf1c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1acf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x1acf20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acf24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acf24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acf28: 0x806f90c  j           func_1BE430
    ctx->pc = 0x1ACF28u;
    ctx->pc = 0x1ACF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF28u;
    // 0x1acf2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE430u, 0x1ACF28u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACF30u;
label_1acf30:
    // 0x1acf30: 0xc06b4f2  jal         func_1AD3C8
    ctx->pc = 0x1ACF30u;
    SET_GPR_U32(ctx, 31, 0x1ACF38u);
    ctx->pc = 0x1AD3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD3C8u, 0x1ACF30u, 0x1ACF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF38u;
label_1acf38:
    // 0x1acf38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1acf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acf3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acf40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acf40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acf44: 0x806b56a  j           func_1AD5A8
    ctx->pc = 0x1ACF44u;
    ctx->pc = 0x1ACF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF44u;
    // 0x1acf48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD5A8u, 0x1ACF44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACF4Cu;
    // 0x1acf4c: 0x0  nop
    ctx->pc = 0x1acf4cu;
    // NOP
label_1acf50:
    // 0x1acf50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acf50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acf54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acf58: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF58u;
        // 0x1acf5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACF60u;
}
