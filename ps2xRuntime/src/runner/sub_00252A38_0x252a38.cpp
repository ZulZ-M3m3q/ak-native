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

// Function: sub_00252A38
// Address: 0x252a38 - 0x252a90
void sub_00252A38_0x252a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252A38_0x252a38");
#endif

    switch (ctx->pc) {
        case 0x252a60u: goto label_252a60;
        case 0x252a68u: goto label_252a68;
        case 0x252a7cu: goto label_252a7c;
        case 0x252a88u: goto label_252a88;
        default: break;
    }

    ctx->pc = 0x252a38u;

    // 0x252a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252a3c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252a40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252a44: 0x25ef9e40  addiu       $t7, $t7, -0x61C0
    ctx->pc = 0x252a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942272));
    // 0x252a48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252a54: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x252a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252a58: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252A58u;
    SET_GPR_U32(ctx, 31, 0x252A60u);
    ctx->pc = 0x252A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A58u;
    // 0x252a5c: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252A58u, 0x252A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A60u;
label_252a60:
    // 0x252a60: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252A60u;
    SET_GPR_U32(ctx, 31, 0x252A68u);
    ctx->pc = 0x252A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A60u;
    // 0x252a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252A60u, 0x252A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A68u;
label_252a68:
    // 0x252a68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252a68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252a6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252a6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252a74: 0x3e00008  jr          $ra
    ctx->pc = 0x252A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A74u;
        // 0x252a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252A7Cu;
label_252a7c:
    // 0x252a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a80: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252A80u;
    SET_GPR_U32(ctx, 31, 0x252A88u);
    ctx->pc = 0x252A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A80u;
    // 0x252a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252A80u, 0x252A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A88u;
label_252a88:
    // 0x252a88: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252A88u;
    SET_GPR_U32(ctx, 31, 0x252A90u);
    ctx->pc = 0x252A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A88u;
    // 0x252a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252A88u, 0x252A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A90u;
}
