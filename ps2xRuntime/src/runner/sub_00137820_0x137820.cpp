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

// Function: sub_00137820
// Address: 0x137820 - 0x1379e0
void sub_00137820_0x137820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137820_0x137820");
#endif

    switch (ctx->pc) {
        case 0x137820u: goto label_137820;
        case 0x137824u: goto label_137824;
        case 0x137828u: goto label_137828;
        case 0x13782cu: goto label_13782c;
        case 0x137830u: goto label_137830;
        case 0x137834u: goto label_137834;
        case 0x137838u: goto label_137838;
        case 0x13783cu: goto label_13783c;
        case 0x137840u: goto label_137840;
        case 0x137844u: goto label_137844;
        case 0x137848u: goto label_137848;
        case 0x13784cu: goto label_13784c;
        case 0x137850u: goto label_137850;
        case 0x137854u: goto label_137854;
        case 0x137858u: goto label_137858;
        case 0x13785cu: goto label_13785c;
        case 0x137860u: goto label_137860;
        case 0x137864u: goto label_137864;
        case 0x137868u: goto label_137868;
        case 0x13786cu: goto label_13786c;
        case 0x137870u: goto label_137870;
        case 0x137874u: goto label_137874;
        case 0x137878u: goto label_137878;
        case 0x13787cu: goto label_13787c;
        case 0x137880u: goto label_137880;
        case 0x137884u: goto label_137884;
        case 0x137888u: goto label_137888;
        case 0x13788cu: goto label_13788c;
        case 0x137890u: goto label_137890;
        case 0x137894u: goto label_137894;
        case 0x137898u: goto label_137898;
        case 0x13789cu: goto label_13789c;
        case 0x1378a0u: goto label_1378a0;
        case 0x1378a4u: goto label_1378a4;
        case 0x1378a8u: goto label_1378a8;
        case 0x1378acu: goto label_1378ac;
        case 0x1378b0u: goto label_1378b0;
        case 0x1378b4u: goto label_1378b4;
        case 0x1378b8u: goto label_1378b8;
        case 0x1378bcu: goto label_1378bc;
        case 0x1378c0u: goto label_1378c0;
        case 0x1378c4u: goto label_1378c4;
        case 0x1378c8u: goto label_1378c8;
        case 0x1378ccu: goto label_1378cc;
        case 0x1378d0u: goto label_1378d0;
        case 0x1378d4u: goto label_1378d4;
        case 0x1378d8u: goto label_1378d8;
        case 0x1378dcu: goto label_1378dc;
        case 0x1378e0u: goto label_1378e0;
        case 0x1378e4u: goto label_1378e4;
        case 0x1378e8u: goto label_1378e8;
        case 0x1378ecu: goto label_1378ec;
        case 0x1378f0u: goto label_1378f0;
        case 0x1378f4u: goto label_1378f4;
        case 0x1378f8u: goto label_1378f8;
        case 0x1378fcu: goto label_1378fc;
        case 0x137900u: goto label_137900;
        case 0x137904u: goto label_137904;
        case 0x137908u: goto label_137908;
        case 0x13790cu: goto label_13790c;
        case 0x137910u: goto label_137910;
        case 0x137914u: goto label_137914;
        case 0x137918u: goto label_137918;
        case 0x13791cu: goto label_13791c;
        case 0x137920u: goto label_137920;
        case 0x137924u: goto label_137924;
        case 0x137928u: goto label_137928;
        case 0x13792cu: goto label_13792c;
        case 0x137930u: goto label_137930;
        case 0x137934u: goto label_137934;
        case 0x137938u: goto label_137938;
        case 0x13793cu: goto label_13793c;
        case 0x137940u: goto label_137940;
        case 0x137944u: goto label_137944;
        case 0x137948u: goto label_137948;
        case 0x13794cu: goto label_13794c;
        case 0x137950u: goto label_137950;
        case 0x137954u: goto label_137954;
        case 0x137958u: goto label_137958;
        case 0x13795cu: goto label_13795c;
        case 0x137960u: goto label_137960;
        case 0x137964u: goto label_137964;
        case 0x137968u: goto label_137968;
        case 0x13796cu: goto label_13796c;
        case 0x137970u: goto label_137970;
        case 0x137974u: goto label_137974;
        case 0x137978u: goto label_137978;
        case 0x13797cu: goto label_13797c;
        case 0x137980u: goto label_137980;
        case 0x137984u: goto label_137984;
        case 0x137988u: goto label_137988;
        case 0x13798cu: goto label_13798c;
        case 0x137990u: goto label_137990;
        case 0x137994u: goto label_137994;
        case 0x137998u: goto label_137998;
        case 0x13799cu: goto label_13799c;
        case 0x1379a0u: goto label_1379a0;
        case 0x1379a4u: goto label_1379a4;
        case 0x1379a8u: goto label_1379a8;
        case 0x1379acu: goto label_1379ac;
        case 0x1379b0u: goto label_1379b0;
        case 0x1379b4u: goto label_1379b4;
        case 0x1379b8u: goto label_1379b8;
        case 0x1379bcu: goto label_1379bc;
        case 0x1379c0u: goto label_1379c0;
        case 0x1379c4u: goto label_1379c4;
        case 0x1379c8u: goto label_1379c8;
        case 0x1379ccu: goto label_1379cc;
        case 0x1379d0u: goto label_1379d0;
        case 0x1379d4u: goto label_1379d4;
        case 0x1379d8u: goto label_1379d8;
        case 0x1379dcu: goto label_1379dc;
        default: break;
    }

    ctx->pc = 0x137820u;

label_137820:
    // 0x137820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_137824:
    // 0x137824: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137828:
    // 0x137828: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x137828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13782c:
    // 0x13782c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13782cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_137830:
    // 0x137830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_137834:
    // 0x137834: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x137834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_137838:
    // 0x137838: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x137838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_13783c:
    // 0x13783c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x13783cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_137840:
    // 0x137840: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x137840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_137844:
    // 0x137844: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x137844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137848:
    // 0x137848: 0x15c00008  bnez        $t6, . + 4 + (0x8 << 2)
label_13784c:
    if (ctx->pc == 0x13784Cu) {
        ctx->pc = 0x13784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137848u;
        // 0x13784c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137850u;
        goto label_137850;
    }
    ctx->pc = 0x137848u;
    {
        const bool branch_taken_0x137848 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x13784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137848u;
        // 0x13784c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137848) {
            ctx->pc = 0x13786Cu;
            goto label_13786c;
        }
    }
    ctx->pc = 0x137850u;
label_137850:
    // 0x137850: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x137850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137854:
    // 0x137854: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x137854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_137858:
    // 0x137858: 0x40f809  jalr        $v0
label_13785c:
    if (ctx->pc == 0x13785Cu) {
        ctx->pc = 0x137860u;
        goto label_137860;
    }
    ctx->pc = 0x137858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137860u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137858u, 0x137860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137860u;
label_137860:
    // 0x137860: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x137860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_137864:
    // 0x137864: 0xc04de9e  jal         func_137A78
label_137868:
    if (ctx->pc == 0x137868u) {
        ctx->pc = 0x137868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137864u;
        // 0x137868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13786Cu;
        goto label_13786c;
    }
    ctx->pc = 0x137864u;
    SET_GPR_U32(ctx, 31, 0x13786Cu);
    ctx->pc = 0x137868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137864u;
    // 0x137868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A78u, 0x137864u, 0x13786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13786Cu;
label_13786c:
    // 0x13786c: 0xc04ddfa  jal         func_1377E8
label_137870:
    if (ctx->pc == 0x137870u) {
        ctx->pc = 0x137870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13786Cu;
        // 0x137870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137874u;
        goto label_137874;
    }
    ctx->pc = 0x13786Cu;
    SET_GPR_U32(ctx, 31, 0x137874u);
    ctx->pc = 0x137870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13786Cu;
    // 0x137870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377E8u, 0x13786Cu, 0x137874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137874u;
label_137874:
    // 0x137874: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_137878:
    if (ctx->pc == 0x137878u) {
        ctx->pc = 0x137878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137874u;
        // 0x137878: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13787Cu;
        goto label_13787c;
    }
    ctx->pc = 0x137874u;
    {
        const bool branch_taken_0x137874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137874u;
        // 0x137878: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137874) {
            ctx->pc = 0x13792Cu;
            goto label_13792c;
        }
    }
    ctx->pc = 0x13787Cu;
label_13787c:
    // 0x13787c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x13787cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_137880:
    // 0x137880: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x137880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137884:
    // 0x137884: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x137884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_137888:
    // 0x137888: 0x40f809  jalr        $v0
label_13788c:
    if (ctx->pc == 0x13788Cu) {
        ctx->pc = 0x13788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137888u;
        // 0x13788c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137890u;
        goto label_137890;
    }
    ctx->pc = 0x137888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137890u);
        ctx->pc = 0x13788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137888u;
        // 0x13788c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137888u, 0x137890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137890u;
label_137890:
    // 0x137890: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_137894:
    if (ctx->pc == 0x137894u) {
        ctx->pc = 0x137894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137890u;
        // 0x137894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137898u;
        goto label_137898;
    }
    ctx->pc = 0x137890u;
    {
        const bool branch_taken_0x137890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137890u;
        // 0x137894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137890) {
            ctx->pc = 0x1378A8u;
            goto label_1378a8;
        }
    }
    ctx->pc = 0x137898u;
label_137898:
    // 0x137898: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x137898u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13789c:
    // 0x13789c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13789cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1378a0:
    // 0x1378a0: 0x1e0f809  jalr        $t7
label_1378a4:
    if (ctx->pc == 0x1378A4u) {
        ctx->pc = 0x1378A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378A0u;
        // 0x1378a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378A8u;
        goto label_1378a8;
    }
    ctx->pc = 0x1378A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1378A8u);
        ctx->pc = 0x1378A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378A0u;
        // 0x1378a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378A0u, 0x1378A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1378A8u;
label_1378a8:
    // 0x1378a8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1378a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1378ac:
    // 0x1378ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1378acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1378b0:
    // 0x1378b0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1378b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1378b4:
    // 0x1378b4: 0x40f809  jalr        $v0
label_1378b8:
    if (ctx->pc == 0x1378B8u) {
        ctx->pc = 0x1378B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378B4u;
        // 0x1378b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378BCu;
        goto label_1378bc;
    }
    ctx->pc = 0x1378B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1378BCu);
        ctx->pc = 0x1378B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378B4u;
        // 0x1378b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378B4u, 0x1378BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1378BCu;
label_1378bc:
    // 0x1378bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1378c0:
    if (ctx->pc == 0x1378C0u) {
        ctx->pc = 0x1378C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378BCu;
        // 0x1378c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378C4u;
        goto label_1378c4;
    }
    ctx->pc = 0x1378BCu;
    {
        const bool branch_taken_0x1378bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1378C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378BCu;
        // 0x1378c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1378bc) {
            ctx->pc = 0x1378D4u;
            goto label_1378d4;
        }
    }
    ctx->pc = 0x1378C4u;
label_1378c4:
    // 0x1378c4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1378c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1378c8:
    // 0x1378c8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1378c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1378cc:
    // 0x1378cc: 0x1e0f809  jalr        $t7
label_1378d0:
    if (ctx->pc == 0x1378D0u) {
        ctx->pc = 0x1378D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378CCu;
        // 0x1378d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378D4u;
        goto label_1378d4;
    }
    ctx->pc = 0x1378CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1378D4u);
        ctx->pc = 0x1378D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378CCu;
        // 0x1378d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378CCu, 0x1378D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1378D4u;
label_1378d4:
    // 0x1378d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1378d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1378d8:
    // 0x1378d8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1378d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1378dc:
    // 0x1378dc: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1378dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1378e0:
    // 0x1378e0: 0x40f809  jalr        $v0
label_1378e4:
    if (ctx->pc == 0x1378E4u) {
        ctx->pc = 0x1378E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378E0u;
        // 0x1378e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378E8u;
        goto label_1378e8;
    }
    ctx->pc = 0x1378E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1378E8u);
        ctx->pc = 0x1378E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378E0u;
        // 0x1378e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378E0u, 0x1378E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1378E8u;
label_1378e8:
    // 0x1378e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1378ec:
    if (ctx->pc == 0x1378ECu) {
        ctx->pc = 0x1378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378E8u;
        // 0x1378ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1378F0u;
        goto label_1378f0;
    }
    ctx->pc = 0x1378E8u;
    {
        const bool branch_taken_0x1378e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378E8u;
        // 0x1378ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1378e8) {
            ctx->pc = 0x137900u;
            goto label_137900;
        }
    }
    ctx->pc = 0x1378F0u;
label_1378f0:
    // 0x1378f0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1378f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1378f4:
    // 0x1378f4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1378f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1378f8:
    // 0x1378f8: 0x1e0f809  jalr        $t7
label_1378fc:
    if (ctx->pc == 0x1378FCu) {
        ctx->pc = 0x1378FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378F8u;
        // 0x1378fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137900u;
        goto label_137900;
    }
    ctx->pc = 0x1378F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x137900u);
        ctx->pc = 0x1378FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378F8u;
        // 0x1378fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378F8u, 0x137900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137900u;
label_137900:
    // 0x137900: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x137900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_137904:
    // 0x137904: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x137904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137908:
    // 0x137908: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x137908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13790c:
    // 0x13790c: 0x40f809  jalr        $v0
label_137910:
    if (ctx->pc == 0x137910u) {
        ctx->pc = 0x137910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13790Cu;
        // 0x137910: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137914u;
        goto label_137914;
    }
    ctx->pc = 0x13790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137914u);
        ctx->pc = 0x137910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13790Cu;
        // 0x137910: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13790Cu, 0x137914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137914u;
label_137914:
    // 0x137914: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_137918:
    if (ctx->pc == 0x137918u) {
        ctx->pc = 0x137918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137914u;
        // 0x137918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13791Cu;
        goto label_13791c;
    }
    ctx->pc = 0x137914u;
    {
        const bool branch_taken_0x137914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137914u;
        // 0x137918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137914) {
            ctx->pc = 0x13792Cu;
            goto label_13792c;
        }
    }
    ctx->pc = 0x13791Cu;
label_13791c:
    // 0x13791c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x13791cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_137920:
    // 0x137920: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x137920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_137924:
    // 0x137924: 0x1e0f809  jalr        $t7
label_137928:
    if (ctx->pc == 0x137928u) {
        ctx->pc = 0x137928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137924u;
        // 0x137928: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13792Cu;
        goto label_13792c;
    }
    ctx->pc = 0x137924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13792Cu);
        ctx->pc = 0x137928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137924u;
        // 0x137928: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137924u, 0x13792Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13792Cu;
label_13792c:
    // 0x13792c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x13792cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_137930:
    // 0x137930: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x137930u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_137934:
    // 0x137934: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x137934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_137938:
    // 0x137938: 0x8de40010  lw          $a0, 0x10($t7)
    ctx->pc = 0x137938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13793c:
    // 0x13793c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x13793cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137940:
    // 0x137940: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x137940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_137944:
    // 0x137944: 0x1e0f809  jalr        $t7
label_137948:
    if (ctx->pc == 0x137948u) {
        ctx->pc = 0x137948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137944u;
        // 0x137948: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13794Cu;
        goto label_13794c;
    }
    ctx->pc = 0x137944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13794Cu);
        ctx->pc = 0x137948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137944u;
        // 0x137948: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137944u, 0x13794Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13794Cu;
label_13794c:
    // 0x13794c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13794cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_137950:
    // 0x137950: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x137950u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_137954:
    // 0x137954: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x137954u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137958:
    // 0x137958: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x137958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13795c:
    // 0x13795c: 0x3e00008  jr          $ra
label_137960:
    if (ctx->pc == 0x137960u) {
        ctx->pc = 0x137960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13795Cu;
        // 0x137960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137964u;
        goto label_137964;
    }
    ctx->pc = 0x13795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13795Cu;
        // 0x137960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13795Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137964u;
label_137964:
    // 0x137964: 0x0  nop
    ctx->pc = 0x137964u;
    // NOP
label_137968:
    // 0x137968: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x137968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_13796c:
    // 0x13796c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x13796cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_137970:
    // 0x137970: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x137970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_137974:
    // 0x137974: 0x3e00008  jr          $ra
label_137978:
    if (ctx->pc == 0x137978u) {
        ctx->pc = 0x137978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137974u;
        // 0x137978: 0x8de20010  lw          $v0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13797Cu;
        goto label_13797c;
    }
    ctx->pc = 0x137974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137974u;
        // 0x137978: 0x8de20010  lw          $v0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13797Cu;
label_13797c:
    // 0x13797c: 0x0  nop
    ctx->pc = 0x13797cu;
    // NOP
label_137980:
    // 0x137980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_137984:
    // 0x137984: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x137984u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_137988:
    // 0x137988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13798c:
    // 0x13798c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_137990:
    if (ctx->pc == 0x137990u) {
        ctx->pc = 0x137990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13798Cu;
        // 0x137990: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137994u;
        goto label_137994;
    }
    ctx->pc = 0x13798Cu;
    {
        const bool branch_taken_0x13798c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x137990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13798Cu;
        // 0x137990: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13798c) {
            ctx->pc = 0x1379D0u;
            goto label_1379d0;
        }
    }
    ctx->pc = 0x137994u;
label_137994:
    // 0x137994: 0x8d8d000c  lw          $t5, 0xC($t4)
    ctx->pc = 0x137994u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_137998:
    // 0x137998: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x137998u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_13799c:
    // 0x13799c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x13799cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1379a0:
    // 0x1379a0: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1379a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1379a4:
    // 0x1379a4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_1379a8:
    if (ctx->pc == 0x1379A8u) {
        ctx->pc = 0x1379A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379A4u;
        // 0x1379a8: 0x25ab0001  addiu       $t3, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1379ACu;
        goto label_1379ac;
    }
    ctx->pc = 0x1379A4u;
    {
        const bool branch_taken_0x1379a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379A4u;
        // 0x1379a8: 0x25ab0001  addiu       $t3, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379a4) {
            ctx->pc = 0x1379B4u;
            goto label_1379b4;
        }
    }
    ctx->pc = 0x1379ACu;
label_1379ac:
    // 0x1379ac: 0xad8b000c  sw          $t3, 0xC($t4)
    ctx->pc = 0x1379acu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 11));
label_1379b0:
    // 0x1379b0: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x1379b0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1379b4:
    // 0x1379b4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1379b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1379b8:
    // 0x1379b8: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1379b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1379bc:
    // 0x1379bc: 0xade50010  sw          $a1, 0x10($t7)
    ctx->pc = 0x1379bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 5));
label_1379c0:
    // 0x1379c0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1379c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1379c4:
    // 0x1379c4: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1379c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1379c8:
    // 0x1379c8: 0x1e0f809  jalr        $t7
label_1379cc:
    if (ctx->pc == 0x1379CCu) {
        ctx->pc = 0x1379D0u;
        goto label_1379d0;
    }
    ctx->pc = 0x1379C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1379D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1379C8u, 0x1379D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1379D0u;
label_1379d0:
    // 0x1379d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1379d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1379d4:
    // 0x1379d4: 0x3e00008  jr          $ra
label_1379d8:
    if (ctx->pc == 0x1379D8u) {
        ctx->pc = 0x1379D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379D4u;
        // 0x1379d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1379DCu;
        goto label_1379dc;
    }
    ctx->pc = 0x1379D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1379D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379D4u;
        // 0x1379d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1379D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1379DCu;
label_1379dc:
    // 0x1379dc: 0x0  nop
    ctx->pc = 0x1379dcu;
    // NOP
    ctx->pc = 0x1379e0u;
}
