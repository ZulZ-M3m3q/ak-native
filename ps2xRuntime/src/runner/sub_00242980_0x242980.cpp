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

// Function: sub_00242980
// Address: 0x242980 - 0x2429f8
void sub_00242980_0x242980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242980_0x242980");
#endif

    switch (ctx->pc) {
        case 0x2429bcu: goto label_2429bc;
        case 0x2429c0u: goto label_2429c0;
        case 0x2429d0u: goto label_2429d0;
        case 0x2429e0u: goto label_2429e0;
        case 0x2429f0u: goto label_2429f0;
        default: break;
    }

    ctx->pc = 0x242980u;

    // 0x242980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x242980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x242984: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x242984u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242988: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x242988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24298c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x24298cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x242990: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x242990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x242994: 0x91af000c  lbu         $t7, 0xC($t5)
    ctx->pc = 0x242994u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x242998: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x242998u;
    {
        const bool branch_taken_0x242998 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242998u;
        // 0x24299c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242998) {
            ctx->pc = 0x2429B4u;
            goto label_2429b4;
        }
    }
    ctx->pc = 0x2429A0u;
    // 0x2429a0: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x2429a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x2429a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2429a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2429a8: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x2429A8u;
    {
        const bool branch_taken_0x2429a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2429ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429A8u;
        // 0x2429ac: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2429a8) {
            ctx->pc = 0x2429D0u;
            goto label_2429d0;
        }
    }
    ctx->pc = 0x2429B0u;
    // 0x2429b0: 0x8da5001c  lw          $a1, 0x1C($t5)
    ctx->pc = 0x2429b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_2429b4:
    // 0x2429b4: 0xc08d516  jal         func_235458
    ctx->pc = 0x2429B4u;
    SET_GPR_U32(ctx, 31, 0x2429BCu);
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2429B4u, 0x2429BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2429BCu;
label_2429bc:
    // 0x2429bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2429bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2429c0:
    // 0x2429c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2429c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2429c4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2429c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2429c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2429C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2429CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429C8u;
        // 0x2429cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429D0u;
label_2429d0:
    // 0x2429d0: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x2429d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2429d4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2429d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2429d8: 0xc05af28  jal         func_16BCA0
    ctx->pc = 0x2429D8u;
    SET_GPR_U32(ctx, 31, 0x2429E0u);
    ctx->pc = 0x2429DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2429D8u;
    // 0x2429dc: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x2429D8u, 0x2429E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2429E0u;
label_2429e0:
    // 0x2429e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2429e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2429e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2429e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2429e8: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x2429E8u;
    SET_GPR_U32(ctx, 31, 0x2429F0u);
    ctx->pc = 0x2429ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2429E8u;
    // 0x2429ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x2429E8u, 0x2429F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2429F0u;
label_2429f0:
    // 0x2429f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2429F0u;
    {
        const bool branch_taken_0x2429f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2429F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429F0u;
        // 0x2429f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2429f0) {
            ctx->pc = 0x2429C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2429c0;
        }
    }
    ctx->pc = 0x2429F8u;
}
