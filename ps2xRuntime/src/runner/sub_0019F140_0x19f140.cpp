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

// Function: sub_0019F140
// Address: 0x19f140 - 0x19f1a8
void sub_0019F140_0x19f140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F140_0x19f140");
#endif

    switch (ctx->pc) {
        case 0x19f174u: goto label_19f174;
        case 0x19f180u: goto label_19f180;
        default: break;
    }

    ctx->pc = 0x19f140u;

    // 0x19f140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f148: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f14c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f150: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x19f150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19f154: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x19F154u;
    {
        const bool branch_taken_0x19f154 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F154u;
        // 0x19f158: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f154) {
            ctx->pc = 0x19F188u;
            goto label_19f188;
        }
    }
    ctx->pc = 0x19F15Cu;
    // 0x19f15c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19f15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19f160: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19f160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19f164: 0x24a5c0f8  addiu       $a1, $a1, -0x3F08
    ctx->pc = 0x19f164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951160));
    // 0x19f168: 0x2406004a  addiu       $a2, $zero, 0x4A
    ctx->pc = 0x19f168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x19f16c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F16Cu;
    SET_GPR_U32(ctx, 31, 0x19F174u);
    ctx->pc = 0x19F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F16Cu;
    // 0x19f170: 0x2484c0e8  addiu       $a0, $a0, -0x3F18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F16Cu, 0x19F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F174u;
label_19f174:
    // 0x19f174: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19f174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19f178: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F178u;
    SET_GPR_U32(ctx, 31, 0x19F180u);
    ctx->pc = 0x19F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F178u;
    // 0x19f17c: 0x2484c110  addiu       $a0, $a0, -0x3EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F178u, 0x19F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F180u;
label_19f180:
    // 0x19f180: 0x0  nop
    ctx->pc = 0x19f180u;
    // NOP
    // 0x19f184: 0xd  break       0
    ctx->pc = 0x19f184u;
    runtime->handleBreak(rdram, ctx);
label_19f188:
    // 0x19f188: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19f188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f18c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19f18cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f194: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x19f194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x19f198: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f198u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f19c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f19cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1A0u;
        // 0x19f1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F1A8u;
}
