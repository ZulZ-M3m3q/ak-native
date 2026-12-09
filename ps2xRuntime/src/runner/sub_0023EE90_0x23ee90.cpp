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

// Function: sub_0023EE90
// Address: 0x23ee90 - 0x23ef00
void sub_0023EE90_0x23ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EE90_0x23ee90");
#endif

    switch (ctx->pc) {
        case 0x23eeb4u: goto label_23eeb4;
        case 0x23eedcu: goto label_23eedc;
        case 0x23eee4u: goto label_23eee4;
        default: break;
    }

    ctx->pc = 0x23ee90u;

    // 0x23ee90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ee94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23ee94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23ee98: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23ee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23ee9c: 0x25ef6d90  addiu       $t7, $t7, 0x6D90
    ctx->pc = 0x23ee9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28048));
    // 0x23eea0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23eea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23eea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23eea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eea8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23eea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23eeac: 0xc08f760  jal         func_23DD80
    ctx->pc = 0x23EEACu;
    SET_GPR_U32(ctx, 31, 0x23EEB4u);
    ctx->pc = 0x23EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEACu;
    // 0x23eeb0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD80u, 0x23EEACu, 0x23EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEB4u;
label_23eeb4:
    // 0x23eeb4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23eeb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23eeb8: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23eeb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23eebc: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23eebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23eec0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23eec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23eec4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23eec8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23eec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23eecc: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23eeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23eed0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23eed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eed4: 0xc09214e  jal         func_248538
    ctx->pc = 0x23EED4u;
    SET_GPR_U32(ctx, 31, 0x23EEDCu);
    ctx->pc = 0x23EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EED4u;
    // 0x23eed8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23EED4u, 0x23EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEDCu;
label_23eedc:
    // 0x23eedc: 0xc092142  jal         func_248508
    ctx->pc = 0x23EEDCu;
    SET_GPR_U32(ctx, 31, 0x23EEE4u);
    ctx->pc = 0x23EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEDCu;
    // 0x23eee0: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23EEDCu, 0x23EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEE4u;
label_23eee4:
    // 0x23eee4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23eee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23eee8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23eee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23eeec: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23eeecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23eef0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23eef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23eef4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23eef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23eef8: 0x3e00008  jr          $ra
    ctx->pc = 0x23EEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEF8u;
        // 0x23eefc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EF00u;
}
