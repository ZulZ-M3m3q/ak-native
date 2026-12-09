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

// Function: sub_0015F744
// Address: 0x15f744 - 0x15f78c
void sub_0015F744_0x15f744(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F744_0x15f744");
#endif

    switch (ctx->pc) {
        case 0x15f75cu: goto label_15f75c;
        case 0x15f76cu: goto label_15f76c;
        default: break;
    }

    ctx->pc = 0x15f744u;

    // 0x15f744: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f748: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f74c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f750: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f750u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f754: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F754u;
    SET_GPR_U32(ctx, 31, 0x15F75Cu);
    ctx->pc = 0x15F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F754u;
    // 0x15f758: 0xafc40000  sw          $a0, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F754u, 0x15F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F75Cu;
label_15f75c:
    // 0x15f75c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f75cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f760: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f764: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F764u;
    SET_GPR_U32(ctx, 31, 0x15F76Cu);
    ctx->pc = 0x15F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F764u;
    // 0x15f768: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F764u, 0x15F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F76Cu;
label_15f76c:
    // 0x15f76c: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15f770: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15f770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15f774: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f774u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15f778: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f778u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f77c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f77cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f780: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f784: 0x3e00008  jr          $ra
    ctx->pc = 0x15F784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F784u;
        // 0x15f788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F78Cu;
}
