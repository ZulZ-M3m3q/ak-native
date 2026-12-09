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

// Function: sub_00193B28
// Address: 0x193b28 - 0x193b70
void sub_00193B28_0x193b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193B28_0x193b28");
#endif

    switch (ctx->pc) {
        case 0x193b28u: goto label_193b28;
        case 0x193b2cu: goto label_193b2c;
        case 0x193b30u: goto label_193b30;
        case 0x193b34u: goto label_193b34;
        case 0x193b38u: goto label_193b38;
        case 0x193b3cu: goto label_193b3c;
        case 0x193b40u: goto label_193b40;
        case 0x193b44u: goto label_193b44;
        case 0x193b48u: goto label_193b48;
        case 0x193b4cu: goto label_193b4c;
        case 0x193b50u: goto label_193b50;
        case 0x193b54u: goto label_193b54;
        case 0x193b58u: goto label_193b58;
        case 0x193b5cu: goto label_193b5c;
        case 0x193b60u: goto label_193b60;
        case 0x193b64u: goto label_193b64;
        case 0x193b68u: goto label_193b68;
        case 0x193b6cu: goto label_193b6c;
        default: break;
    }

    ctx->pc = 0x193b28u;

label_193b28:
    // 0x193b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_193b2c:
    // 0x193b2c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_193b30:
    // 0x193b30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193b34:
    // 0x193b34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x193b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_193b38:
    // 0x193b38: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x193b38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_193b3c:
    // 0x193b3c: 0x1c0f809  jalr        $t6
label_193b40:
    if (ctx->pc == 0x193B40u) {
        ctx->pc = 0x193B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B3Cu;
        // 0x193b40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193B44u;
        goto label_193b44;
    }
    ctx->pc = 0x193B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x193B44u);
        ctx->pc = 0x193B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B3Cu;
        // 0x193b40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193B3Cu, 0x193B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193B44u;
label_193b44:
    // 0x193b44: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x193b44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193b48:
    // 0x193b48: 0x8daf0034  lw          $t7, 0x34($t5)
    ctx->pc = 0x193b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 52)));
label_193b4c:
    // 0x193b4c: 0x1e0f809  jalr        $t7
label_193b50:
    if (ctx->pc == 0x193B50u) {
        ctx->pc = 0x193B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B4Cu;
        // 0x193b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193B54u;
        goto label_193b54;
    }
    ctx->pc = 0x193B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x193B54u);
        ctx->pc = 0x193B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B4Cu;
        // 0x193b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193B4Cu, 0x193B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193B54u;
label_193b54:
    // 0x193b54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x193b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_193b58:
    // 0x193b58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193b5c:
    // 0x193b5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_193b60:
    // 0x193b60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193b60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193b64:
    // 0x193b64: 0x8de4ba9c  lw          $a0, -0x4564($t7)
    ctx->pc = 0x193b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949532)));
label_193b68:
    // 0x193b68: 0x806d948  j           func_1B6520
label_193b6c:
    if (ctx->pc == 0x193B6Cu) {
        ctx->pc = 0x193B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B68u;
        // 0x193b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193B70u;
        goto label_fallthrough_0x193b68;
    }
    ctx->pc = 0x193B68u;
    ctx->pc = 0x193B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B68u;
    // 0x193b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6520u, 0x193B68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x193b68:
    ctx->pc = 0x193B70u;
}
