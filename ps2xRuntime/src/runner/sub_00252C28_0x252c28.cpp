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

// Function: sub_00252C28
// Address: 0x252c28 - 0x252c80
void sub_00252C28_0x252c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252C28_0x252c28");
#endif

    switch (ctx->pc) {
        case 0x252c50u: goto label_252c50;
        case 0x252c58u: goto label_252c58;
        case 0x252c6cu: goto label_252c6c;
        case 0x252c78u: goto label_252c78;
        default: break;
    }

    ctx->pc = 0x252c28u;

    // 0x252c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252c2c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252c30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252c34: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x252c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
    // 0x252c38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252c3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252c44: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x252c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252c48: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252C48u;
    SET_GPR_U32(ctx, 31, 0x252C50u);
    ctx->pc = 0x252C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C48u;
    // 0x252c4c: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252C48u, 0x252C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C50u;
label_252c50:
    // 0x252c50: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252C50u;
    SET_GPR_U32(ctx, 31, 0x252C58u);
    ctx->pc = 0x252C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C50u;
    // 0x252c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252C50u, 0x252C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C58u;
label_252c58:
    // 0x252c58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252c5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252c5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252c60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252c64: 0x3e00008  jr          $ra
    ctx->pc = 0x252C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C64u;
        // 0x252c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252C6Cu;
label_252c6c:
    // 0x252c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c70: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252C70u;
    SET_GPR_U32(ctx, 31, 0x252C78u);
    ctx->pc = 0x252C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C70u;
    // 0x252c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252C70u, 0x252C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C78u;
label_252c78:
    // 0x252c78: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252C78u;
    SET_GPR_U32(ctx, 31, 0x252C80u);
    ctx->pc = 0x252C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C78u;
    // 0x252c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252C78u, 0x252C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C80u;
}
