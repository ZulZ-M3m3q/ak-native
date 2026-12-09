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

// Function: sub_0014A610
// Address: 0x14a610 - 0x14a6a8
void sub_0014A610_0x14a610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A610_0x14a610");
#endif

    switch (ctx->pc) {
        case 0x14a630u: goto label_14a630;
        case 0x14a688u: goto label_14a688;
        case 0x14a690u: goto label_14a690;
        case 0x14a6a0u: goto label_14a6a0;
        default: break;
    }

    ctx->pc = 0x14a610u;

    // 0x14a610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14a610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14a614: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14a614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a618: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a61c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x14a620: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14a620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14a624: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x14a624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x14a628: 0xc059b40  jal         func_166D00
    ctx->pc = 0x14A628u;
    SET_GPR_U32(ctx, 31, 0x14A630u);
    ctx->pc = 0x14A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A628u;
    // 0x14a62c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x14A628u, 0x14A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A630u;
label_14a630:
    // 0x14a630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14a630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a634: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x14A634u;
    {
        const bool branch_taken_0x14a634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A634u;
        // 0x14a638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a634) {
            ctx->pc = 0x14A6A0u;
            goto label_14a6a0;
        }
    }
    ctx->pc = 0x14A63Cu;
    // 0x14a63c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14a63cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14a640: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x14a640u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x14a644: 0x25ef0618  addiu       $t7, $t7, 0x618
    ctx->pc = 0x14a644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1560));
    // 0x14a648: 0xac400134  sw          $zero, 0x134($v0)
    ctx->pc = 0x14a648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 308), GPR_U32(ctx, 0));
    // 0x14a64c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x14a64cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x14a650: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x14a650u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x14a654: 0x25cea3a0  addiu       $t6, $t6, -0x5C60
    ctx->pc = 0x14a654u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943648));
    // 0x14a658: 0xac400130  sw          $zero, 0x130($v0)
    ctx->pc = 0x14a658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 304), GPR_U32(ctx, 0));
    // 0x14a65c: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14a65cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14a660: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x14a660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x14a664: 0x25efa5e0  addiu       $t7, $t7, -0x5A20
    ctx->pc = 0x14a664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944224));
    // 0x14a668: 0xac40012c  sw          $zero, 0x12C($v0)
    ctx->pc = 0x14a668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 300), GPR_U32(ctx, 0));
    // 0x14a66c: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x14a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x14a670: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x14a670u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x14a674: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x14a674u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x14a678: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14a678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14a67c: 0x25efa5f8  addiu       $t7, $t7, -0x5A08
    ctx->pc = 0x14a67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944248));
    // 0x14a680: 0xc0529b4  jal         func_14A6D0
    ctx->pc = 0x14A680u;
    SET_GPR_U32(ctx, 31, 0x14A688u);
    ctx->pc = 0x14A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A680u;
    // 0x14a684: 0xac4f0020  sw          $t7, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6D0u, 0x14A680u, 0x14A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A688u;
label_14a688:
    // 0x14a688: 0xaf908ed0  sw          $s0, -0x7130($gp)
    ctx->pc = 0x14a688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938320), GPR_U32(ctx, 16));
    // 0x14a68c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14a68cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14a690:
    // 0x14a690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a694: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14a694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a698: 0x3e00008  jr          $ra
    ctx->pc = 0x14A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A698u;
        // 0x14a69c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A6A0u;
label_14a6a0:
    // 0x14a6a0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x14A6A0u;
    {
        const bool branch_taken_0x14a6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6A0u;
        // 0x14a6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6a0) {
            ctx->pc = 0x14A690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a690;
        }
    }
    ctx->pc = 0x14A6A8u;
}
