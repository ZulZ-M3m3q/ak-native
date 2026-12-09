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

// Function: sub_00204FE8
// Address: 0x204fe8 - 0x205098
void sub_00204FE8_0x204fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204FE8_0x204fe8");
#endif

    switch (ctx->pc) {
        case 0x20504cu: goto label_20504c;
        case 0x205060u: goto label_205060;
        default: break;
    }

    ctx->pc = 0x204fe8u;

    // 0x204fe8: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x204fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x204fec: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x204fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x204ff0: 0xffb00460  sd          $s0, 0x460($sp)
    ctx->pc = 0x204ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 16));
    // 0x204ff4: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x204ff4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204ff8: 0xffb10468  sd          $s1, 0x468($sp)
    ctx->pc = 0x204ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1128), GPR_U64(ctx, 17));
    // 0x204ffc: 0xffbf0470  sd          $ra, 0x470($sp)
    ctx->pc = 0x204ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 31));
    // 0x205000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x205000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205004: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x205004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x205008: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x205008u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20500c: 0x8c8c0054  lw          $t4, 0x54($a0)
    ctx->pc = 0x20500cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x205010: 0x960b000e  lhu         $t3, 0xE($s0)
    ctx->pc = 0x205010u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x205014: 0x31effffd  andi        $t7, $t7, 0xFFFD
    ctx->pc = 0x205014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65533);
    // 0x205018: 0x8e0e001c  lw          $t6, 0x1C($s0)
    ctx->pc = 0x205018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x20501c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205020: 0x8e0d0024  lw          $t5, 0x24($s0)
    ctx->pc = 0x205020u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x205024: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x205024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x205028: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x205028u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x20502c: 0xa7ab000e  sh          $t3, 0xE($sp)
    ctx->pc = 0x20502cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 11));
    // 0x205030: 0xafae001c  sw          $t6, 0x1C($sp)
    ctx->pc = 0x205030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
    // 0x205034: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x205034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x205038: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x205038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x20503c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x20503cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x205040: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x205040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x205044: 0xc081426  jal         func_205098
    ctx->pc = 0x205044u;
    SET_GPR_U32(ctx, 31, 0x20504Cu);
    ctx->pc = 0x205048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205044u;
    // 0x205048: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205098u, 0x205044u, 0x20504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20504Cu;
label_20504c:
    // 0x20504c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20504cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205050: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205050u;
    {
        const bool branch_taken_0x205050 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x205054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205050u;
        // 0x205054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205050) {
            ctx->pc = 0x205068u;
            goto label_205068;
        }
    }
    ctx->pc = 0x205058u;
    // 0x205058: 0xc07f614  jal         func_1FD850
    ctx->pc = 0x205058u;
    SET_GPR_U32(ctx, 31, 0x205060u);
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x205058u, 0x205060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205060u;
label_205060:
    // 0x205060: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x205060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205064: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x205064u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_205068:
    // 0x205068: 0x97af000c  lhu         $t7, 0xC($sp)
    ctx->pc = 0x205068u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20506c: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x20506cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x205070: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x205070u;
    {
        const bool branch_taken_0x205070 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205070u;
        // 0x205074: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205070) {
            ctx->pc = 0x205084u;
            goto label_205084;
        }
    }
    ctx->pc = 0x205078u;
    // 0x205078: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x205078u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20507c: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x20507cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x205080: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x205080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_205084:
    // 0x205084: 0xdfb00460  ld          $s0, 0x460($sp)
    ctx->pc = 0x205084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x205088: 0xdfb10468  ld          $s1, 0x468($sp)
    ctx->pc = 0x205088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1128)));
    // 0x20508c: 0xdfbf0470  ld          $ra, 0x470($sp)
    ctx->pc = 0x20508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x205090: 0x3e00008  jr          $ra
    ctx->pc = 0x205090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205090u;
        // 0x205094: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205098u;
}
