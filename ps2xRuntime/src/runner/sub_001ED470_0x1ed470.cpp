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

// Function: sub_001ED470
// Address: 0x1ed470 - 0x1ed4d8
void sub_001ED470_0x1ed470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED470_0x1ed470");
#endif

    switch (ctx->pc) {
        case 0x1ed4a0u: goto label_1ed4a0;
        case 0x1ed4acu: goto label_1ed4ac;
        case 0x1ed4b8u: goto label_1ed4b8;
        default: break;
    }

    ctx->pc = 0x1ed470u;

    // 0x1ed470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ed470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ed474: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed47c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ed47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ed480: 0x24b000a8  addiu       $s0, $a1, 0xA8
    ctx->pc = 0x1ed480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 168));
    // 0x1ed484: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ed484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1ed488: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ed488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed48c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ed48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ed490: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ed490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed494: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ed494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed498: 0xc07b692  jal         func_1EDA48
    ctx->pc = 0x1ED498u;
    SET_GPR_U32(ctx, 31, 0x1ED4A0u);
    ctx->pc = 0x1ED49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED498u;
    // 0x1ed49c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x1ED498u, 0x1ED4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4A0u;
label_1ed4a0:
    // 0x1ed4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4a4: 0xc07b826  jal         func_1EE098
    ctx->pc = 0x1ED4A4u;
    SET_GPR_U32(ctx, 31, 0x1ED4ACu);
    ctx->pc = 0x1ED4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4A4u;
    // 0x1ed4a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE098u, 0x1ED4A4u, 0x1ED4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4ACu;
label_1ed4ac:
    // 0x1ed4ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4b0: 0xc07b5a0  jal         func_1ED680
    ctx->pc = 0x1ED4B0u;
    SET_GPR_U32(ctx, 31, 0x1ED4B8u);
    ctx->pc = 0x1ED4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4B0u;
    // 0x1ed4b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED680u, 0x1ED4B0u, 0x1ED4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4B8u;
label_1ed4b8:
    // 0x1ed4b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ed4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed4bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed4c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed4c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed4c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ed4c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed4c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ed4c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed4cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ed4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4D0u;
        // 0x1ed4d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED4D8u;
}
