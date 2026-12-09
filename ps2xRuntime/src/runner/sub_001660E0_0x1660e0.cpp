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

// Function: sub_001660E0
// Address: 0x1660e0 - 0x166130
void sub_001660E0_0x1660e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001660E0_0x1660e0");
#endif

    switch (ctx->pc) {
        case 0x1660fcu: goto label_1660fc;
        case 0x166114u: goto label_166114;
        default: break;
    }

    ctx->pc = 0x1660e0u;

    // 0x1660e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1660e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1660e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1660e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1660e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1660e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1660ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1660ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1660f0: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x1660f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1660f4: 0xc059830  jal         func_1660C0
    ctx->pc = 0x1660F4u;
    SET_GPR_U32(ctx, 31, 0x1660FCu);
    ctx->pc = 0x1660F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1660F4u;
    // 0x1660f8: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x1660F4u, 0x1660FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660FCu;
label_1660fc:
    // 0x1660fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1660fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x166100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166104: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166104u;
    {
        const bool branch_taken_0x166104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166104u;
        // 0x166108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166104) {
            ctx->pc = 0x166114u;
            goto label_166114;
        }
    }
    ctx->pc = 0x16610Cu;
    // 0x16610c: 0xc05973e  jal         func_165CF8
    ctx->pc = 0x16610Cu;
    SET_GPR_U32(ctx, 31, 0x166114u);
    ctx->pc = 0x165CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165CF8u, 0x16610Cu, 0x166114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166114u;
label_166114:
    // 0x166114: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x166114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166118: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16611c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16611cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166120: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166124: 0x3e00008  jr          $ra
    ctx->pc = 0x166124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166124u;
        // 0x166128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16612Cu;
    // 0x16612c: 0x0  nop
    ctx->pc = 0x16612cu;
    // NOP
    ctx->pc = 0x166130u;
}
