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

// Function: sub_002091A8
// Address: 0x2091a8 - 0x209228
void sub_002091A8_0x2091a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002091A8_0x2091a8");
#endif

    switch (ctx->pc) {
        case 0x209220u: goto label_209220;
        default: break;
    }

    ctx->pc = 0x2091a8u;

    // 0x2091a8: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x2091a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x2091ac: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x2091acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x2091b0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2091B0u;
    {
        const bool branch_taken_0x2091b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2091B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091B0u;
        // 0x2091b4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091b0) {
            ctx->pc = 0x2091C0u;
            goto label_2091c0;
        }
    }
    ctx->pc = 0x2091B8u;
    // 0x2091b8: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x2091b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2091bc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x2091bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_2091c0:
    // 0x2091c0: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x2091c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x2091c4: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x2091c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x2091c8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2091C8u;
    {
        const bool branch_taken_0x2091c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2091CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091C8u;
        // 0x2091cc: 0x3c0ff000  lui         $t7, 0xF000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091c8) {
            ctx->pc = 0x2091D8u;
            goto label_2091d8;
        }
    }
    ctx->pc = 0x2091D0u;
    // 0x2091d0: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x2091d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x2091d4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x2091d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_2091d8:
    // 0x2091d8: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x2091d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x2091dc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2091DCu;
    {
        const bool branch_taken_0x2091dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2091E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091DCu;
        // 0x2091e0: 0x3c0fc000  lui         $t7, 0xC000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091dc) {
            ctx->pc = 0x2091ECu;
            goto label_2091ec;
        }
    }
    ctx->pc = 0x2091E4u;
    // 0x2091e4: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x2091e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x2091e8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2091e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_2091ec:
    // 0x2091ec: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x2091ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x2091f0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2091F0u;
    {
        const bool branch_taken_0x2091f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2091f0) {
            ctx->pc = 0x209200u;
            goto label_209200;
        }
    }
    ctx->pc = 0x2091F8u;
    // 0x2091f8: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x2091f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x2091fc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2091fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_209200:
    // 0x209200: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x209200u;
    {
        const bool branch_taken_0x209200 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x209204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209200u;
        // 0x209204: 0x3c0f4000  lui         $t7, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209200) {
            ctx->pc = 0x209218u;
            goto label_209218;
        }
    }
    ctx->pc = 0x209208u;
    // 0x209208: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x209208u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x20920c: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x20920cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x209210: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x209210u;
    {
        const bool branch_taken_0x209210 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209210u;
        // 0x209214: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209210) {
            ctx->pc = 0x20921Cu;
            goto label_20921c;
        }
    }
    ctx->pc = 0x209218u;
label_209218:
    // 0x209218: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x209218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_20921c:
    // 0x20921c: 0x3e00008  jr          $ra
label_209220:
    if (ctx->pc == 0x209220u) {
        ctx->pc = 0x209224u;
        goto label_fallthrough_0x20921c;
    }
    ctx->pc = 0x20921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x20921c:
    ctx->pc = 0x209224u;
    // 0x209224: 0x0  nop
    ctx->pc = 0x209224u;
    // NOP
    ctx->pc = 0x209228u;
}
