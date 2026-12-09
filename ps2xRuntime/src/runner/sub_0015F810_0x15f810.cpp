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

// Function: sub_0015F810
// Address: 0x15f810 - 0x15f8bc
void sub_0015F810_0x15f810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F810_0x15f810");
#endif

    switch (ctx->pc) {
        case 0x15f840u: goto label_15f840;
        case 0x15f848u: goto label_15f848;
        case 0x15f858u: goto label_15f858;
        case 0x15f86cu: goto label_15f86c;
        case 0x15f874u: goto label_15f874;
        case 0x15f890u: goto label_15f890;
        default: break;
    }

    ctx->pc = 0x15f810u;

    // 0x15f810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f814: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f818: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f81c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f81cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f820: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f820u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f824: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f828: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f82c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f82cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f830: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F830u;
    {
        const bool branch_taken_0x15f830 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f830) {
            ctx->pc = 0x15F840u;
            goto label_15f840;
        }
    }
    ctx->pc = 0x15F838u;
    // 0x15f838: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15F838u;
    {
        const bool branch_taken_0x15f838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f838) {
            ctx->pc = 0x15F86Cu;
            goto label_15f86c;
        }
    }
    ctx->pc = 0x15F840u;
label_15f840:
    // 0x15f840: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F840u;
    SET_GPR_U32(ctx, 31, 0x15F848u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F840u, 0x15F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F848u;
label_15f848:
    // 0x15f848: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f848u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f84c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f850: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F850u;
    SET_GPR_U32(ctx, 31, 0x15F858u);
    ctx->pc = 0x15F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F850u;
    // 0x15f854: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F850u, 0x15F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F858u;
label_15f858:
    // 0x15f858: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15f85c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15f85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15f860: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15f864: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15F864u;
    {
        const bool branch_taken_0x15f864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f864) {
            ctx->pc = 0x15F8A8u;
            goto label_15f8a8;
        }
    }
    ctx->pc = 0x15F86Cu;
label_15f86c:
    // 0x15f86c: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F86Cu;
    SET_GPR_U32(ctx, 31, 0x15F874u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F86Cu, 0x15F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F874u;
label_15f874:
    // 0x15f874: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f874u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f878: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15f878u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15f87c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f880: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15F880u;
    {
        const bool branch_taken_0x15f880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f880) {
            ctx->pc = 0x15F8A8u;
            goto label_15f8a8;
        }
    }
    ctx->pc = 0x15F888u;
    // 0x15f888: 0xc08961a  jal         func_225868
    ctx->pc = 0x15F888u;
    SET_GPR_U32(ctx, 31, 0x15F890u);
    ctx->pc = 0x15F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F888u;
    // 0x15f88c: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225868u, 0x15F888u, 0x15F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F890u;
label_15f890:
    // 0x15f890: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f890u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f894: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F894u;
    {
        const bool branch_taken_0x15f894 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f894) {
            ctx->pc = 0x15F8A8u;
            goto label_15f8a8;
        }
    }
    ctx->pc = 0x15F89Cu;
    // 0x15f89c: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f8a0: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x15f8a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x15f8a4: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
label_15f8a8:
    // 0x15f8a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f8a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f8ac: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f8acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f8b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x15F8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8B4u;
        // 0x15f8b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F8BCu;
}
