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

// Function: sub_002160C8
// Address: 0x2160c8 - 0x2161a8
void sub_002160C8_0x2160c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002160C8_0x2160c8");
#endif

    switch (ctx->pc) {
        case 0x2160d0u: goto label_2160d0;
        case 0x2160d8u: goto label_2160d8;
        case 0x2160f4u: goto label_2160f4;
        case 0x2160fcu: goto label_2160fc;
        case 0x216108u: goto label_216108;
        case 0x216110u: goto label_216110;
        case 0x216118u: goto label_216118;
        case 0x216120u: goto label_216120;
        case 0x216128u: goto label_216128;
        case 0x216130u: goto label_216130;
        case 0x216138u: goto label_216138;
        case 0x216140u: goto label_216140;
        case 0x216148u: goto label_216148;
        case 0x216150u: goto label_216150;
        case 0x216158u: goto label_216158;
        case 0x216160u: goto label_216160;
        case 0x216168u: goto label_216168;
        case 0x216178u: goto label_216178;
        case 0x21618cu: goto label_21618c;
        case 0x216194u: goto label_216194;
        case 0x21619cu: goto label_21619c;
        default: break;
    }

    ctx->pc = 0x2160c8u;

label_2160c8:
    // 0x2160c8: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x2160c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x2160cc: 0xc  syscall     0
    ctx->pc = 0x2160ccu;
    ctx->pc = 0x2160D0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2160d0:
    // 0x2160d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2160D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2160D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2160D8u;
label_2160d8:
    // 0x2160d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2160d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2160dc: 0x2482fff3  addiu       $v0, $a0, -0xD
    ctx->pc = 0x2160dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x2160e0: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x2160e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x2160e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2160E4u;
    {
        const bool branch_taken_0x2160e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2160E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160E4u;
        // 0x2160e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160e4) {
            ctx->pc = 0x2160F4u;
            goto label_2160f4;
        }
    }
    ctx->pc = 0x2160ECu;
    // 0x2160ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2160ECu;
    {
        const bool branch_taken_0x2160ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160ECu;
        // 0x2160f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160ec) {
            ctx->pc = 0x2160FCu;
            goto label_2160fc;
        }
    }
    ctx->pc = 0x2160F4u;
label_2160f4:
    // 0x2160f4: 0xc085832  jal         func_2160C8
    ctx->pc = 0x2160F4u;
    SET_GPR_U32(ctx, 31, 0x2160FCu);
    ctx->pc = 0x2160C8u;
    goto label_2160c8;
    ctx->pc = 0x2160FCu;
label_2160fc:
    // 0x2160fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2160fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216100: 0x3e00008  jr          $ra
    ctx->pc = 0x216100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216100u;
        // 0x216104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216108u;
label_216108:
    // 0x216108: 0x2403ffaa  addiu       $v1, $zero, -0x56
    ctx->pc = 0x216108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x21610c: 0xc  syscall     0
    ctx->pc = 0x21610cu;
    ctx->pc = 0x216110u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216110:
    // 0x216110: 0x3e00008  jr          $ra
    ctx->pc = 0x216110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216118u;
label_216118:
    // 0x216118: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x216118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x21611c: 0xc  syscall     0
    ctx->pc = 0x21611cu;
    ctx->pc = 0x216120u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216120:
    // 0x216120: 0x3e00008  jr          $ra
    ctx->pc = 0x216120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216128u;
label_216128:
    // 0x216128: 0x2403ffa9  addiu       $v1, $zero, -0x57
    ctx->pc = 0x216128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967209));
    // 0x21612c: 0xc  syscall     0
    ctx->pc = 0x21612cu;
    ctx->pc = 0x216130u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216130:
    // 0x216130: 0x3e00008  jr          $ra
    ctx->pc = 0x216130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216138u;
label_216138:
    // 0x216138: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x216138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x21613c: 0xc  syscall     0
    ctx->pc = 0x21613cu;
    ctx->pc = 0x216140u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216140:
    // 0x216140: 0x3e00008  jr          $ra
    ctx->pc = 0x216140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216148u;
label_216148:
    // 0x216148: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x216148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x21614c: 0xc  syscall     0
    ctx->pc = 0x21614cu;
    ctx->pc = 0x216150u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216150:
    // 0x216150: 0x3e00008  jr          $ra
    ctx->pc = 0x216150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216158u;
label_216158:
    // 0x216158: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x216158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x21615c: 0xc  syscall     0
    ctx->pc = 0x21615cu;
    ctx->pc = 0x216160u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_216160:
    // 0x216160: 0x3e00008  jr          $ra
    ctx->pc = 0x216160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216168u;
label_216168:
    // 0x216168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21616c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21616cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x216170: 0xc082a20  jal         func_20A880
    ctx->pc = 0x216170u;
    SET_GPR_U32(ctx, 31, 0x216178u);
    ctx->pc = 0x20A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A880u, 0x216170u, 0x216178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216178u;
label_216178:
    // 0x216178: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x216178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x21617c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21617Cu;
    {
        const bool branch_taken_0x21617c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21617c) {
            ctx->pc = 0x216194u;
            goto label_216194;
        }
    }
    ctx->pc = 0x216184u;
    // 0x216184: 0xc08586a  jal         func_2161A8
    ctx->pc = 0x216184u;
    SET_GPR_U32(ctx, 31, 0x21618Cu);
    ctx->pc = 0x2161A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2161A8u, 0x216184u, 0x21618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21618Cu;
label_21618c:
    // 0x21618c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21618Cu;
    {
        const bool branch_taken_0x21618c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21618Cu;
        // 0x216190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21618c) {
            ctx->pc = 0x2161A0u;
            goto label_2161a0;
        }
    }
    ctx->pc = 0x216194u;
label_216194:
    // 0x216194: 0xc082a24  jal         func_20A890
    ctx->pc = 0x216194u;
    SET_GPR_U32(ctx, 31, 0x21619Cu);
    ctx->pc = 0x20A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A890u, 0x216194u, 0x21619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21619Cu;
label_21619c:
    // 0x21619c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21619cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2161a0:
    // 0x2161a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2161A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2161A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161A0u;
        // 0x2161a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2161A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2161A8u;
}
