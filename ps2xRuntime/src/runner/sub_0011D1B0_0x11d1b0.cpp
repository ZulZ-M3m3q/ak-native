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

// Function: sub_0011D1B0
// Address: 0x11d1b0 - 0x11d250
void sub_0011D1B0_0x11d1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D1B0_0x11d1b0");
#endif

    switch (ctx->pc) {
        case 0x11d1ecu: goto label_11d1ec;
        case 0x11d228u: goto label_11d228;
        case 0x11d230u: goto label_11d230;
        case 0x11d244u: goto label_11d244;
        default: break;
    }

    ctx->pc = 0x11d1b0u;

    // 0x11d1b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d1b4: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x11d1b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d1b8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11d1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d1bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d1bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d1c0: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11d1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11d1c4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11d1c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11d1c8: 0x11c0001e  beqz        $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x11D1C8u;
    {
        const bool branch_taken_0x11d1c8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1C8u;
        // 0x11d1cc: 0x8ded0014  lw          $t5, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d1c8) {
            ctx->pc = 0x11D244u;
            goto label_11d244;
        }
    }
    ctx->pc = 0x11D1D0u;
    // 0x11d1d0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d1d4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d1d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d1d8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D1D8u;
    {
        const bool branch_taken_0x11d1d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d1d8) {
            ctx->pc = 0x11D1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D1D8u;
            // 0x11d1dc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D1ECu;
            goto label_11d1ec;
        }
    }
    ctx->pc = 0x11D1E0u;
    // 0x11d1e0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11d1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11d1e4: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d1e8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d1e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d1ec:
    // 0x11d1ec: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D1ECu;
    {
        const bool branch_taken_0x11d1ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1ECu;
        // 0x11d1f0: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d1ec) {
            ctx->pc = 0x11D200u;
            goto label_11d200;
        }
    }
    ctx->pc = 0x11D1F4u;
    // 0x11d1f4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11d1f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d1f8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d1fc: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x11d1fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11d200:
    // 0x11d200: 0x8c8f00b4  lw          $t7, 0xB4($a0)
    ctx->pc = 0x11d200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x11d204: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11d204u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11d208: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11d208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11d20c: 0x8ded0014  lw          $t5, 0x14($t7)
    ctx->pc = 0x11d20cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x11d210: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x11d210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x11d214: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x11d214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x11d218: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x11d218u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x11d21c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D21Cu;
    {
        const bool branch_taken_0x11d21c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D21Cu;
        // 0x11d220: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d21c) {
            ctx->pc = 0x11D230u;
            goto label_11d230;
        }
    }
    ctx->pc = 0x11D224u;
    // 0x11d224: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x11d224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
label_11d228:
    // 0x11d228: 0x3e00008  jr          $ra
    ctx->pc = 0x11D228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D228u;
        // 0x11d22c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D230u;
label_11d230:
    // 0x11d230: 0x11ae0002  beq         $t5, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x11D230u;
    {
        const bool branch_taken_0x11d230 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x11D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D230u;
        // 0x11d234: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d230) {
            ctx->pc = 0x11D23Cu;
            goto label_11d23c;
        }
    }
    ctx->pc = 0x11D238u;
    // 0x11d238: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11d238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11d23c:
    // 0x11d23c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x11D23Cu;
    {
        const bool branch_taken_0x11d23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D23Cu;
        // 0x11d240: 0xac8f0060  sw          $t7, 0x60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d23c) {
            ctx->pc = 0x11D228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d228;
        }
    }
    ctx->pc = 0x11D244u;
label_11d244:
    // 0x11d244: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x11D244u;
    {
        const bool branch_taken_0x11d244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D244u;
        // 0x11d248: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d244) {
            ctx->pc = 0x11D1ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d1ec;
        }
    }
    ctx->pc = 0x11D24Cu;
    // 0x11d24c: 0x0  nop
    ctx->pc = 0x11d24cu;
    // NOP
    ctx->pc = 0x11d250u;
}
