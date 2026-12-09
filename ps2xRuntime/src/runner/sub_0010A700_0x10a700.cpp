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

// Function: sub_0010A700
// Address: 0x10a700 - 0x10a780
void sub_0010A700_0x10a700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A700_0x10a700");
#endif

    switch (ctx->pc) {
        case 0x10a71cu: goto label_10a71c;
        case 0x10a748u: goto label_10a748;
        case 0x10a770u: goto label_10a770;
        default: break;
    }

    ctx->pc = 0x10a700u;

    // 0x10a700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a704: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10a704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a708: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a710: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10a710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10a714: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10A714u;
    SET_GPR_U32(ctx, 31, 0x10A71Cu);
    ctx->pc = 0x10A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A714u;
    // 0x10a718: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10A714u, 0x10A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A71Cu;
label_10a71c:
    // 0x10a71c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A71Cu;
    {
        const bool branch_taken_0x10a71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A71Cu;
        // 0x10a720: 0x3c0f0011  lui         $t7, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a71c) {
            ctx->pc = 0x10A73Cu;
            goto label_10a73c;
        }
    }
    ctx->pc = 0x10A724u;
    // 0x10a724: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10a724u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10a728: 0x25efa6f8  addiu       $t7, $t7, -0x5908
    ctx->pc = 0x10a728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944504));
    // 0x10a72c: 0x25ce42c8  addiu       $t6, $t6, 0x42C8
    ctx->pc = 0x10a72cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17096));
    // 0x10a730: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x10a730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x10a734: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x10a734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
    // 0x10a738: 0xaf828288  sw          $v0, -0x7D78($gp)
    ctx->pc = 0x10a738u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935176), GPR_U32(ctx, 2));
label_10a73c:
    // 0x10a73c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a740: 0x3e00008  jr          $ra
    ctx->pc = 0x10A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A740u;
        // 0x10a744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A748u;
label_10a748:
    // 0x10a748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a74c: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a754: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A754u;
    {
        const bool branch_taken_0x10a754 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A754u;
        // 0x10a758: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a754) {
            ctx->pc = 0x10A770u;
            goto label_10a770;
        }
    }
    ctx->pc = 0x10A75Cu;
    // 0x10a75c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a764: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10a764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10a768: 0x8059c1c  j           func_167070
    ctx->pc = 0x10A768u;
    ctx->pc = 0x10A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A768u;
    // 0x10a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x10A770u;
label_10a770:
    // 0x10a770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a774: 0x3e00008  jr          $ra
    ctx->pc = 0x10A774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A774u;
        // 0x10a778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A77Cu;
    // 0x10a77c: 0x0  nop
    ctx->pc = 0x10a77cu;
    // NOP
    ctx->pc = 0x10a780u;
}
