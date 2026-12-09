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

// Function: sub_00269EE8
// Address: 0x269ee8 - 0x269f38
void sub_00269EE8_0x269ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269EE8_0x269ee8");
#endif

    switch (ctx->pc) {
        case 0x269f00u: goto label_269f00;
        case 0x269f2cu: goto label_269f2c;
        default: break;
    }

    ctx->pc = 0x269ee8u;

    // 0x269ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x269eec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269ef0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x269ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x269ef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ef8: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x269EF8u;
    SET_GPR_U32(ctx, 31, 0x269F00u);
    ctx->pc = 0x269EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EF8u;
    // 0x269efc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x269EF8u, 0x269F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F00u;
label_269f00:
    // 0x269f00: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x269F00u;
    {
        const bool branch_taken_0x269f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269f00) {
            ctx->pc = 0x269F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269F00u;
            // 0x269f04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269F2Cu;
            goto label_269f2c;
        }
    }
    ctx->pc = 0x269F08u;
    // 0x269f08: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269f0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269f10: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269f14: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x269f18: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x269f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269f1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269f1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269f20: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x269f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x269f24: 0x8098b96  j           func_262E58
    ctx->pc = 0x269F24u;
    ctx->pc = 0x269F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F24u;
    // 0x269f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x269F2Cu;
label_269f2c:
    // 0x269f2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269f30: 0x3e00008  jr          $ra
    ctx->pc = 0x269F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F30u;
        // 0x269f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269F38u;
}
