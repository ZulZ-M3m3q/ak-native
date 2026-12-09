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

// Function: sub_00164FF8
// Address: 0x164ff8 - 0x16504c
void sub_00164FF8_0x164ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164FF8_0x164ff8");
#endif

    switch (ctx->pc) {
        case 0x16501cu: goto label_16501c;
        case 0x165030u: goto label_165030;
        default: break;
    }

    ctx->pc = 0x164ff8u;

    // 0x164ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x164ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x164ffc: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x164ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x165000: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x165000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x165004: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x165004u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165008: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x165008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x16500c: 0x248470c0  addiu       $a0, $a0, 0x70C0
    ctx->pc = 0x16500cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28864));
    // 0x165010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165014: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x165014u;
    SET_GPR_U32(ctx, 31, 0x16501Cu);
    ctx->pc = 0x165018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165014u;
    // 0x165018: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x165014u, 0x16501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16501Cu;
label_16501c:
    // 0x16501c: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x16501cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x165020: 0x248474c0  addiu       $a0, $a0, 0x74C0
    ctx->pc = 0x165020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29888));
    // 0x165024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165028: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x165028u;
    SET_GPR_U32(ctx, 31, 0x165030u);
    ctx->pc = 0x16502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165028u;
    // 0x16502c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x165028u, 0x165030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165030u;
label_165030:
    // 0x165030: 0xaf809384  sw          $zero, -0x6C7C($gp)
    ctx->pc = 0x165030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 0));
    // 0x165034: 0xaf809380  sw          $zero, -0x6C80($gp)
    ctx->pc = 0x165034u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939520), GPR_U32(ctx, 0));
    // 0x165038: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x165038u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16503c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x16503cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165040: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165044: 0x3e00008  jr          $ra
    ctx->pc = 0x165044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165044u;
        // 0x165048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16504Cu;
}
