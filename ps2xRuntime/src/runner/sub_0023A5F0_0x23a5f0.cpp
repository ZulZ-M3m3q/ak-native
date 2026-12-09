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

// Function: sub_0023A5F0
// Address: 0x23a5f0 - 0x23a688
void sub_0023A5F0_0x23a5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A5F0_0x23a5f0");
#endif

    switch (ctx->pc) {
        case 0x23a61cu: goto label_23a61c;
        case 0x23a644u: goto label_23a644;
        case 0x23a648u: goto label_23a648;
        case 0x23a650u: goto label_23a650;
        case 0x23a66cu: goto label_23a66c;
        default: break;
    }

    ctx->pc = 0x23a5f0u;

    // 0x23a5f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23a5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23a5f4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x23a5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x23a5f8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23a5fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23a600: 0x8dcfbdb0  lw          $t7, -0x4250($t6)
    ctx->pc = 0x23a600u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BDB0u));
    // 0x23a604: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x23a604u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x23a608: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A608u;
    {
        const bool branch_taken_0x23a608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A608u;
        // 0x23a60c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a608) {
            ctx->pc = 0x23A61Cu;
            goto label_23a61c;
        }
    }
    ctx->pc = 0x23A610u;
    // 0x23a610: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23a610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x23a614: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x23A614u;
    SET_GPR_U32(ctx, 31, 0x23A61Cu);
    ctx->pc = 0x23A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A614u;
    // 0x23a618: 0x2484aff0  addiu       $a0, $a0, -0x5010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x23A614u, 0x23A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A61Cu;
label_23a61c:
    // 0x23a61c: 0x260c001d  addiu       $t4, $s0, 0x1D
    ctx->pc = 0x23a61cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 29));
    // 0x23a620: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x23a620u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x23a624: 0x318f0fff  andi        $t7, $t4, 0xFFF
    ctx->pc = 0x23a624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4095);
    // 0x23a628: 0x2604000d  addiu       $a0, $s0, 0xD
    ctx->pc = 0x23a628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x23a62c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x23a62cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x23a630: 0x2d8d1001  sltiu       $t5, $t4, 0x1001
    ctx->pc = 0x23a630u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x23a634: 0x2c8f0081  sltiu       $t7, $a0, 0x81
    ctx->pc = 0x23a634u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x23a638: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x23A638u;
    {
        const bool branch_taken_0x23a638 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A638u;
        // 0x23a63c: 0x31ce0fff  andi        $t6, $t6, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a638) {
            ctx->pc = 0x23A66Cu;
            goto label_23a66c;
        }
    }
    ctx->pc = 0x23A640u;
    // 0x23a640: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x23a640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_23a644:
    // 0x23a644: 0x2604000d  addiu       $a0, $s0, 0xD
    ctx->pc = 0x23a644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_23a648:
    // 0x23a648: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23A648u;
    SET_GPR_U32(ctx, 31, 0x23A650u);
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23A648u, 0x23A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A650u;
label_23a650:
    // 0x23a650: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x23a650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x23a654: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23a654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23a658: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23a658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x23a65c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23a65cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a660: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23a664: 0x3e00008  jr          $ra
    ctx->pc = 0x23A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A664u;
        // 0x23a668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A66Cu;
label_23a66c:
    // 0x23a66c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x23A66Cu;
    {
        const bool branch_taken_0x23a66c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A66Cu;
        // 0x23a670: 0x318e007f  andi        $t6, $t4, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a66c) {
            ctx->pc = 0x23A648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a648;
        }
    }
    ctx->pc = 0x23A674u;
    // 0x23a674: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x23a674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23a678: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x23a678u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x23a67c: 0x31ef007f  andi        $t7, $t7, 0x7F
    ctx->pc = 0x23a67cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)127);
    // 0x23a680: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x23A680u;
    {
        const bool branch_taken_0x23a680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A680u;
        // 0x23a684: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a680) {
            ctx->pc = 0x23A644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a644;
        }
    }
    ctx->pc = 0x23A688u;
}
