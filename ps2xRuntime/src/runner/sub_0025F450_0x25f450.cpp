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

// Function: sub_0025F450
// Address: 0x25f450 - 0x25f4f0
void sub_0025F450_0x25f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F450_0x25f450");
#endif

    switch (ctx->pc) {
        case 0x25f48cu: goto label_25f48c;
        case 0x25f4acu: goto label_25f4ac;
        case 0x25f4b0u: goto label_25f4b0;
        case 0x25f4bcu: goto label_25f4bc;
        case 0x25f4e0u: goto label_25f4e0;
        case 0x25f4e8u: goto label_25f4e8;
        default: break;
    }

    ctx->pc = 0x25f450u;

    // 0x25f450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f454: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f458: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f45c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f460: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f464: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f468: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f46c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f470: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f474: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f478: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f47c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f480: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f484: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F484u;
    SET_GPR_U32(ctx, 31, 0x25F48Cu);
    ctx->pc = 0x25F488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F484u;
    // 0x25f488: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F484u, 0x25F48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F48Cu;
label_25f48c:
    // 0x25f48c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f48cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f494: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f49c: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F49Cu;
    {
        const bool branch_taken_0x25f49c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F49Cu;
        // 0x25f4a0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f49c) {
            ctx->pc = 0x25F4E0u;
            goto label_25f4e0;
        }
    }
    ctx->pc = 0x25F4A4u;
    // 0x25f4a4: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F4A4u;
    SET_GPR_U32(ctx, 31, 0x25F4ACu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F4A4u, 0x25F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4ACu;
label_25f4ac:
    // 0x25f4ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f4acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f4b0:
    // 0x25f4b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4b4: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F4B4u;
    SET_GPR_U32(ctx, 31, 0x25F4BCu);
    ctx->pc = 0x25F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4B4u;
    // 0x25f4b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F4B4u, 0x25F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4BCu;
label_25f4bc:
    // 0x25f4bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f4c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f4c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f4c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f4c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f4c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f4cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f4ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f4d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f4d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f4d4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x25F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4D8u;
        // 0x25f4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F4E0u;
label_25f4e0:
    // 0x25f4e0: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F4E0u;
    SET_GPR_U32(ctx, 31, 0x25F4E8u);
    ctx->pc = 0x25F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4E0u;
    // 0x25f4e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F4E0u, 0x25F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4E8u;
label_25f4e8:
    // 0x25f4e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F4E8u;
    {
        const bool branch_taken_0x25f4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4E8u;
        // 0x25f4ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f4e8) {
            ctx->pc = 0x25F4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f4b0;
        }
    }
    ctx->pc = 0x25F4F0u;
}
