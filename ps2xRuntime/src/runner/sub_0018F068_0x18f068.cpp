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

// Function: sub_0018F068
// Address: 0x18f068 - 0x18f120
void sub_0018F068_0x18f068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F068_0x18f068");
#endif

    switch (ctx->pc) {
        case 0x18f0a8u: goto label_18f0a8;
        case 0x18f0d8u: goto label_18f0d8;
        default: break;
    }

    ctx->pc = 0x18f068u;

    // 0x18f068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18f068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18f06c: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x18f06cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x18f070: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18f070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18f074: 0x25aee418  addiu       $t6, $t5, -0x1BE8
    ctx->pc = 0x18f074u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294960152));
    // 0x18f078: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18f078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18f07c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18f080: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x18f080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f084: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18f084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18f088: 0x25d20030  addiu       $s2, $t6, 0x30
    ctx->pc = 0x18f088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x18f08c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x18f08cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40E430u));
    // 0x18f090: 0x8dace418  lw          $t4, -0x1BE8($t5)
    ctx->pc = 0x18f090u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E418u));
    // 0x18f094: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f094u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f098: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x18f098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18f09c: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x18f09cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f0a0: 0xae0c0000  sw          $t4, 0x0($s0)
    ctx->pc = 0x18f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 12));
    // 0x18f0a4: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x18f0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_18f0a8:
    // 0x18f0a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18f0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f0ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18f0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f0b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18f0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f0b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18f0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18f0b8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f0bc: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x18f0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x18f0c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x18f0c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f0c4: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x18f0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x18f0c8: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x18f0c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18f0cc: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x18f0ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18f0d0: 0xc08384c  jal         func_20E130
    ctx->pc = 0x18F0D0u;
    SET_GPR_U32(ctx, 31, 0x18F0D8u);
    ctx->pc = 0x18F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0D0u;
    // 0x18f0d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x18F0D0u, 0x18F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0D8u;
label_18f0d8:
    // 0x18f0d8: 0x442fff3  bltzl       $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x18F0D8u;
    {
        const bool branch_taken_0x18f0d8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18f0d8) {
            ctx->pc = 0x18F0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F0D8u;
            // 0x18f0dc: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f0a8;
        }
    }
    ctx->pc = 0x18F0E0u;
    // 0x18f0e0: 0x264dffd0  addiu       $t5, $s2, -0x30
    ctx->pc = 0x18f0e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967248));
    // 0x18f0e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18f0e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f0e8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f0ec: 0x8dac0018  lw          $t4, 0x18($t5)
    ctx->pc = 0x18f0ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x18f0f0: 0xade0e418  sw          $zero, -0x1BE8($t7)
    ctx->pc = 0x18f0f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40E418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E418u, _value); } while (0);
    // 0x18f0f4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18f0f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f0f8: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x18f0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x18f0fc: 0xadac001c  sw          $t4, 0x1C($t5)
    ctx->pc = 0x18f0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 28), GPR_U32(ctx, 12));
    // 0x18f100: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x18f100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18f104: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x18f104u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
    // 0x18f108: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x18f108u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x18f10c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18f10cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18f110: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18f110u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f114: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18f114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18f118: 0x3e00008  jr          $ra
    ctx->pc = 0x18F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F118u;
        // 0x18f11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F120u;
}
