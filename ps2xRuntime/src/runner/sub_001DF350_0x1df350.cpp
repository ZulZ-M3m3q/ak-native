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

// Function: sub_001DF350
// Address: 0x1df350 - 0x1df3e0
void sub_001DF350_0x1df350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF350_0x1df350");
#endif

    switch (ctx->pc) {
        case 0x1df390u: goto label_1df390;
        case 0x1df398u: goto label_1df398;
        case 0x1df3acu: goto label_1df3ac;
        case 0x1df3bcu: goto label_1df3bc;
        default: break;
    }

    ctx->pc = 0x1df350u;

    // 0x1df350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1df350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1df354: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1df354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df358: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1df358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1df35c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1df35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1df360: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DF360u;
    {
        const bool branch_taken_0x1df360 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF360u;
        // 0x1df364: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df360) {
            ctx->pc = 0x1DF3BCu;
            goto label_1df3bc;
        }
    }
    ctx->pc = 0x1DF368u;
    // 0x1df368: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x1df368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1df36c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1df36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df370: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF370u;
    {
        const bool branch_taken_0x1df370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF370u;
        // 0x1df374: 0x8e020160  lw          $v0, 0x160($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df370) {
            ctx->pc = 0x1DF398u;
            goto label_1df398;
        }
    }
    ctx->pc = 0x1DF378u;
    // 0x1df378: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF378u;
    {
        const bool branch_taken_0x1df378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1df378) {
            ctx->pc = 0x1DF37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF378u;
            // 0x1df37c: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF384u;
            goto label_1df384;
        }
    }
    ctx->pc = 0x1DF380u;
    // 0x1df380: 0x8e0501d4  lw          $a1, 0x1D4($s0)
    ctx->pc = 0x1df380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_1df384:
    // 0x1df384: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x1df384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1df388: 0xc077aec  jal         func_1DEBB0
    ctx->pc = 0x1DF388u;
    SET_GPR_U32(ctx, 31, 0x1DF390u);
    ctx->pc = 0x1DF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF388u;
    // 0x1df38c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEBB0u, 0x1DF388u, 0x1DF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF390u;
label_1df390:
    // 0x1df390: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DF390u;
    {
        const bool branch_taken_0x1df390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF390u;
        // 0x1df394: 0x8e030108  lw          $v1, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df390) {
            ctx->pc = 0x1DF3C0u;
            goto label_1df3c0;
        }
    }
    ctx->pc = 0x1DF398u;
label_1df398:
    // 0x1df398: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF398u;
    {
        const bool branch_taken_0x1df398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1df398) {
            ctx->pc = 0x1DF39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF398u;
            // 0x1df39c: 0x8e0501d8  lw          $a1, 0x1D8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF3ACu;
            goto label_1df3ac;
        }
    }
    ctx->pc = 0x1DF3A0u;
    // 0x1df3a0: 0x8e0501e4  lw          $a1, 0x1E4($s0)
    ctx->pc = 0x1df3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x1df3a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF3A4u;
    {
        const bool branch_taken_0x1df3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3A4u;
        // 0x1df3a8: 0x8e0601f4  lw          $a2, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3a4) {
            ctx->pc = 0x1DF3B0u;
            goto label_1df3b0;
        }
    }
    ctx->pc = 0x1DF3ACu;
label_1df3ac:
    // 0x1df3ac: 0x8e0601e8  lw          $a2, 0x1E8($s0)
    ctx->pc = 0x1df3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_1df3b0:
    // 0x1df3b0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1df3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1df3b4: 0xc077b9c  jal         func_1DEE70
    ctx->pc = 0x1DF3B4u;
    SET_GPR_U32(ctx, 31, 0x1DF3BCu);
    ctx->pc = 0x1DF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF3B4u;
    // 0x1df3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEE70u, 0x1DF3B4u, 0x1DF3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3BCu;
label_1df3bc:
    // 0x1df3bc: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x1df3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_1df3c0:
    // 0x1df3c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df3c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF3C4u;
    {
        const bool branch_taken_0x1df3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3C4u;
        // 0x1df3c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3c4) {
            ctx->pc = 0x1DF3D4u;
            goto label_1df3d4;
        }
    }
    ctx->pc = 0x1DF3CCu;
    // 0x1df3cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df3d0: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x1df3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
label_1df3d4:
    // 0x1df3d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1df3d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3D8u;
        // 0x1df3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF3E0u;
}
