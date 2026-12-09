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

// Function: sub_00158BA0
// Address: 0x158ba0 - 0x158c10
void sub_00158BA0_0x158ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158BA0_0x158ba0");
#endif

    switch (ctx->pc) {
        case 0x158bc0u: goto label_158bc0;
        case 0x158bf4u: goto label_158bf4;
        default: break;
    }

    ctx->pc = 0x158ba0u;

    // 0x158ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158ba4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x158ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x158ba8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158bac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x158bacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158bb0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x158bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x158bb4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x158bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x158bb8: 0xc07fc8e  jal         func_1FF238
    ctx->pc = 0x158BB8u;
    SET_GPR_U32(ctx, 31, 0x158BC0u);
    ctx->pc = 0x158BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BB8u;
    // 0x158bbc: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF238u, 0x158BB8u, 0x158BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BC0u;
label_158bc0:
    // 0x158bc0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158bc0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158bc4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x158bc4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158bc8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x158BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BCCu;
        // 0x158bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158BD4u;
    // 0x158bd4: 0x0  nop
    ctx->pc = 0x158bd4u;
    // NOP
    // 0x158bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x158bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x158be0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158BE0u;
    {
        const bool branch_taken_0x158be0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x158BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BE0u;
        // 0x158be4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158be0) {
            ctx->pc = 0x158C00u;
            goto label_158c00;
        }
    }
    ctx->pc = 0x158BE8u;
    // 0x158be8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x158be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x158bec: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x158BECu;
    SET_GPR_U32(ctx, 31, 0x158BF4u);
    ctx->pc = 0x158BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BECu;
    // 0x158bf0: 0x24a5ada8  addiu       $a1, $a1, -0x5258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x158BECu, 0x158BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BF4u;
label_158bf4:
    // 0x158bf4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x158BF4u;
    {
        const bool branch_taken_0x158bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x158BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BF4u;
        // 0x158bf8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158bf4) {
            ctx->pc = 0x158C00u;
            goto label_158c00;
        }
    }
    ctx->pc = 0x158BFCu;
    // 0x158bfc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x158bfcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_158c00:
    // 0x158c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158c04: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x158c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c08: 0x3e00008  jr          $ra
    ctx->pc = 0x158C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C08u;
        // 0x158c0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158C10u;
}
