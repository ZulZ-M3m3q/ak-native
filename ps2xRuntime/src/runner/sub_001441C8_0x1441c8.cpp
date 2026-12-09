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

// Function: sub_001441C8
// Address: 0x1441c8 - 0x144228
void sub_001441C8_0x1441c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001441C8_0x1441c8");
#endif

    switch (ctx->pc) {
        case 0x144200u: goto label_144200;
        case 0x14420cu: goto label_14420c;
        default: break;
    }

    ctx->pc = 0x1441c8u;

    // 0x1441c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1441c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1441cc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1441ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1441d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1441d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1441d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1441d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1441d8: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x1441d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1441dc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1441DCu;
    {
        const bool branch_taken_0x1441dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1441E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441DCu;
        // 0x1441e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441dc) {
            ctx->pc = 0x1441ECu;
            goto label_1441ec;
        }
    }
    ctx->pc = 0x1441E4u;
    // 0x1441e4: 0x15e5000b  bne         $t7, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1441E4u;
    {
        const bool branch_taken_0x1441e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x1441E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441E4u;
        // 0x1441e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441e4) {
            ctx->pc = 0x144214u;
            goto label_144214;
        }
    }
    ctx->pc = 0x1441ECu;
label_1441ec:
    // 0x1441ec: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1441ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1441f0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1441F0u;
    {
        const bool branch_taken_0x1441f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441F0u;
        // 0x1441f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441f0) {
            ctx->pc = 0x144200u;
            goto label_144200;
        }
    }
    ctx->pc = 0x1441F8u;
    // 0x1441f8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1441F8u;
    SET_GPR_U32(ctx, 31, 0x144200u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1441F8u, 0x144200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144200u;
label_144200:
    // 0x144200: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x144200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x144204: 0xc0598dc  jal         func_166370
    ctx->pc = 0x144204u;
    SET_GPR_U32(ctx, 31, 0x14420Cu);
    ctx->pc = 0x144208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144204u;
    // 0x144208: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x144204u, 0x14420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14420Cu;
label_14420c:
    // 0x14420c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x14420cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x144210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144214:
    // 0x144214: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144218: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x144218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14421c: 0x3e00008  jr          $ra
    ctx->pc = 0x14421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14421Cu;
        // 0x144220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14421Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144224u;
    // 0x144224: 0x0  nop
    ctx->pc = 0x144224u;
    // NOP
    ctx->pc = 0x144228u;
}
