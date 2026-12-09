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

// Function: sub_001AF0D8
// Address: 0x1af0d8 - 0x1af148
void sub_001AF0D8_0x1af0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF0D8_0x1af0d8");
#endif

    switch (ctx->pc) {
        case 0x1af100u: goto label_1af100;
        case 0x1af114u: goto label_1af114;
        case 0x1af124u: goto label_1af124;
        default: break;
    }

    ctx->pc = 0x1af0d8u;

    // 0x1af0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af0dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af0e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af0e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1af0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1af0e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1af0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af0ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1af0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1af0f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1af0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af0f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1af0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1af0f8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1AF0F8u;
    SET_GPR_U32(ctx, 31, 0x1AF100u);
    ctx->pc = 0x1AF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0F8u;
    // 0x1af0fc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1AF0F8u, 0x1AF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF100u;
label_1af100:
    // 0x1af100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1af100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af104: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1af104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af108: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1af108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af10c: 0xc06bbe6  jal         func_1AEF98
    ctx->pc = 0x1AF10Cu;
    SET_GPR_U32(ctx, 31, 0x1AF114u);
    ctx->pc = 0x1AF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF10Cu;
    // 0x1af110: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEF98u, 0x1AF10Cu, 0x1AF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF114u;
label_1af114:
    // 0x1af114: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF114u;
    {
        const bool branch_taken_0x1af114 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF114u;
        // 0x1af118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af114) {
            ctx->pc = 0x1AF124u;
            goto label_1af124;
        }
    }
    ctx->pc = 0x1AF11Cu;
    // 0x1af11c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1AF11Cu;
    SET_GPR_U32(ctx, 31, 0x1AF124u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1AF11Cu, 0x1AF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF124u;
label_1af124:
    // 0x1af124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1af124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af128: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af12c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af12cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af130: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1af130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af134: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1af134u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1af138: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1af138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af13c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF13Cu;
        // 0x1af140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF144u;
    // 0x1af144: 0x0  nop
    ctx->pc = 0x1af144u;
    // NOP
    ctx->pc = 0x1af148u;
}
