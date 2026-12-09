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

// Function: sub_00248608
// Address: 0x248608 - 0x248658
void sub_00248608_0x248608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248608_0x248608");
#endif

    switch (ctx->pc) {
        case 0x24862cu: goto label_24862c;
        default: break;
    }

    ctx->pc = 0x248608u;

    // 0x248608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24860c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24860cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x248610: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x248610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x248614: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x248614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x248618: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x248618u;
    {
        const bool branch_taken_0x248618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248618u;
        // 0x24861c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248618) {
            ctx->pc = 0x248648u;
            goto label_248648;
        }
    }
    ctx->pc = 0x248620u;
    // 0x248620: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x248620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x248624: 0xc092384  jal         func_248E10
    ctx->pc = 0x248624u;
    SET_GPR_U32(ctx, 31, 0x24862Cu);
    ctx->pc = 0x248628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248624u;
    // 0x248628: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248E10u, 0x248624u, 0x24862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24862Cu;
label_24862c:
    // 0x24862c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x24862cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x248630: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x248630u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x248634: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x248634u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x248638: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x248638u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x24863c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x24863cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x248640: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x248640u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x248644: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x248644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_248648:
    // 0x248648: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x248648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24864c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x248650: 0x3e00008  jr          $ra
    ctx->pc = 0x248650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248650u;
        // 0x248654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248658u;
}
