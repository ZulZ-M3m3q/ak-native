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

// Function: sub_00269648
// Address: 0x269648 - 0x269698
void sub_00269648_0x269648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269648_0x269648");
#endif

    switch (ctx->pc) {
        case 0x269660u: goto label_269660;
        case 0x26968cu: goto label_26968c;
        default: break;
    }

    ctx->pc = 0x269648u;

    // 0x269648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26964c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26964cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269650: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x269650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x269654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269658: 0xc098710  jal         func_261C40
    ctx->pc = 0x269658u;
    SET_GPR_U32(ctx, 31, 0x269660u);
    ctx->pc = 0x26965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269658u;
    // 0x26965c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x269658u, 0x269660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269660u;
label_269660:
    // 0x269660: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x269660u;
    {
        const bool branch_taken_0x269660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269660) {
            ctx->pc = 0x269664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269660u;
            // 0x269664: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26968Cu;
            goto label_26968c;
        }
    }
    ctx->pc = 0x269668u;
    // 0x269668: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269668u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26966c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26966cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269670: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269674: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x269678: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x269678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x26967c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26967cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269680: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x269680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x269684: 0x8098b96  j           func_262E58
    ctx->pc = 0x269684u;
    ctx->pc = 0x269688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269684u;
    // 0x269688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x26968Cu;
label_26968c:
    // 0x26968c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26968cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269690: 0x3e00008  jr          $ra
    ctx->pc = 0x269690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269690u;
        // 0x269694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269698u;
}
