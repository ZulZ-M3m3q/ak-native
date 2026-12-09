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

// Function: sub_00249158
// Address: 0x249158 - 0x2491a8
void sub_00249158_0x249158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249158_0x249158");
#endif

    switch (ctx->pc) {
        case 0x24917cu: goto label_24917c;
        default: break;
    }

    ctx->pc = 0x249158u;

    // 0x249158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x249158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24915c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x24915cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x249160: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x249160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249164: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x249164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x249168: 0x2490003c  addiu       $s0, $a0, 0x3C
    ctx->pc = 0x249168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x24916c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x24916cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x249170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249174: 0xc08d3a6  jal         func_234E98
    ctx->pc = 0x249174u;
    SET_GPR_U32(ctx, 31, 0x24917Cu);
    ctx->pc = 0x249178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249174u;
    // 0x249178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E98u, 0x249174u, 0x24917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24917Cu;
label_24917c:
    // 0x24917c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x24917cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x249180: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x249180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249184: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x249184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249188: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x249188u;
    {
        const bool branch_taken_0x249188 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x24918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249188u;
        // 0x24918c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249188) {
            ctx->pc = 0x249194u;
            goto label_249194;
        }
    }
    ctx->pc = 0x249190u;
    // 0x249190: 0x8dc20014  lw          $v0, 0x14($t6)
    ctx->pc = 0x249190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_249194:
    // 0x249194: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x249194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249198: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x249198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24919c: 0x3e00008  jr          $ra
    ctx->pc = 0x24919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2491A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24919Cu;
        // 0x2491a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2491A4u;
    // 0x2491a4: 0x0  nop
    ctx->pc = 0x2491a4u;
    // NOP
    ctx->pc = 0x2491a8u;
}
