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

// Function: sub_001A33C8
// Address: 0x1a33c8 - 0x1a34b8
void sub_001A33C8_0x1a33c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A33C8_0x1a33c8");
#endif

    switch (ctx->pc) {
        case 0x1a33ecu: goto label_1a33ec;
        case 0x1a33fcu: goto label_1a33fc;
        case 0x1a340cu: goto label_1a340c;
        case 0x1a3424u: goto label_1a3424;
        case 0x1a3438u: goto label_1a3438;
        case 0x1a3464u: goto label_1a3464;
        case 0x1a3474u: goto label_1a3474;
        case 0x1a3484u: goto label_1a3484;
        case 0x1a34a0u: goto label_1a34a0;
        default: break;
    }

    ctx->pc = 0x1a33c8u;

    // 0x1a33c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a33c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a33cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a33ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1a33d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a33d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1a33d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a33d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a33d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a33d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a33dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a33e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33e4: 0xc068da4  jal         func_1A3690
    ctx->pc = 0x1A33E4u;
    SET_GPR_U32(ctx, 31, 0x1A33ECu);
    ctx->pc = 0x1A33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A33E4u;
    // 0x1a33e8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3690u, 0x1A33E4u, 0x1A33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33ECu;
label_1a33ec:
    // 0x1a33ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a33ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a33f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a33f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33f4: 0xc068d80  jal         func_1A3600
    ctx->pc = 0x1A33F4u;
    SET_GPR_U32(ctx, 31, 0x1A33FCu);
    ctx->pc = 0x1A33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A33F4u;
    // 0x1a33f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3600u, 0x1A33F4u, 0x1A33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33FCu;
label_1a33fc:
    // 0x1a33fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a33fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3400: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3404: 0xc068db4  jal         func_1A36D0
    ctx->pc = 0x1A3404u;
    SET_GPR_U32(ctx, 31, 0x1A340Cu);
    ctx->pc = 0x1A3408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3404u;
    // 0x1a3408: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A36D0u, 0x1A3404u, 0x1A340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A340Cu;
label_1a340c:
    // 0x1a340c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1a340cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3410: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1a3410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1a3414: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a3414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3418: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a3418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a341c: 0xc065944  jal         func_196510
    ctx->pc = 0x1A341Cu;
    SET_GPR_U32(ctx, 31, 0x1A3424u);
    ctx->pc = 0x1A3420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A341Cu;
    // 0x1a3420: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196510u, 0x1A341Cu, 0x1A3424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3424u;
label_1a3424:
    // 0x1a3424: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a3424u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3428: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a3428u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a342c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a342cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3430: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3430u;
        // 0x1a3434: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3438u;
label_1a3438:
    // 0x1a3438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a343c: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x1a343cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1a3440: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a3440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1a3444: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1a3444u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1a3448: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a3448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1a344c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a344cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3454: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a3454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3458: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a345c: 0xc068da4  jal         func_1A3690
    ctx->pc = 0x1A345Cu;
    SET_GPR_U32(ctx, 31, 0x1A3464u);
    ctx->pc = 0x1A3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A345Cu;
    // 0x1a3460: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3690u, 0x1A345Cu, 0x1A3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3464u;
label_1a3464:
    // 0x1a3464: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a3464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a3468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a346c: 0xc068d80  jal         func_1A3600
    ctx->pc = 0x1A346Cu;
    SET_GPR_U32(ctx, 31, 0x1A3474u);
    ctx->pc = 0x1A3470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A346Cu;
    // 0x1a3470: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3600u, 0x1A346Cu, 0x1A3474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3474u;
label_1a3474:
    // 0x1a3474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a3474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3478: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a347c: 0xc068db4  jal         func_1A36D0
    ctx->pc = 0x1A347Cu;
    SET_GPR_U32(ctx, 31, 0x1A3484u);
    ctx->pc = 0x1A3480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A347Cu;
    // 0x1a3480: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A36D0u, 0x1A347Cu, 0x1A3484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3484u;
label_1a3484:
    // 0x1a3484: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a3484u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a3488: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1a3488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a348c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1a348cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1a3490: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a3490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3494: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a3494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3498: 0xc065950  jal         func_196540
    ctx->pc = 0x1A3498u;
    SET_GPR_U32(ctx, 31, 0x1A34A0u);
    ctx->pc = 0x1A349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3498u;
    // 0x1a349c: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196540u, 0x1A3498u, 0x1A34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A34A0u;
label_1a34a0:
    // 0x1a34a0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a34a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a34a4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a34a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a34a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a34a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a34ac: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x1a34acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a34b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A34B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34B0u;
        // 0x1a34b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A34B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A34B8u;
}
