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

// Function: sub_001827F8
// Address: 0x1827f8 - 0x182860
void sub_001827F8_0x1827f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001827F8_0x1827f8");
#endif

    switch (ctx->pc) {
        case 0x18282cu: goto label_18282c;
        default: break;
    }

    ctx->pc = 0x1827f8u;

    // 0x1827f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1827f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1827fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1827fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182800: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182804: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x182804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x182808: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x182808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18280c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x182810: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x182810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182814: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x182814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x182818: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x182818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18281c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x182820: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x182820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182824: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182824u;
    SET_GPR_U32(ctx, 31, 0x18282Cu);
    ctx->pc = 0x182828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182824u;
    // 0x182828: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182824u, 0x18282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18282Cu;
label_18282c:
    // 0x18282c: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x18282cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x182830: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x182830u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x182834: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x182834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x182838: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x182838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x18283c: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x18283cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x182840: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182844: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182844u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182848: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x182848u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18284c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18284cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x182850: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x182850u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182854: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x182854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x182858: 0x3e00008  jr          $ra
    ctx->pc = 0x182858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182858u;
        // 0x18285c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182860u;
}
