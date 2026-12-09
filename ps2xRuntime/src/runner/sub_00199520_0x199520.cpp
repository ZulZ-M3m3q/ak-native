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

// Function: sub_00199520
// Address: 0x199520 - 0x199600
void sub_00199520_0x199520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199520_0x199520");
#endif

    switch (ctx->pc) {
        case 0x199558u: goto label_199558;
        case 0x199568u: goto label_199568;
        case 0x199578u: goto label_199578;
        case 0x199590u: goto label_199590;
        case 0x1995a4u: goto label_1995a4;
        case 0x1995c0u: goto label_1995c0;
        default: break;
    }

    ctx->pc = 0x199520u;

    // 0x199520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x199524: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x199524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199528: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19952c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19952cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199534: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x199534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x199538: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x199538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19953c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19953cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199540: 0x148f000e  bne         $a0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x199540u;
    {
        const bool branch_taken_0x199540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x199544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199540u;
        // 0x199544: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199540) {
            ctx->pc = 0x19957Cu;
            goto label_19957c;
        }
    }
    ctx->pc = 0x199548u;
    // 0x199548: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x199548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x19954c: 0x26104140  addiu       $s0, $s0, 0x4140
    ctx->pc = 0x19954cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16704));
    // 0x199550: 0xc0666d2  jal         func_199B48
    ctx->pc = 0x199550u;
    SET_GPR_U32(ctx, 31, 0x199558u);
    ctx->pc = 0x199554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199550u;
    // 0x199554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B48u, 0x199550u, 0x199558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199558u;
label_199558:
    // 0x199558: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19955c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19955cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199560: 0xc068bc6  jal         func_1A2F18
    ctx->pc = 0x199560u;
    SET_GPR_U32(ctx, 31, 0x199568u);
    ctx->pc = 0x199564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199560u;
    // 0x199564: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2F18u, 0x199560u, 0x199568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199568u;
label_199568:
    // 0x199568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19956c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19956cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199570: 0xc0666e2  jal         func_199B88
    ctx->pc = 0x199570u;
    SET_GPR_U32(ctx, 31, 0x199578u);
    ctx->pc = 0x199574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199570u;
    // 0x199574: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B88u, 0x199570u, 0x199578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199578u;
label_199578:
    // 0x199578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x199578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19957c:
    // 0x19957c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19957cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199580: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199580u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199588: 0x3e00008  jr          $ra
    ctx->pc = 0x199588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199588u;
        // 0x19958c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199590u;
label_199590:
    // 0x199590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199594: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19959c: 0xc066730  jal         func_199CC0
    ctx->pc = 0x19959Cu;
    SET_GPR_U32(ctx, 31, 0x1995A4u);
    ctx->pc = 0x1995A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19959Cu;
    // 0x1995a0: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199CC0u, 0x19959Cu, 0x1995A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995A4u;
label_1995a4:
    // 0x1995a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1995a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1995a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1995a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1995ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1995ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1995B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995ACu;
        // 0x1995b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1995ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1995B4u;
    // 0x1995b4: 0x0  nop
    ctx->pc = 0x1995b4u;
    // NOP
    // 0x1995b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1995B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1995B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1995C0u;
label_1995c0:
    // 0x1995c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1995c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1995c4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1995c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1995c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1995c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1995cc: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1995ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x1995d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1995d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1995d4: 0x8066744  j           func_199D10
    ctx->pc = 0x1995D4u;
    ctx->pc = 0x1995D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995D4u;
    // 0x1995d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199D10u, 0x1995D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1995DCu;
    // 0x1995dc: 0x0  nop
    ctx->pc = 0x1995dcu;
    // NOP
    // 0x1995e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1995e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1995e4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1995e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1995e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1995e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1995ec: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1995ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1995f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1995f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1995f4: 0x80659e6  j           func_196798
    ctx->pc = 0x1995F4u;
    ctx->pc = 0x1995F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995F4u;
    // 0x1995f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196798u, 0x1995F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1995FCu;
    // 0x1995fc: 0x0  nop
    ctx->pc = 0x1995fcu;
    // NOP
    ctx->pc = 0x199600u;
}
