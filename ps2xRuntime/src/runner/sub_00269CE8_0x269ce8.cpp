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

// Function: sub_00269CE8
// Address: 0x269ce8 - 0x269d38
void sub_00269CE8_0x269ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269CE8_0x269ce8");
#endif

    switch (ctx->pc) {
        case 0x269d00u: goto label_269d00;
        case 0x269d2cu: goto label_269d2c;
        default: break;
    }

    ctx->pc = 0x269ce8u;

    // 0x269ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x269cec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269cf0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x269cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x269cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269cf8: 0xc098710  jal         func_261C40
    ctx->pc = 0x269CF8u;
    SET_GPR_U32(ctx, 31, 0x269D00u);
    ctx->pc = 0x269CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269CF8u;
    // 0x269cfc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x269CF8u, 0x269D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D00u;
label_269d00:
    // 0x269d00: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x269D00u;
    {
        const bool branch_taken_0x269d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269d00) {
            ctx->pc = 0x269D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269D00u;
            // 0x269d04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269D2Cu;
            goto label_269d2c;
        }
    }
    ctx->pc = 0x269D08u;
    // 0x269d08: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269d0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269d10: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269d14: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x269d18: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x269d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269d20: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x269d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x269d24: 0x8098b96  j           func_262E58
    ctx->pc = 0x269D24u;
    ctx->pc = 0x269D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D24u;
    // 0x269d28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x269D2Cu;
label_269d2c:
    // 0x269d2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269d30: 0x3e00008  jr          $ra
    ctx->pc = 0x269D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D30u;
        // 0x269d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269D38u;
}
