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

// Function: sub_001B7818
// Address: 0x1b7818 - 0x1b78a0
void sub_001B7818_0x1b7818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7818_0x1b7818");
#endif

    switch (ctx->pc) {
        case 0x1b7818u: goto label_1b7818;
        case 0x1b781cu: goto label_1b781c;
        case 0x1b7820u: goto label_1b7820;
        case 0x1b7824u: goto label_1b7824;
        case 0x1b7828u: goto label_1b7828;
        case 0x1b782cu: goto label_1b782c;
        case 0x1b7830u: goto label_1b7830;
        case 0x1b7834u: goto label_1b7834;
        case 0x1b7838u: goto label_1b7838;
        case 0x1b783cu: goto label_1b783c;
        case 0x1b7840u: goto label_1b7840;
        case 0x1b7844u: goto label_1b7844;
        case 0x1b7848u: goto label_1b7848;
        case 0x1b784cu: goto label_1b784c;
        case 0x1b7850u: goto label_1b7850;
        case 0x1b7854u: goto label_1b7854;
        case 0x1b7858u: goto label_1b7858;
        case 0x1b785cu: goto label_1b785c;
        case 0x1b7860u: goto label_1b7860;
        case 0x1b7864u: goto label_1b7864;
        case 0x1b7868u: goto label_1b7868;
        case 0x1b786cu: goto label_1b786c;
        case 0x1b7870u: goto label_1b7870;
        case 0x1b7874u: goto label_1b7874;
        case 0x1b7878u: goto label_1b7878;
        case 0x1b787cu: goto label_1b787c;
        case 0x1b7880u: goto label_1b7880;
        case 0x1b7884u: goto label_1b7884;
        case 0x1b7888u: goto label_1b7888;
        case 0x1b788cu: goto label_1b788c;
        case 0x1b7890u: goto label_1b7890;
        case 0x1b7894u: goto label_1b7894;
        case 0x1b7898u: goto label_1b7898;
        case 0x1b789cu: goto label_1b789c;
        default: break;
    }

    ctx->pc = 0x1b7818u;

label_1b7818:
    // 0x1b7818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b781c:
    // 0x1b781c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b7820:
    // 0x1b7820: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b7824:
    // 0x1b7824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b7824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b7828:
    // 0x1b7828: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b782c:
    // 0x1b782c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b782cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b7830:
    // 0x1b7830: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b7830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7834:
    // 0x1b7834: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b7834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b7838:
    // 0x1b7838: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b7838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b783c:
    // 0x1b783c: 0x40f809  jalr        $v0
label_1b7840:
    if (ctx->pc == 0x1B7840u) {
        ctx->pc = 0x1B7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B783Cu;
        // 0x1b7840: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7844u;
        goto label_1b7844;
    }
    ctx->pc = 0x1B783Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B7844u);
        ctx->pc = 0x1B7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B783Cu;
        // 0x1b7840: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B783Cu, 0x1B7844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7844u;
label_1b7844:
    // 0x1b7844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7848:
    // 0x1b7848: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b784c:
    if (ctx->pc == 0x1B784Cu) {
        ctx->pc = 0x1B784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7848u;
        // 0x1b784c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7850u;
        goto label_1b7850;
    }
    ctx->pc = 0x1B7848u;
    {
        const bool branch_taken_0x1b7848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7848u;
        // 0x1b784c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7848) {
            ctx->pc = 0x1B7880u;
            goto label_1b7880;
        }
    }
    ctx->pc = 0x1B7850u;
label_1b7850:
    // 0x1b7850: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b7850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7854:
    // 0x1b7854: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x1b7854u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b7858:
    // 0x1b7858: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x1b7858u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b785c:
    // 0x1b785c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x1b785cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_1b7860:
    // 0x1b7860: 0x2463006  srlv        $a2, $a2, $s2
    ctx->pc = 0x1b7860u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
label_1b7864:
    // 0x1b7864: 0x1e0f809  jalr        $t7
label_1b7868:
    if (ctx->pc == 0x1B7868u) {
        ctx->pc = 0x1B7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7864u;
        // 0x1b7868: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B786Cu;
        goto label_1b786c;
    }
    ctx->pc = 0x1B7864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B786Cu);
        ctx->pc = 0x1B7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7864u;
        // 0x1b7868: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7864u, 0x1B786Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B786Cu;
label_1b786c:
    // 0x1b786c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b786cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7870:
    // 0x1b7870: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1b7870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1b7874:
    // 0x1b7874: 0x1e0f809  jalr        $t7
label_1b7878:
    if (ctx->pc == 0x1B7878u) {
        ctx->pc = 0x1B7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7874u;
        // 0x1b7878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B787Cu;
        goto label_1b787c;
    }
    ctx->pc = 0x1B7874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B787Cu);
        ctx->pc = 0x1B7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7874u;
        // 0x1b7878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7874u, 0x1B787Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B787Cu;
label_1b787c:
    // 0x1b787c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b787cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7880:
    // 0x1b7880: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7884:
    // 0x1b7884: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b7884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b7888:
    // 0x1b7888: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b788c:
    // 0x1b788c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b788cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b7890:
    // 0x1b7890: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b7890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b7894:
    // 0x1b7894: 0x3e00008  jr          $ra
label_1b7898:
    if (ctx->pc == 0x1B7898u) {
        ctx->pc = 0x1B7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7894u;
        // 0x1b7898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B789Cu;
        goto label_1b789c;
    }
    ctx->pc = 0x1B7894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7894u;
        // 0x1b7898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B789Cu;
label_1b789c:
    // 0x1b789c: 0x0  nop
    ctx->pc = 0x1b789cu;
    // NOP
    ctx->pc = 0x1b78a0u;
}
