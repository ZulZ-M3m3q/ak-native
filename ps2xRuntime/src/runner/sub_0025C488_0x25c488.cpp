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

// Function: sub_0025C488
// Address: 0x25c488 - 0x25c4e0
void sub_0025C488_0x25c488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C488_0x25c488");
#endif

    switch (ctx->pc) {
        case 0x25c4b0u: goto label_25c4b0;
        case 0x25c4b8u: goto label_25c4b8;
        case 0x25c4ccu: goto label_25c4cc;
        case 0x25c4d8u: goto label_25c4d8;
        default: break;
    }

    ctx->pc = 0x25c488u;

    // 0x25c488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c48c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c48cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c490: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c494: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c49c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c49cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c4a4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c4a8: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C4A8u;
    SET_GPR_U32(ctx, 31, 0x25C4B0u);
    ctx->pc = 0x25C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4A8u;
    // 0x25c4ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C4A8u, 0x25C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4B0u;
label_25c4b0:
    // 0x25c4b0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C4B0u;
    SET_GPR_U32(ctx, 31, 0x25C4B8u);
    ctx->pc = 0x25C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4B0u;
    // 0x25c4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C4B0u, 0x25C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4B8u;
label_25c4b8:
    // 0x25c4b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c4b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c4bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c4bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c4c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x25C4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4C4u;
        // 0x25c4c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C4CCu;
label_25c4cc:
    // 0x25c4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4d0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C4D0u;
    SET_GPR_U32(ctx, 31, 0x25C4D8u);
    ctx->pc = 0x25C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4D0u;
    // 0x25c4d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C4D0u, 0x25C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4D8u;
label_25c4d8:
    // 0x25c4d8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C4D8u;
    SET_GPR_U32(ctx, 31, 0x25C4E0u);
    ctx->pc = 0x25C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4D8u;
    // 0x25c4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C4D8u, 0x25C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4E0u;
}
