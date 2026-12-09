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

// Function: sub_00269198
// Address: 0x269198 - 0x2691f0
void sub_00269198_0x269198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269198_0x269198");
#endif

    switch (ctx->pc) {
        case 0x2691b4u: goto label_2691b4;
        case 0x2691e0u: goto label_2691e0;
        default: break;
    }

    ctx->pc = 0x269198u;

    // 0x269198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26919c: 0x34c60008  ori         $a2, $a2, 0x8
    ctx->pc = 0x26919cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x2691a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2691a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2691a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2691a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2691a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2691a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691ac: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x2691ACu;
    SET_GPR_U32(ctx, 31, 0x2691B4u);
    ctx->pc = 0x2691B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691ACu;
    // 0x2691b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x2691ACu, 0x2691B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691B4u;
label_2691b4:
    // 0x2691b4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2691B4u;
    {
        const bool branch_taken_0x2691b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2691b4) {
            ctx->pc = 0x2691B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691B4u;
            // 0x2691b8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2691E0u;
            goto label_2691e0;
        }
    }
    ctx->pc = 0x2691BCu;
    // 0x2691bc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2691bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2691c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2691c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2691c4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2691c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2691c8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2691c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2691cc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2691ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x2691d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2691d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2691d4: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x2691d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x2691d8: 0x8098b96  j           func_262E58
    ctx->pc = 0x2691D8u;
    ctx->pc = 0x2691DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691D8u;
    // 0x2691dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x2691E0u;
label_2691e0:
    // 0x2691e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2691e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2691e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2691E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2691E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691E4u;
        // 0x2691e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2691E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2691ECu;
    // 0x2691ec: 0x0  nop
    ctx->pc = 0x2691ecu;
    // NOP
    ctx->pc = 0x2691f0u;
}
