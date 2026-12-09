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

// Function: sub_0023D7F8
// Address: 0x23d7f8 - 0x23da18
void sub_0023D7F8_0x23d7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D7F8_0x23d7f8");
#endif

    switch (ctx->pc) {
        case 0x23d7f8u: goto label_23d7f8;
        case 0x23d7fcu: goto label_23d7fc;
        case 0x23d800u: goto label_23d800;
        case 0x23d804u: goto label_23d804;
        case 0x23d808u: goto label_23d808;
        case 0x23d80cu: goto label_23d80c;
        case 0x23d810u: goto label_23d810;
        case 0x23d814u: goto label_23d814;
        case 0x23d818u: goto label_23d818;
        case 0x23d81cu: goto label_23d81c;
        case 0x23d820u: goto label_23d820;
        case 0x23d824u: goto label_23d824;
        case 0x23d828u: goto label_23d828;
        case 0x23d82cu: goto label_23d82c;
        case 0x23d830u: goto label_23d830;
        case 0x23d834u: goto label_23d834;
        case 0x23d838u: goto label_23d838;
        case 0x23d83cu: goto label_23d83c;
        case 0x23d840u: goto label_23d840;
        case 0x23d844u: goto label_23d844;
        case 0x23d848u: goto label_23d848;
        case 0x23d84cu: goto label_23d84c;
        case 0x23d850u: goto label_23d850;
        case 0x23d854u: goto label_23d854;
        case 0x23d858u: goto label_23d858;
        case 0x23d85cu: goto label_23d85c;
        case 0x23d860u: goto label_23d860;
        case 0x23d864u: goto label_23d864;
        case 0x23d868u: goto label_23d868;
        case 0x23d86cu: goto label_23d86c;
        case 0x23d870u: goto label_23d870;
        case 0x23d874u: goto label_23d874;
        case 0x23d878u: goto label_23d878;
        case 0x23d87cu: goto label_23d87c;
        case 0x23d880u: goto label_23d880;
        case 0x23d884u: goto label_23d884;
        case 0x23d888u: goto label_23d888;
        case 0x23d88cu: goto label_23d88c;
        case 0x23d890u: goto label_23d890;
        case 0x23d894u: goto label_23d894;
        case 0x23d898u: goto label_23d898;
        case 0x23d89cu: goto label_23d89c;
        case 0x23d8a0u: goto label_23d8a0;
        case 0x23d8a4u: goto label_23d8a4;
        case 0x23d8a8u: goto label_23d8a8;
        case 0x23d8acu: goto label_23d8ac;
        case 0x23d8b0u: goto label_23d8b0;
        case 0x23d8b4u: goto label_23d8b4;
        case 0x23d8b8u: goto label_23d8b8;
        case 0x23d8bcu: goto label_23d8bc;
        case 0x23d8c0u: goto label_23d8c0;
        case 0x23d8c4u: goto label_23d8c4;
        case 0x23d8c8u: goto label_23d8c8;
        case 0x23d8ccu: goto label_23d8cc;
        case 0x23d8d0u: goto label_23d8d0;
        case 0x23d8d4u: goto label_23d8d4;
        case 0x23d8d8u: goto label_23d8d8;
        case 0x23d8dcu: goto label_23d8dc;
        case 0x23d8e0u: goto label_23d8e0;
        case 0x23d8e4u: goto label_23d8e4;
        case 0x23d8e8u: goto label_23d8e8;
        case 0x23d8ecu: goto label_23d8ec;
        case 0x23d8f0u: goto label_23d8f0;
        case 0x23d8f4u: goto label_23d8f4;
        case 0x23d8f8u: goto label_23d8f8;
        case 0x23d8fcu: goto label_23d8fc;
        case 0x23d900u: goto label_23d900;
        case 0x23d904u: goto label_23d904;
        case 0x23d908u: goto label_23d908;
        case 0x23d90cu: goto label_23d90c;
        case 0x23d910u: goto label_23d910;
        case 0x23d914u: goto label_23d914;
        case 0x23d918u: goto label_23d918;
        case 0x23d91cu: goto label_23d91c;
        case 0x23d920u: goto label_23d920;
        case 0x23d924u: goto label_23d924;
        case 0x23d928u: goto label_23d928;
        case 0x23d92cu: goto label_23d92c;
        case 0x23d930u: goto label_23d930;
        case 0x23d934u: goto label_23d934;
        case 0x23d938u: goto label_23d938;
        case 0x23d93cu: goto label_23d93c;
        case 0x23d940u: goto label_23d940;
        case 0x23d944u: goto label_23d944;
        case 0x23d948u: goto label_23d948;
        case 0x23d94cu: goto label_23d94c;
        case 0x23d950u: goto label_23d950;
        case 0x23d954u: goto label_23d954;
        case 0x23d958u: goto label_23d958;
        case 0x23d95cu: goto label_23d95c;
        case 0x23d960u: goto label_23d960;
        case 0x23d964u: goto label_23d964;
        case 0x23d968u: goto label_23d968;
        case 0x23d96cu: goto label_23d96c;
        case 0x23d970u: goto label_23d970;
        case 0x23d974u: goto label_23d974;
        case 0x23d978u: goto label_23d978;
        case 0x23d97cu: goto label_23d97c;
        case 0x23d980u: goto label_23d980;
        case 0x23d984u: goto label_23d984;
        case 0x23d988u: goto label_23d988;
        case 0x23d98cu: goto label_23d98c;
        case 0x23d990u: goto label_23d990;
        case 0x23d994u: goto label_23d994;
        case 0x23d998u: goto label_23d998;
        case 0x23d99cu: goto label_23d99c;
        case 0x23d9a0u: goto label_23d9a0;
        case 0x23d9a4u: goto label_23d9a4;
        case 0x23d9a8u: goto label_23d9a8;
        case 0x23d9acu: goto label_23d9ac;
        case 0x23d9b0u: goto label_23d9b0;
        case 0x23d9b4u: goto label_23d9b4;
        case 0x23d9b8u: goto label_23d9b8;
        case 0x23d9bcu: goto label_23d9bc;
        case 0x23d9c0u: goto label_23d9c0;
        case 0x23d9c4u: goto label_23d9c4;
        case 0x23d9c8u: goto label_23d9c8;
        case 0x23d9ccu: goto label_23d9cc;
        case 0x23d9d0u: goto label_23d9d0;
        case 0x23d9d4u: goto label_23d9d4;
        case 0x23d9d8u: goto label_23d9d8;
        case 0x23d9dcu: goto label_23d9dc;
        case 0x23d9e0u: goto label_23d9e0;
        case 0x23d9e4u: goto label_23d9e4;
        case 0x23d9e8u: goto label_23d9e8;
        case 0x23d9ecu: goto label_23d9ec;
        case 0x23d9f0u: goto label_23d9f0;
        case 0x23d9f4u: goto label_23d9f4;
        case 0x23d9f8u: goto label_23d9f8;
        case 0x23d9fcu: goto label_23d9fc;
        case 0x23da00u: goto label_23da00;
        case 0x23da04u: goto label_23da04;
        case 0x23da08u: goto label_23da08;
        case 0x23da0cu: goto label_23da0c;
        case 0x23da10u: goto label_23da10;
        case 0x23da14u: goto label_23da14;
        default: break;
    }

    ctx->pc = 0x23d7f8u;

label_23d7f8:
    // 0x23d7f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x23d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_23d7fc:
    // 0x23d7fc: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x23d7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_23d800:
    // 0x23d800: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x23d800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_23d804:
    // 0x23d804: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x23d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_23d808:
    // 0x23d808: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23d808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23d80c:
    // 0x23d80c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x23d80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_23d810:
    // 0x23d810: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x23d810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23d814:
    // 0x23d814: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x23d814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_23d818:
    // 0x23d818: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x23d818u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d81c:
    // 0x23d81c: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x23d81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_23d820:
    // 0x23d820: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x23d820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_23d824:
    // 0x23d824: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x23d824u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23d828:
    // 0x23d828: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_23d82c:
    if (ctx->pc == 0x23D82Cu) {
        ctx->pc = 0x23D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D828u;
        // 0x23d82c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D830u;
        goto label_23d830;
    }
    ctx->pc = 0x23D828u;
    {
        const bool branch_taken_0x23d828 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D828u;
        // 0x23d82c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d828) {
            ctx->pc = 0x23D840u;
            goto label_23d840;
        }
    }
    ctx->pc = 0x23D830u;
label_23d830:
    // 0x23d830: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x23d830u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_23d834:
    // 0x23d834: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23d834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23d838:
    // 0x23d838: 0x1e0f809  jalr        $t7
label_23d83c:
    if (ctx->pc == 0x23D83Cu) {
        ctx->pc = 0x23D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D838u;
        // 0x23d83c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D840u;
        goto label_23d840;
    }
    ctx->pc = 0x23D838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D840u);
        ctx->pc = 0x23D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D838u;
        // 0x23d83c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D838u, 0x23D840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D840u;
label_23d840:
    // 0x23d840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x23d840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_23d844:
    // 0x23d844: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23d844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23d848:
    // 0x23d848: 0xc08f544  jal         func_23D510
label_23d84c:
    if (ctx->pc == 0x23D84Cu) {
        ctx->pc = 0x23D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D848u;
        // 0x23d84c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D850u;
        goto label_23d850;
    }
    ctx->pc = 0x23D848u;
    SET_GPR_U32(ctx, 31, 0x23D850u);
    ctx->pc = 0x23D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D848u;
    // 0x23d84c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D510u, 0x23D848u, 0x23D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D850u;
label_23d850:
    // 0x23d850: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d854:
    // 0x23d854: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23d858:
    if (ctx->pc == 0x23D858u) {
        ctx->pc = 0x23D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D854u;
        // 0x23d858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D85Cu;
        goto label_23d85c;
    }
    ctx->pc = 0x23D854u;
    {
        const bool branch_taken_0x23d854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D854u;
        // 0x23d858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d854) {
            ctx->pc = 0x23D8A8u;
            goto label_23d8a8;
        }
    }
    ctx->pc = 0x23D85Cu;
label_23d85c:
    // 0x23d85c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d85cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d860:
    // 0x23d860: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23d860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23d864:
    // 0x23d864: 0x1e0f809  jalr        $t7
label_23d868:
    if (ctx->pc == 0x23D868u) {
        ctx->pc = 0x23D86Cu;
        goto label_23d86c;
    }
    ctx->pc = 0x23D864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D86Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D864u, 0x23D86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D86Cu;
label_23d86c:
    // 0x23d86c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d870:
    // 0x23d870: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d874:
    // 0x23d874: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23d874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23d878:
    // 0x23d878: 0x40f809  jalr        $v0
label_23d87c:
    if (ctx->pc == 0x23D87Cu) {
        ctx->pc = 0x23D880u;
        goto label_23d880;
    }
    ctx->pc = 0x23D878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D880u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D878u, 0x23D880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D880u;
label_23d880:
    // 0x23d880: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23d884:
    if (ctx->pc == 0x23D884u) {
        ctx->pc = 0x23D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D880u;
        // 0x23d884: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D888u;
        goto label_23d888;
    }
    ctx->pc = 0x23D880u;
    {
        const bool branch_taken_0x23d880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d880) {
            ctx->pc = 0x23D884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D880u;
            // 0x23d884: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D8A8u;
            goto label_23d8a8;
        }
    }
    ctx->pc = 0x23D888u;
label_23d888:
    // 0x23d888: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d88c:
    // 0x23d88c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23d890:
    if (ctx->pc == 0x23D890u) {
        ctx->pc = 0x23D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D88Cu;
        // 0x23d890: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D894u;
        goto label_23d894;
    }
    ctx->pc = 0x23D88Cu;
    {
        const bool branch_taken_0x23d88c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d88c) {
            ctx->pc = 0x23D890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D88Cu;
            // 0x23d890: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D8A8u;
            goto label_23d8a8;
        }
    }
    ctx->pc = 0x23D894u;
label_23d894:
    // 0x23d894: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d898:
    // 0x23d898: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23d898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23d89c:
    // 0x23d89c: 0x1e0f809  jalr        $t7
label_23d8a0:
    if (ctx->pc == 0x23D8A0u) {
        ctx->pc = 0x23D8A4u;
        goto label_23d8a4;
    }
    ctx->pc = 0x23D89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D8A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D89Cu, 0x23D8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D8A4u;
label_23d8a4:
    // 0x23d8a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23d8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23d8a8:
    // 0x23d8a8: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
label_23d8ac:
    if (ctx->pc == 0x23D8ACu) {
        ctx->pc = 0x23D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8A8u;
        // 0x23d8ac: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8B0u;
        goto label_23d8b0;
    }
    ctx->pc = 0x23D8A8u;
    {
        const bool branch_taken_0x23d8a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8A8u;
        // 0x23d8ac: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8a8) {
            ctx->pc = 0x23D9F0u;
            goto label_23d9f0;
        }
    }
    ctx->pc = 0x23D8B0u;
label_23d8b0:
    // 0x23d8b0: 0x26b20014  addiu       $s2, $s5, 0x14
    ctx->pc = 0x23d8b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
label_23d8b4:
    // 0x23d8b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d8b8:
    // 0x23d8b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23d8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23d8bc:
    // 0x23d8bc: 0xc08fa6a  jal         func_23E9A8
label_23d8c0:
    if (ctx->pc == 0x23D8C0u) {
        ctx->pc = 0x23D8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8BCu;
        // 0x23d8c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8C4u;
        goto label_23d8c4;
    }
    ctx->pc = 0x23D8BCu;
    SET_GPR_U32(ctx, 31, 0x23D8C4u);
    ctx->pc = 0x23D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D8BCu;
    // 0x23d8c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E9A8u, 0x23D8BCu, 0x23D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8C4u;
label_23d8c4:
    // 0x23d8c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23d8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23d8c8:
    // 0x23d8c8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x23d8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_23d8cc:
    // 0x23d8cc: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x23d8ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d8d0:
    // 0x23d8d0: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_23d8d4:
    if (ctx->pc == 0x23D8D4u) {
        ctx->pc = 0x23D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8D0u;
        // 0x23d8d4: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8D8u;
        goto label_23d8d8;
    }
    ctx->pc = 0x23D8D0u;
    {
        const bool branch_taken_0x23d8d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8D0u;
        // 0x23d8d4: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8d0) {
            ctx->pc = 0x23D8F0u;
            goto label_23d8f0;
        }
    }
    ctx->pc = 0x23D8D8u;
label_23d8d8:
    // 0x23d8d8: 0x25a50010  addiu       $a1, $t5, 0x10
    ctx->pc = 0x23d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_23d8dc:
    // 0x23d8dc: 0xc08f50e  jal         func_23D438
label_23d8e0:
    if (ctx->pc == 0x23D8E0u) {
        ctx->pc = 0x23D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8DCu;
        // 0x23d8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8E4u;
        goto label_23d8e4;
    }
    ctx->pc = 0x23D8DCu;
    SET_GPR_U32(ctx, 31, 0x23D8E4u);
    ctx->pc = 0x23D8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D8DCu;
    // 0x23d8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23D8DCu, 0x23D8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8E4u;
label_23d8e4:
    // 0x23d8e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23d8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_23d8e8:
    // 0x23d8e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_23d8ec:
    if (ctx->pc == 0x23D8ECu) {
        ctx->pc = 0x23D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8E8u;
        // 0x23d8ec: 0x8fad0000  lw          $t5, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8F0u;
        goto label_23d8f0;
    }
    ctx->pc = 0x23D8E8u;
    {
        const bool branch_taken_0x23d8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8E8u;
        // 0x23d8ec: 0x8fad0000  lw          $t5, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8e8) {
            ctx->pc = 0x23D8F4u;
            goto label_23d8f4;
        }
    }
    ctx->pc = 0x23D8F0u;
label_23d8f0:
    // 0x23d8f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x23d8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d8f4:
    // 0x23d8f4: 0x320f00ff  andi        $t7, $s0, 0xFF
    ctx->pc = 0x23d8f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_23d8f8:
    // 0x23d8f8: 0x51e0001a  beql        $t7, $zero, . + 4 + (0x1A << 2)
label_23d8fc:
    if (ctx->pc == 0x23D8FCu) {
        ctx->pc = 0x23D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8F8u;
        // 0x23d8fc: 0x25a40020  addiu       $a0, $t5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D900u;
        goto label_23d900;
    }
    ctx->pc = 0x23D8F8u;
    {
        const bool branch_taken_0x23d8f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d8f8) {
            ctx->pc = 0x23D8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D8F8u;
            // 0x23d8fc: 0x25a40020  addiu       $a0, $t5, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D964u;
            goto label_23d964;
        }
    }
    ctx->pc = 0x23D900u;
label_23d900:
    // 0x23d900: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x23d900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_23d904:
    // 0x23d904: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x23d904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_23d908:
    // 0x23d908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23d90c:
    // 0x23d90c: 0xc08ef5e  jal         func_23BD78
label_23d910:
    if (ctx->pc == 0x23D910u) {
        ctx->pc = 0x23D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D90Cu;
        // 0x23d910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D914u;
        goto label_23d914;
    }
    ctx->pc = 0x23D90Cu;
    SET_GPR_U32(ctx, 31, 0x23D914u);
    ctx->pc = 0x23D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D90Cu;
    // 0x23d910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x23D90Cu, 0x23D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D914u;
label_23d914:
    // 0x23d914: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x23d914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23d918:
    // 0x23d918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23d918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d91c:
    // 0x23d91c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23d91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23d920:
    // 0x23d920: 0xc08f9ee  jal         func_23E7B8
label_23d924:
    if (ctx->pc == 0x23D924u) {
        ctx->pc = 0x23D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D920u;
        // 0x23d924: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D928u;
        goto label_23d928;
    }
    ctx->pc = 0x23D920u;
    SET_GPR_U32(ctx, 31, 0x23D928u);
    ctx->pc = 0x23D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D920u;
    // 0x23d924: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E7B8u, 0x23D920u, 0x23D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D928u;
label_23d928:
    // 0x23d928: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x23d928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d92c:
    // 0x23d92c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23d92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23d930:
    // 0x23d930: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x23d930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_23d934:
    // 0x23d934: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23d934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d938:
    // 0x23d938: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x23d938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_23d93c:
    // 0x23d93c: 0xc08fa88  jal         func_23EA20
label_23d940:
    if (ctx->pc == 0x23D940u) {
        ctx->pc = 0x23D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D93Cu;
        // 0x23d940: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D944u;
        goto label_23d944;
    }
    ctx->pc = 0x23D93Cu;
    SET_GPR_U32(ctx, 31, 0x23D944u);
    ctx->pc = 0x23D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D93Cu;
    // 0x23d940: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EA20u, 0x23D93Cu, 0x23D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D944u;
label_23d944:
    // 0x23d944: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x23d944u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23d948:
    // 0x23d948: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x23d948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23d94c:
    // 0x23d94c: 0xc08eed0  jal         func_23BB40
label_23d950:
    if (ctx->pc == 0x23D950u) {
        ctx->pc = 0x23D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D94Cu;
        // 0x23d950: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D954u;
        goto label_23d954;
    }
    ctx->pc = 0x23D94Cu;
    SET_GPR_U32(ctx, 31, 0x23D954u);
    ctx->pc = 0x23D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D94Cu;
    // 0x23d950: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23D94Cu, 0x23D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D954u;
label_23d954:
    // 0x23d954: 0xc08eed0  jal         func_23BB40
label_23d958:
    if (ctx->pc == 0x23D958u) {
        ctx->pc = 0x23D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D954u;
        // 0x23d958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D95Cu;
        goto label_23d95c;
    }
    ctx->pc = 0x23D954u;
    SET_GPR_U32(ctx, 31, 0x23D95Cu);
    ctx->pc = 0x23D958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D954u;
    // 0x23d958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23D954u, 0x23D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D95Cu;
label_23d95c:
    // 0x23d95c: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x23d95cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d960:
    // 0x23d960: 0x25a40020  addiu       $a0, $t5, 0x20
    ctx->pc = 0x23d960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
label_23d964:
    // 0x23d964: 0xc08ef32  jal         func_23BCC8
label_23d968:
    if (ctx->pc == 0x23D968u) {
        ctx->pc = 0x23D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D964u;
        // 0x23d968: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D96Cu;
        goto label_23d96c;
    }
    ctx->pc = 0x23D964u;
    SET_GPR_U32(ctx, 31, 0x23D96Cu);
    ctx->pc = 0x23D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D964u;
    // 0x23d968: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23D964u, 0x23D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D96Cu;
label_23d96c:
    // 0x23d96c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x23d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_23d970:
    // 0x23d970: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d974:
    // 0x23d974: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x23d974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_23d978:
    // 0x23d978: 0x40f809  jalr        $v0
label_23d97c:
    if (ctx->pc == 0x23D97Cu) {
        ctx->pc = 0x23D980u;
        goto label_23d980;
    }
    ctx->pc = 0x23D978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D980u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D978u, 0x23D980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D980u;
label_23d980:
    // 0x23d980: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_23d984:
    if (ctx->pc == 0x23D984u) {
        ctx->pc = 0x23D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D980u;
        // 0x23d984: 0x24440098  addiu       $a0, $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D988u;
        goto label_23d988;
    }
    ctx->pc = 0x23D980u;
    {
        const bool branch_taken_0x23d980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D980u;
        // 0x23d984: 0x24440098  addiu       $a0, $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d980) {
            ctx->pc = 0x23D9ECu;
            goto label_23d9ec;
        }
    }
    ctx->pc = 0x23D988u;
label_23d988:
    // 0x23d988: 0xc08f33c  jal         func_23CCF0
label_23d98c:
    if (ctx->pc == 0x23D98Cu) {
        ctx->pc = 0x23D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D988u;
        // 0x23d98c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D990u;
        goto label_23d990;
    }
    ctx->pc = 0x23D988u;
    SET_GPR_U32(ctx, 31, 0x23D990u);
    ctx->pc = 0x23D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D988u;
    // 0x23d98c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x23D988u, 0x23D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D990u;
label_23d990:
    // 0x23d990: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_23d994:
    if (ctx->pc == 0x23D994u) {
        ctx->pc = 0x23D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D990u;
        // 0x23d994: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D998u;
        goto label_23d998;
    }
    ctx->pc = 0x23D990u;
    {
        const bool branch_taken_0x23d990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d990) {
            ctx->pc = 0x23D994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D990u;
            // 0x23d994: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D9F0u;
            goto label_23d9f0;
        }
    }
    ctx->pc = 0x23D998u;
label_23d998:
    // 0x23d998: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x23d998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_23d99c:
    // 0x23d99c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_23d9a0:
    if (ctx->pc == 0x23D9A0u) {
        ctx->pc = 0x23D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D99Cu;
        // 0x23d9a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D9A4u;
        goto label_23d9a4;
    }
    ctx->pc = 0x23D99Cu;
    {
        const bool branch_taken_0x23d99c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D99Cu;
        // 0x23d9a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d99c) {
            ctx->pc = 0x23D9BCu;
            goto label_23d9bc;
        }
    }
    ctx->pc = 0x23D9A4u;
label_23d9a4:
    // 0x23d9a4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x23d9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_23d9a8:
    // 0x23d9a8: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x23d9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_23d9ac:
    // 0x23d9ac: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x23d9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_23d9b0:
    // 0x23d9b0: 0x24c681d0  addiu       $a2, $a2, -0x7E30
    ctx->pc = 0x23d9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934992));
label_23d9b4:
    // 0x23d9b4: 0xc07b2c6  jal         func_1ECB18
label_23d9b8:
    if (ctx->pc == 0x23D9B8u) {
        ctx->pc = 0x23D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9B4u;
        // 0x23d9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D9BCu;
        goto label_23d9bc;
    }
    ctx->pc = 0x23D9B4u;
    SET_GPR_U32(ctx, 31, 0x23D9BCu);
    ctx->pc = 0x23D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D9B4u;
    // 0x23d9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x23D9B4u, 0x23D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9BCu;
label_23d9bc:
    // 0x23d9bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_23d9c0:
    if (ctx->pc == 0x23D9C0u) {
        ctx->pc = 0x23D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9BCu;
        // 0x23d9c0: 0x8eae0000  lw          $t6, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D9C4u;
        goto label_23d9c4;
    }
    ctx->pc = 0x23D9BCu;
    {
        const bool branch_taken_0x23d9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d9bc) {
            ctx->pc = 0x23D9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D9BCu;
            // 0x23d9c0: 0x8eae0000  lw          $t6, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D9DCu;
            goto label_23d9dc;
        }
    }
    ctx->pc = 0x23D9C4u;
label_23d9c4:
    // 0x23d9c4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x23d9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_23d9c8:
    // 0x23d9c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d9cc:
    // 0x23d9cc: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x23d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_23d9d0:
    // 0x23d9d0: 0x40f809  jalr        $v0
label_23d9d4:
    if (ctx->pc == 0x23D9D4u) {
        ctx->pc = 0x23D9D8u;
        goto label_23d9d8;
    }
    ctx->pc = 0x23D9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D9D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D9D0u, 0x23D9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D9D8u;
label_23d9d8:
    // 0x23d9d8: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x23d9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_23d9dc:
    // 0x23d9dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x23d9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_23d9e0:
    // 0x23d9e0: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x23d9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_23d9e4:
    // 0x23d9e4: 0x1e0f809  jalr        $t7
label_23d9e8:
    if (ctx->pc == 0x23D9E8u) {
        ctx->pc = 0x23D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9E4u;
        // 0x23d9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D9ECu;
        goto label_23d9ec;
    }
    ctx->pc = 0x23D9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D9ECu);
        ctx->pc = 0x23D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9E4u;
        // 0x23d9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D9E4u, 0x23D9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D9ECu;
label_23d9ec:
    // 0x23d9ec: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x23d9ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_23d9f0:
    // 0x23d9f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d9f4:
    // 0x23d9f4: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x23d9f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_23d9f8:
    // 0x23d9f8: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x23d9f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23d9fc:
    // 0x23d9fc: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x23d9fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_23da00:
    // 0x23da00: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x23da00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_23da04:
    // 0x23da04: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x23da04u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_23da08:
    // 0x23da08: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x23da08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_23da0c:
    // 0x23da0c: 0x3e00008  jr          $ra
label_23da10:
    if (ctx->pc == 0x23DA10u) {
        ctx->pc = 0x23DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA0Cu;
        // 0x23da10: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA14u;
        goto label_23da14;
    }
    ctx->pc = 0x23DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA0Cu;
        // 0x23da10: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DA14u;
label_23da14:
    // 0x23da14: 0x0  nop
    ctx->pc = 0x23da14u;
    // NOP
    ctx->pc = 0x23da18u;
}
