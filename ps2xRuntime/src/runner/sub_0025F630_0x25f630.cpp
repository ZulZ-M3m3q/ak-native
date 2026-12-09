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

// Function: sub_0025F630
// Address: 0x25f630 - 0x25f6d0
void sub_0025F630_0x25f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F630_0x25f630");
#endif

    switch (ctx->pc) {
        case 0x25f66cu: goto label_25f66c;
        case 0x25f68cu: goto label_25f68c;
        case 0x25f690u: goto label_25f690;
        case 0x25f69cu: goto label_25f69c;
        case 0x25f6c0u: goto label_25f6c0;
        case 0x25f6c8u: goto label_25f6c8;
        default: break;
    }

    ctx->pc = 0x25f630u;

    // 0x25f630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f634: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f638: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f63c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f640: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f644: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f648: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f64c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f650: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f654: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f658: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f65c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f660: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f664: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F664u;
    SET_GPR_U32(ctx, 31, 0x25F66Cu);
    ctx->pc = 0x25F668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F664u;
    // 0x25f668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F664u, 0x25F66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F66Cu;
label_25f66c:
    // 0x25f66c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f66cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f674: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f678: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f67c: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F67Cu;
    {
        const bool branch_taken_0x25f67c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F67Cu;
        // 0x25f680: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f67c) {
            ctx->pc = 0x25F6C0u;
            goto label_25f6c0;
        }
    }
    ctx->pc = 0x25F684u;
    // 0x25f684: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F684u;
    SET_GPR_U32(ctx, 31, 0x25F68Cu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F684u, 0x25F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F68Cu;
label_25f68c:
    // 0x25f68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f690:
    // 0x25f690: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f694: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F694u;
    SET_GPR_U32(ctx, 31, 0x25F69Cu);
    ctx->pc = 0x25F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F694u;
    // 0x25f698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F694u, 0x25F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F69Cu;
label_25f69c:
    // 0x25f69c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f6a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f6a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f6a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f6a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f6a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f6a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f6ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f6acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f6b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f6b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f6b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x25F6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6B8u;
        // 0x25f6bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F6C0u;
label_25f6c0:
    // 0x25f6c0: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F6C0u;
    SET_GPR_U32(ctx, 31, 0x25F6C8u);
    ctx->pc = 0x25F6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F6C0u;
    // 0x25f6c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F6C0u, 0x25F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F6C8u;
label_25f6c8:
    // 0x25f6c8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F6C8u;
    {
        const bool branch_taken_0x25f6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6C8u;
        // 0x25f6cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f6c8) {
            ctx->pc = 0x25F690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f690;
        }
    }
    ctx->pc = 0x25F6D0u;
}
