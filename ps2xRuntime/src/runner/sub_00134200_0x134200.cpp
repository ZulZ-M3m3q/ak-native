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

// Function: sub_00134200
// Address: 0x134200 - 0x1342b0
void sub_00134200_0x134200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134200_0x134200");
#endif

    switch (ctx->pc) {
        case 0x13425cu: goto label_13425c;
        case 0x134264u: goto label_134264;
        case 0x134284u: goto label_134284;
        case 0x13428cu: goto label_13428c;
        default: break;
    }

    ctx->pc = 0x134200u;

    // 0x134200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x134204: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x134204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x134208: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x134208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13420c: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13420Cu;
    {
        const bool branch_taken_0x13420c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x134210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13420Cu;
        // 0x134210: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13420c) {
            ctx->pc = 0x134228u;
            goto label_134228;
        }
    }
    ctx->pc = 0x134214u;
    // 0x134214: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x134214u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x134218: 0x8dcf7a50  lw          $t7, 0x7A50($t6)
    ctx->pc = 0x134218u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A50u));
    // 0x13421c: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x13421cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x134220: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x134220u;
    {
        const bool branch_taken_0x134220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x134224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134220u;
        // 0x134224: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134220) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x134228u;
label_134228:
    // 0x134228: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x134228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13422c: 0x160f0007  bne         $s0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x13422Cu;
    {
        const bool branch_taken_0x13422c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x134230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13422Cu;
        // 0x134230: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13422c) {
            ctx->pc = 0x13424Cu;
            goto label_13424c;
        }
    }
    ctx->pc = 0x134234u;
    // 0x134234: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x134234u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x134238: 0x8dcf7a50  lw          $t7, 0x7A50($t6)
    ctx->pc = 0x134238u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A50u));
    // 0x13423c: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x13423cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x134240: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x134240u;
    {
        const bool branch_taken_0x134240 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x134244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134240u;
        // 0x134244: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134240) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x134248u;
    // 0x134248: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x134248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13424c:
    // 0x13424c: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x13424Cu;
    {
        const bool branch_taken_0x13424c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x134250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13424Cu;
        // 0x134250: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13424c) {
            ctx->pc = 0x134274u;
            goto label_134274;
        }
    }
    ctx->pc = 0x134254u;
    // 0x134254: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x134254u;
    SET_GPR_U32(ctx, 31, 0x13425Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x134254u, 0x13425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13425Cu;
label_13425c:
    // 0x13425c: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x13425Cu;
    SET_GPR_U32(ctx, 31, 0x134264u);
    ctx->pc = 0x134260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13425Cu;
    // 0x134260: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x13425Cu, 0x134264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134264u;
label_134264:
    // 0x134264: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x134264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x134268: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x134268u;
    {
        const bool branch_taken_0x134268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134268u;
        // 0x13426c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134268) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x134270u;
    // 0x134270: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x134270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_134274:
    // 0x134274: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x134274u;
    {
        const bool branch_taken_0x134274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x134278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134274u;
        // 0x134278: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134274) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x13427Cu;
    // 0x13427c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x13427Cu;
    SET_GPR_U32(ctx, 31, 0x134284u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13427Cu, 0x134284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134284u;
label_134284:
    // 0x134284: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x134284u;
    SET_GPR_U32(ctx, 31, 0x13428Cu);
    ctx->pc = 0x134288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134284u;
    // 0x134288: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x134284u, 0x13428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13428Cu;
label_13428c:
    // 0x13428c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13428cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x134290: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x134290u;
    {
        const bool branch_taken_0x134290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x134294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134290u;
        // 0x134294: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134290) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x134298u;
    // 0x134298: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x134298u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13429c:
    // 0x13429c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13429cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1342a0: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1342a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1342a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1342a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1342a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1342A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1342ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342A8u;
        // 0x1342ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1342A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1342B0u;
}
