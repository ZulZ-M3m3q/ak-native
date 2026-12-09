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

// Function: sub_00204290
// Address: 0x204290 - 0x204340
void sub_00204290_0x204290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204290_0x204290");
#endif

    switch (ctx->pc) {
        case 0x2042f4u: goto label_2042f4;
        case 0x204308u: goto label_204308;
        default: break;
    }

    ctx->pc = 0x204290u;

    // 0x204290: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x204290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x204294: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x204294u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x204298: 0xffb00460  sd          $s0, 0x460($sp)
    ctx->pc = 0x204298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 16));
    // 0x20429c: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x20429cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2042a0: 0xffb10468  sd          $s1, 0x468($sp)
    ctx->pc = 0x2042a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1128), GPR_U64(ctx, 17));
    // 0x2042a4: 0xffbf0470  sd          $ra, 0x470($sp)
    ctx->pc = 0x2042a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 31));
    // 0x2042a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2042a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2042ac: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x2042acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x2042b0: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x2042b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2042b4: 0x8c8c0054  lw          $t4, 0x54($a0)
    ctx->pc = 0x2042b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x2042b8: 0x960b000e  lhu         $t3, 0xE($s0)
    ctx->pc = 0x2042b8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2042bc: 0x31effffd  andi        $t7, $t7, 0xFFFD
    ctx->pc = 0x2042bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65533);
    // 0x2042c0: 0x8e0e001c  lw          $t6, 0x1C($s0)
    ctx->pc = 0x2042c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2042c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2042c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2042c8: 0x8e0d0024  lw          $t5, 0x24($s0)
    ctx->pc = 0x2042c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2042cc: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x2042ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x2042d0: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x2042d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x2042d4: 0xa7ab000e  sh          $t3, 0xE($sp)
    ctx->pc = 0x2042d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 11));
    // 0x2042d8: 0xafae001c  sw          $t6, 0x1C($sp)
    ctx->pc = 0x2042d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
    // 0x2042dc: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x2042dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x2042e0: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x2042e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x2042e4: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x2042e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x2042e8: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x2042e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x2042ec: 0xc0810d0  jal         func_204340
    ctx->pc = 0x2042ECu;
    SET_GPR_U32(ctx, 31, 0x2042F4u);
    ctx->pc = 0x2042F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2042ECu;
    // 0x2042f0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204340u, 0x2042ECu, 0x2042F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2042F4u;
label_2042f4:
    // 0x2042f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2042f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2042f8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2042F8u;
    {
        const bool branch_taken_0x2042f8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2042FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2042F8u;
        // 0x2042fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2042f8) {
            ctx->pc = 0x204310u;
            goto label_204310;
        }
    }
    ctx->pc = 0x204300u;
    // 0x204300: 0xc07f614  jal         func_1FD850
    ctx->pc = 0x204300u;
    SET_GPR_U32(ctx, 31, 0x204308u);
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x204300u, 0x204308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204308u;
label_204308:
    // 0x204308: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x204308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20430c: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x20430cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_204310:
    // 0x204310: 0x97af000c  lhu         $t7, 0xC($sp)
    ctx->pc = 0x204310u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x204314: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x204314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x204318: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x204318u;
    {
        const bool branch_taken_0x204318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204318u;
        // 0x20431c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204318) {
            ctx->pc = 0x20432Cu;
            goto label_20432c;
        }
    }
    ctx->pc = 0x204320u;
    // 0x204320: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x204320u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x204324: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x204324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x204328: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x204328u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_20432c:
    // 0x20432c: 0xdfb00460  ld          $s0, 0x460($sp)
    ctx->pc = 0x20432cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x204330: 0xdfb10468  ld          $s1, 0x468($sp)
    ctx->pc = 0x204330u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1128)));
    // 0x204334: 0xdfbf0470  ld          $ra, 0x470($sp)
    ctx->pc = 0x204334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x204338: 0x3e00008  jr          $ra
    ctx->pc = 0x204338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204338u;
        // 0x20433c: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204340u;
}
