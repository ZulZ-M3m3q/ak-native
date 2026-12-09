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

// Function: sub_00269618
// Address: 0x269618 - 0x269648
void sub_00269618_0x269618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269618_0x269618");
#endif

    switch (ctx->pc) {
        case 0x269638u: goto label_269638;
        default: break;
    }

    ctx->pc = 0x269618u;

    // 0x269618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26961c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26961cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269624: 0x8c8f0054  lw          $t7, 0x54($a0)
    ctx->pc = 0x269624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x269628: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x269628u;
    {
        const bool branch_taken_0x269628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269628u;
        // 0x26962c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269628) {
            ctx->pc = 0x269638u;
            goto label_269638;
        }
    }
    ctx->pc = 0x269630u;
    // 0x269630: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x269630u;
    SET_GPR_U32(ctx, 31, 0x269638u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x269630u, 0x269638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269638u;
label_269638:
    // 0x269638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26963c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x26963cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x269640: 0x3e00008  jr          $ra
    ctx->pc = 0x269640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269640u;
        // 0x269644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269648u;
}
