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

// Function: sub_0025F6D0
// Address: 0x25f6d0 - 0x25f770
void sub_0025F6D0_0x25f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F6D0_0x25f6d0");
#endif

    switch (ctx->pc) {
        case 0x25f70cu: goto label_25f70c;
        case 0x25f72cu: goto label_25f72c;
        case 0x25f730u: goto label_25f730;
        case 0x25f73cu: goto label_25f73c;
        case 0x25f760u: goto label_25f760;
        case 0x25f768u: goto label_25f768;
        default: break;
    }

    ctx->pc = 0x25f6d0u;

    // 0x25f6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f6d4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f6d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f6dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f6e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f6e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f6e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f6e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f6e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f6ec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f6f0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f6f4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f6f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f6f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f6fc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f700: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f704: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F704u;
    SET_GPR_U32(ctx, 31, 0x25F70Cu);
    ctx->pc = 0x25F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F704u;
    // 0x25f708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F704u, 0x25F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F70Cu;
label_25f70c:
    // 0x25f70c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f70cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f714: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f718: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f71c: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F71Cu;
    {
        const bool branch_taken_0x25f71c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F71Cu;
        // 0x25f720: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f71c) {
            ctx->pc = 0x25F760u;
            goto label_25f760;
        }
    }
    ctx->pc = 0x25F724u;
    // 0x25f724: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F724u;
    SET_GPR_U32(ctx, 31, 0x25F72Cu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F724u, 0x25F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F72Cu;
label_25f72c:
    // 0x25f72c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f730:
    // 0x25f730: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f734: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F734u;
    SET_GPR_U32(ctx, 31, 0x25F73Cu);
    ctx->pc = 0x25F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F734u;
    // 0x25f738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F734u, 0x25F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F73Cu;
label_25f73c:
    // 0x25f73c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f73cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f740: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f740u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f744: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f744u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f748: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f748u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f74c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f74cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f750: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f750u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f754: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f758: 0x3e00008  jr          $ra
    ctx->pc = 0x25F758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F758u;
        // 0x25f75c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F760u;
label_25f760:
    // 0x25f760: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F760u;
    SET_GPR_U32(ctx, 31, 0x25F768u);
    ctx->pc = 0x25F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F760u;
    // 0x25f764: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F760u, 0x25F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F768u;
label_25f768:
    // 0x25f768: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F768u;
    {
        const bool branch_taken_0x25f768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F768u;
        // 0x25f76c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f768) {
            ctx->pc = 0x25F730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f730;
        }
    }
    ctx->pc = 0x25F770u;
}
