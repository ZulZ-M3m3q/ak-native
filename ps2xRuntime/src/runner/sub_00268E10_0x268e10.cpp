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

// Function: sub_00268E10
// Address: 0x268e10 - 0x268e78
void sub_00268E10_0x268e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268E10_0x268e10");
#endif

    switch (ctx->pc) {
        case 0x268e58u: goto label_268e58;
        case 0x268e64u: goto label_268e64;
        default: break;
    }

    ctx->pc = 0x268e10u;

    // 0x268e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x268e14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x268e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268e18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268e1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x268e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x268e20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x268e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e24: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x268e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x268e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e2c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x268e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268e30: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x268e30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x268e34: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x268e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x268e38: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268e3c: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x268e3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x268e40: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x268e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x268e44: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x268e44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x268e48: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x268e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x268e4c: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x268e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x268e50: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x268E50u;
    SET_GPR_U32(ctx, 31, 0x268E58u);
    ctx->pc = 0x268E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E50u;
    // 0x268e54: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x268E50u, 0x268E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E58u;
label_268e58:
    // 0x268e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e5c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x268E5Cu;
    SET_GPR_U32(ctx, 31, 0x268E64u);
    ctx->pc = 0x268E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E5Cu;
    // 0x268e60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x268E5Cu, 0x268E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E64u;
label_268e64:
    // 0x268e64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268e68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x268e68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268e70: 0x3e00008  jr          $ra
    ctx->pc = 0x268E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E70u;
        // 0x268e74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268E78u;
}
