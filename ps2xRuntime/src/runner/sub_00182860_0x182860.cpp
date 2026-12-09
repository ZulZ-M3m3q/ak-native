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

// Function: sub_00182860
// Address: 0x182860 - 0x1828d8
void sub_00182860_0x182860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182860_0x182860");
#endif

    switch (ctx->pc) {
        case 0x18289cu: goto label_18289c;
        default: break;
    }

    ctx->pc = 0x182860u;

    // 0x182860: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182868: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18286c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18286cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x182870: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x182870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182874: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x182874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x182878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x182878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18287c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18287cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x182880: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x182880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182884: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x182884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x182888: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x182888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18288c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18288cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182890: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x182890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182894: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182894u;
    SET_GPR_U32(ctx, 31, 0x18289Cu);
    ctx->pc = 0x182898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182894u;
    // 0x182898: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182894u, 0x18289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18289Cu;
label_18289c:
    // 0x18289c: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x18289cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x1828a0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1828a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1828a4: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1828a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1828a8: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x1828a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x1828ac: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x1828acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x1828b0: 0xac550010  sw          $s5, 0x10($v0)
    ctx->pc = 0x1828b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 21));
    // 0x1828b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1828b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1828b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1828b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1828bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1828bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1828c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1828c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1828c4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1828c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1828c8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1828c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1828cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1828ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1828d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1828D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1828D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828D0u;
        // 0x1828d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1828D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1828D8u;
}
