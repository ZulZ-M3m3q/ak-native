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

// Function: sub_0011AE48
// Address: 0x11ae48 - 0x11aee8
void sub_0011AE48_0x11ae48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011AE48_0x11ae48");
#endif

    switch (ctx->pc) {
        case 0x11ae60u: goto label_11ae60;
        case 0x11ae80u: goto label_11ae80;
        case 0x11aec8u: goto label_11aec8;
        case 0x11aed4u: goto label_11aed4;
        default: break;
    }

    ctx->pc = 0x11ae48u;

    // 0x11ae48: 0x8c8d0310  lw          $t5, 0x310($a0)
    ctx->pc = 0x11ae48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
    // 0x11ae4c: 0x8c8e084c  lw          $t6, 0x84C($a0)
    ctx->pc = 0x11ae4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2124)));
    // 0x11ae50: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x11ae50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x11ae54: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x11AE54u;
    {
        const bool branch_taken_0x11ae54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae54) {
            ctx->pc = 0x11AED4u;
            goto label_11aed4;
        }
    }
    ctx->pc = 0x11AE5Cu;
    // 0x11ae5c: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x11ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
label_11ae60:
    // 0x11ae60: 0x8c8e0060  lw          $t6, 0x60($a0)
    ctx->pc = 0x11ae60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x11ae64: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AE64u;
    {
        const bool branch_taken_0x11ae64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE64u;
        // 0x11ae68: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae64) {
            ctx->pc = 0x11AE74u;
            goto label_11ae74;
        }
    }
    ctx->pc = 0x11AE6Cu;
    // 0x11ae6c: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x11AE6Cu;
    {
        const bool branch_taken_0x11ae6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x11AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE6Cu;
        // 0x11ae70: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae6c) {
            ctx->pc = 0x11AEC8u;
            goto label_11aec8;
        }
    }
    ctx->pc = 0x11AE74u;
label_11ae74:
    // 0x11ae74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11ae74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ae78: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x11ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
    // 0x11ae7c: 0xac8f0068  sw          $t7, 0x68($a0)
    ctx->pc = 0x11ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
label_11ae80:
    // 0x11ae80: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x11ae80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x11ae84: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11ae84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11ae88: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x11ae88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11ae8c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x11ae8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11ae90: 0xade00320  sw          $zero, 0x320($t7)
    ctx->pc = 0x11ae90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 800), GPR_U32(ctx, 0));
    // 0x11ae94: 0x8c8e0068  lw          $t6, 0x68($a0)
    ctx->pc = 0x11ae94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x11ae98: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ae98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ae9c: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x11ae9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11aea0: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x11aea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x11aea4: 0xadcf0320  sw          $t7, 0x320($t6)
    ctx->pc = 0x11aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 800), GPR_U32(ctx, 15));
    // 0x11aea8: 0x8c8e0060  lw          $t6, 0x60($a0)
    ctx->pc = 0x11aea8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x11aeac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11aeacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11aeb0: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AEB0u;
    {
        const bool branch_taken_0x11aeb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11aeb0) {
            ctx->pc = 0x11AEC0u;
            goto label_11aec0;
        }
    }
    ctx->pc = 0x11AEB8u;
    // 0x11aeb8: 0xac8e085c  sw          $t6, 0x85C($a0)
    ctx->pc = 0x11aeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2140), GPR_U32(ctx, 14));
    // 0x11aebc: 0xac8e0320  sw          $t6, 0x320($a0)
    ctx->pc = 0x11aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 800), GPR_U32(ctx, 14));
label_11aec0:
    // 0x11aec0: 0x3e00008  jr          $ra
    ctx->pc = 0x11AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11AEC8u;
label_11aec8:
    // 0x11aec8: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x11aec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x11aecc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x11AECCu;
    {
        const bool branch_taken_0x11aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AECCu;
        // 0x11aed0: 0xac8f0064  sw          $t7, 0x64($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aecc) {
            ctx->pc = 0x11AE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ae80;
        }
    }
    ctx->pc = 0x11AED4u;
label_11aed4:
    // 0x11aed4: 0x11ae0002  beq         $t5, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x11AED4u;
    {
        const bool branch_taken_0x11aed4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x11AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AED4u;
        // 0x11aed8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aed4) {
            ctx->pc = 0x11AEE0u;
            goto label_11aee0;
        }
    }
    ctx->pc = 0x11AEDCu;
    // 0x11aedc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11aedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11aee0:
    // 0x11aee0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x11AEE0u;
    {
        const bool branch_taken_0x11aee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEE0u;
        // 0x11aee4: 0xac8f0060  sw          $t7, 0x60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aee0) {
            ctx->pc = 0x11AE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ae60;
        }
    }
    ctx->pc = 0x11AEE8u;
}
