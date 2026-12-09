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

// Function: sub_0020F278
// Address: 0x20f278 - 0x20f308
void sub_0020F278_0x20f278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F278_0x20f278");
#endif

    switch (ctx->pc) {
        case 0x20f2b4u: goto label_20f2b4;
        case 0x20f2ccu: goto label_20f2cc;
        case 0x20f2e0u: goto label_20f2e0;
        default: break;
    }

    ctx->pc = 0x20f278u;

    // 0x20f278: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20f278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20f27c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20f280: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x20f280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x20f284: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20f284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20f288: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20f288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20f28c: 0x245344d4  addiu       $s3, $v0, 0x44D4
    ctx->pc = 0x20f28cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 17620));
    // 0x20f290: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20f290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20f294: 0x2471d928  addiu       $s1, $v1, -0x26D8
    ctx->pc = 0x20f294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957352));
    // 0x20f298: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20f298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20f29c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20f29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20f2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20f2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20f2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20f2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2ac: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x20F2ACu;
    SET_GPR_U32(ctx, 31, 0x20F2B4u);
    ctx->pc = 0x20F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F2ACu;
    // 0x20f2b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x20F2ACu, 0x20F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2B4u;
label_20f2b4:
    // 0x20f2b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20F2B4u;
    {
        const bool branch_taken_0x20f2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2B4u;
        // 0x20f2b8: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2b4) {
            ctx->pc = 0x20F2E4u;
            goto label_20f2e4;
        }
    }
    ctx->pc = 0x20F2BCu;
    // 0x20f2bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20f2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2c0: 0x8e054588  lw          $a1, 0x4588($s0)
    ctx->pc = 0x20f2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17800)));
    // 0x20f2c4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x20F2C4u;
    SET_GPR_U32(ctx, 31, 0x20F2CCu);
    ctx->pc = 0x20F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F2C4u;
    // 0x20f2c8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x20F2C4u, 0x20F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2CCu;
label_20f2cc:
    // 0x20f2cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F2CCu;
    {
        const bool branch_taken_0x20f2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2CCu;
        // 0x20f2d0: 0x8e054588  lw          $a1, 0x4588($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2cc) {
            ctx->pc = 0x20F2E4u;
            goto label_20f2e4;
        }
    }
    ctx->pc = 0x20F2D4u;
    // 0x20f2d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20f2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2d8: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x20F2D8u;
    SET_GPR_U32(ctx, 31, 0x20F2E0u);
    ctx->pc = 0x20F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F2D8u;
    // 0x20f2dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x20F2D8u, 0x20F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2E0u;
label_20f2e0:
    // 0x20f2e0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x20f2e0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_20f2e4:
    // 0x20f2e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20f2e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20f2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f2ec: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x20f2ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f2f0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20f2f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f2f4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20f2f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f2f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20f2f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x20F2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2FCu;
        // 0x20f300: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F304u;
    // 0x20f304: 0x0  nop
    ctx->pc = 0x20f304u;
    // NOP
    ctx->pc = 0x20f308u;
}
