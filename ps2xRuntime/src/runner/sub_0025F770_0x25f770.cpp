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

// Function: sub_0025F770
// Address: 0x25f770 - 0x25f810
void sub_0025F770_0x25f770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F770_0x25f770");
#endif

    switch (ctx->pc) {
        case 0x25f7acu: goto label_25f7ac;
        case 0x25f7ccu: goto label_25f7cc;
        case 0x25f7d0u: goto label_25f7d0;
        case 0x25f7dcu: goto label_25f7dc;
        case 0x25f800u: goto label_25f800;
        case 0x25f808u: goto label_25f808;
        default: break;
    }

    ctx->pc = 0x25f770u;

    // 0x25f770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f774: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f778: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f77c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f780: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f780u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f784: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f788: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f788u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f78c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f790: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f794: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f798: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f79c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7a0: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f7a4: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F7A4u;
    SET_GPR_U32(ctx, 31, 0x25F7ACu);
    ctx->pc = 0x25F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7A4u;
    // 0x25f7a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F7A4u, 0x25F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7ACu;
label_25f7ac:
    // 0x25f7ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f7acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7bc: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F7BCu;
    {
        const bool branch_taken_0x25f7bc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7BCu;
        // 0x25f7c0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7bc) {
            ctx->pc = 0x25F800u;
            goto label_25f800;
        }
    }
    ctx->pc = 0x25F7C4u;
    // 0x25f7c4: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F7C4u;
    SET_GPR_U32(ctx, 31, 0x25F7CCu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F7C4u, 0x25F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7CCu;
label_25f7cc:
    // 0x25f7cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f7d0:
    // 0x25f7d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7d4: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F7D4u;
    SET_GPR_U32(ctx, 31, 0x25F7DCu);
    ctx->pc = 0x25F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7D4u;
    // 0x25f7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F7D4u, 0x25F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7DCu;
label_25f7dc:
    // 0x25f7dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f7e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f7e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f7e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f7e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f7e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f7ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f7ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f7f0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f7f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f7f4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25F7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7F8u;
        // 0x25f7fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F800u;
label_25f800:
    // 0x25f800: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F800u;
    SET_GPR_U32(ctx, 31, 0x25F808u);
    ctx->pc = 0x25F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F800u;
    // 0x25f804: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F800u, 0x25F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F808u;
label_25f808:
    // 0x25f808: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F808u;
    {
        const bool branch_taken_0x25f808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F808u;
        // 0x25f80c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f808) {
            ctx->pc = 0x25F7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f7d0;
        }
    }
    ctx->pc = 0x25F810u;
}
