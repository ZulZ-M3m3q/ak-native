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

// Function: sub_00136B48
// Address: 0x136b48 - 0x136b90
void sub_00136B48_0x136b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B48_0x136b48");
#endif

    switch (ctx->pc) {
        case 0x136b48u: goto label_136b48;
        case 0x136b4cu: goto label_136b4c;
        case 0x136b50u: goto label_136b50;
        case 0x136b54u: goto label_136b54;
        case 0x136b58u: goto label_136b58;
        case 0x136b5cu: goto label_136b5c;
        case 0x136b60u: goto label_136b60;
        case 0x136b64u: goto label_136b64;
        case 0x136b68u: goto label_136b68;
        case 0x136b6cu: goto label_136b6c;
        case 0x136b70u: goto label_136b70;
        case 0x136b74u: goto label_136b74;
        case 0x136b78u: goto label_136b78;
        case 0x136b7cu: goto label_136b7c;
        case 0x136b80u: goto label_136b80;
        case 0x136b84u: goto label_136b84;
        case 0x136b88u: goto label_136b88;
        case 0x136b8cu: goto label_136b8c;
        default: break;
    }

    ctx->pc = 0x136b48u;

label_136b48:
    // 0x136b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_136b4c:
    // 0x136b4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x136b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_136b50:
    // 0x136b50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x136b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_136b54:
    // 0x136b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x136b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_136b58:
    // 0x136b58: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x136b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_136b5c:
    // 0x136b5c: 0xc04df02  jal         func_137C08
label_136b60:
    if (ctx->pc == 0x136B60u) {
        ctx->pc = 0x136B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B5Cu;
        // 0x136b60: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B64u;
        goto label_136b64;
    }
    ctx->pc = 0x136B5Cu;
    SET_GPR_U32(ctx, 31, 0x136B64u);
    ctx->pc = 0x136B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B5Cu;
    // 0x136b60: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C08u, 0x136B5Cu, 0x136B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B64u;
label_136b64:
    // 0x136b64: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x136b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_136b68:
    // 0x136b68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x136b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_136b6c:
    // 0x136b6c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x136b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_136b70:
    // 0x136b70: 0x1e0f809  jalr        $t7
label_136b74:
    if (ctx->pc == 0x136B74u) {
        ctx->pc = 0x136B78u;
        goto label_136b78;
    }
    ctx->pc = 0x136B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x136B78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B70u, 0x136B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136B78u;
label_136b78:
    // 0x136b78: 0xc0598dc  jal         func_166370
label_136b7c:
    if (ctx->pc == 0x136B7Cu) {
        ctx->pc = 0x136B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B78u;
        // 0x136b7c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B80u;
        goto label_136b80;
    }
    ctx->pc = 0x136B78u;
    SET_GPR_U32(ctx, 31, 0x136B80u);
    ctx->pc = 0x136B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B78u;
    // 0x136b7c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x136B78u, 0x136B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B80u;
label_136b80:
    // 0x136b80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136b80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136b84:
    // 0x136b84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x136b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_136b88:
    // 0x136b88: 0x804da2a  j           func_1368A8
label_136b8c:
    if (ctx->pc == 0x136B8Cu) {
        ctx->pc = 0x136B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B88u;
        // 0x136b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B90u;
        goto label_fallthrough_0x136b88;
    }
    ctx->pc = 0x136B88u;
    ctx->pc = 0x136B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B88u;
    // 0x136b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1368A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1368A8u, 0x136B88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x136b88:
    ctx->pc = 0x136B90u;
}
