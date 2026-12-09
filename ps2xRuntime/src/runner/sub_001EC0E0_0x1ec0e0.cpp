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

// Function: sub_001EC0E0
// Address: 0x1ec0e0 - 0x1ec120
void sub_001EC0E0_0x1ec0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC0E0_0x1ec0e0");
#endif

    switch (ctx->pc) {
        case 0x1ec0e0u: goto label_1ec0e0;
        case 0x1ec0e4u: goto label_1ec0e4;
        case 0x1ec0e8u: goto label_1ec0e8;
        case 0x1ec0ecu: goto label_1ec0ec;
        case 0x1ec0f0u: goto label_1ec0f0;
        case 0x1ec0f4u: goto label_1ec0f4;
        case 0x1ec0f8u: goto label_1ec0f8;
        case 0x1ec0fcu: goto label_1ec0fc;
        case 0x1ec100u: goto label_1ec100;
        case 0x1ec104u: goto label_1ec104;
        case 0x1ec108u: goto label_1ec108;
        case 0x1ec10cu: goto label_1ec10c;
        case 0x1ec110u: goto label_1ec110;
        case 0x1ec114u: goto label_1ec114;
        case 0x1ec118u: goto label_1ec118;
        case 0x1ec11cu: goto label_1ec11c;
        default: break;
    }

    ctx->pc = 0x1ec0e0u;

label_1ec0e0:
    // 0x1ec0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ec0e4:
    // 0x1ec0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ec0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ec0e8:
    // 0x1ec0e8: 0x55060006  bnel        $t0, $a2, . + 4 + (0x6 << 2)
label_1ec0ec:
    if (ctx->pc == 0x1EC0ECu) {
        ctx->pc = 0x1EC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0E8u;
        // 0x1ec0ec: 0x8c8f0008  lw          $t7, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC0F0u;
        goto label_1ec0f0;
    }
    ctx->pc = 0x1EC0E8u;
    {
        const bool branch_taken_0x1ec0e8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        if (branch_taken_0x1ec0e8) {
            ctx->pc = 0x1EC0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC0E8u;
            // 0x1ec0ec: 0x8c8f0008  lw          $t7, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC104u;
            goto label_1ec104;
        }
    }
    ctx->pc = 0x1EC0F0u;
label_1ec0f0:
    // 0x1ec0f0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1ec0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ec0f4:
    // 0x1ec0f4: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x1ec0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1ec0f8:
    // 0x1ec0f8: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
label_1ec0fc:
    if (ctx->pc == 0x1EC0FCu) {
        ctx->pc = 0x1EC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0F8u;
        // 0x1ec0fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC100u;
        goto label_1ec100;
    }
    ctx->pc = 0x1EC0F8u;
    {
        const bool branch_taken_0x1ec0f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0F8u;
        // 0x1ec0fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec0f8) {
            ctx->pc = 0x1EC114u;
            goto label_1ec114;
        }
    }
    ctx->pc = 0x1EC100u;
label_1ec100:
    // 0x1ec100: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1ec100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1ec104:
    // 0x1ec104: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1ec104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ec108:
    // 0x1ec108: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x1ec108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_1ec10c:
    // 0x1ec10c: 0x40f809  jalr        $v0
label_1ec110:
    if (ctx->pc == 0x1EC110u) {
        ctx->pc = 0x1EC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC10Cu;
        // 0x1ec110: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC114u;
        goto label_1ec114;
    }
    ctx->pc = 0x1EC10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC114u);
        ctx->pc = 0x1EC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC10Cu;
        // 0x1ec110: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC10Cu, 0x1EC114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC114u;
label_1ec114:
    // 0x1ec114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ec114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec118:
    // 0x1ec118: 0x3e00008  jr          $ra
label_1ec11c:
    if (ctx->pc == 0x1EC11Cu) {
        ctx->pc = 0x1EC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC118u;
        // 0x1ec11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC120u;
        goto label_fallthrough_0x1ec118;
    }
    ctx->pc = 0x1EC118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC118u;
        // 0x1ec11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ec118:
    ctx->pc = 0x1EC120u;
}
