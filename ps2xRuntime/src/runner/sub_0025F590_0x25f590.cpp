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

// Function: sub_0025F590
// Address: 0x25f590 - 0x25f630
void sub_0025F590_0x25f590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F590_0x25f590");
#endif

    switch (ctx->pc) {
        case 0x25f5ccu: goto label_25f5cc;
        case 0x25f5ecu: goto label_25f5ec;
        case 0x25f5f0u: goto label_25f5f0;
        case 0x25f5fcu: goto label_25f5fc;
        case 0x25f620u: goto label_25f620;
        case 0x25f628u: goto label_25f628;
        default: break;
    }

    ctx->pc = 0x25f590u;

    // 0x25f590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f594: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f598: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f59c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f5a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f5a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f5a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5ac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f5b0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f5b4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f5b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5bc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5c0: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f5c4: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F5C4u;
    SET_GPR_U32(ctx, 31, 0x25F5CCu);
    ctx->pc = 0x25F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F5C4u;
    // 0x25f5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F5C4u, 0x25F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5CCu;
label_25f5cc:
    // 0x25f5cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f5ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5dc: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F5DCu;
    {
        const bool branch_taken_0x25f5dc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5DCu;
        // 0x25f5e0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f5dc) {
            ctx->pc = 0x25F620u;
            goto label_25f620;
        }
    }
    ctx->pc = 0x25F5E4u;
    // 0x25f5e4: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F5E4u;
    SET_GPR_U32(ctx, 31, 0x25F5ECu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F5E4u, 0x25F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5ECu;
label_25f5ec:
    // 0x25f5ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f5f0:
    // 0x25f5f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f5f4: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F5F4u;
    SET_GPR_U32(ctx, 31, 0x25F5FCu);
    ctx->pc = 0x25F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F5F4u;
    // 0x25f5f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F5F4u, 0x25F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5FCu;
label_25f5fc:
    // 0x25f5fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f5fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f600: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f600u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f604: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f604u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f608: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f608u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f60c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f60cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f610: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f610u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f614: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f618: 0x3e00008  jr          $ra
    ctx->pc = 0x25F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F618u;
        // 0x25f61c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F620u;
label_25f620:
    // 0x25f620: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F620u;
    SET_GPR_U32(ctx, 31, 0x25F628u);
    ctx->pc = 0x25F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F620u;
    // 0x25f624: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F620u, 0x25F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F628u;
label_25f628:
    // 0x25f628: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F628u;
    {
        const bool branch_taken_0x25f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F628u;
        // 0x25f62c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f628) {
            ctx->pc = 0x25F5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f5f0;
        }
    }
    ctx->pc = 0x25F630u;
}
