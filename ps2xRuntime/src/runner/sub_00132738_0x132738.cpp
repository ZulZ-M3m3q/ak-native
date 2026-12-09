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

// Function: sub_00132738
// Address: 0x132738 - 0x132850
void sub_00132738_0x132738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132738_0x132738");
#endif

    switch (ctx->pc) {
        case 0x132738u: goto label_132738;
        case 0x13273cu: goto label_13273c;
        case 0x132740u: goto label_132740;
        case 0x132744u: goto label_132744;
        case 0x132748u: goto label_132748;
        case 0x13274cu: goto label_13274c;
        case 0x132750u: goto label_132750;
        case 0x132754u: goto label_132754;
        case 0x132758u: goto label_132758;
        case 0x13275cu: goto label_13275c;
        case 0x132760u: goto label_132760;
        case 0x132764u: goto label_132764;
        case 0x132768u: goto label_132768;
        case 0x13276cu: goto label_13276c;
        case 0x132770u: goto label_132770;
        case 0x132774u: goto label_132774;
        case 0x132778u: goto label_132778;
        case 0x13277cu: goto label_13277c;
        case 0x132780u: goto label_132780;
        case 0x132784u: goto label_132784;
        case 0x132788u: goto label_132788;
        case 0x13278cu: goto label_13278c;
        case 0x132790u: goto label_132790;
        case 0x132794u: goto label_132794;
        case 0x132798u: goto label_132798;
        case 0x13279cu: goto label_13279c;
        case 0x1327a0u: goto label_1327a0;
        case 0x1327a4u: goto label_1327a4;
        case 0x1327a8u: goto label_1327a8;
        case 0x1327acu: goto label_1327ac;
        case 0x1327b0u: goto label_1327b0;
        case 0x1327b4u: goto label_1327b4;
        case 0x1327b8u: goto label_1327b8;
        case 0x1327bcu: goto label_1327bc;
        case 0x1327c0u: goto label_1327c0;
        case 0x1327c4u: goto label_1327c4;
        case 0x1327c8u: goto label_1327c8;
        case 0x1327ccu: goto label_1327cc;
        case 0x1327d0u: goto label_1327d0;
        case 0x1327d4u: goto label_1327d4;
        case 0x1327d8u: goto label_1327d8;
        case 0x1327dcu: goto label_1327dc;
        case 0x1327e0u: goto label_1327e0;
        case 0x1327e4u: goto label_1327e4;
        case 0x1327e8u: goto label_1327e8;
        case 0x1327ecu: goto label_1327ec;
        case 0x1327f0u: goto label_1327f0;
        case 0x1327f4u: goto label_1327f4;
        case 0x1327f8u: goto label_1327f8;
        case 0x1327fcu: goto label_1327fc;
        case 0x132800u: goto label_132800;
        case 0x132804u: goto label_132804;
        case 0x132808u: goto label_132808;
        case 0x13280cu: goto label_13280c;
        case 0x132810u: goto label_132810;
        case 0x132814u: goto label_132814;
        case 0x132818u: goto label_132818;
        case 0x13281cu: goto label_13281c;
        case 0x132820u: goto label_132820;
        case 0x132824u: goto label_132824;
        case 0x132828u: goto label_132828;
        case 0x13282cu: goto label_13282c;
        case 0x132830u: goto label_132830;
        case 0x132834u: goto label_132834;
        case 0x132838u: goto label_132838;
        case 0x13283cu: goto label_13283c;
        case 0x132840u: goto label_132840;
        case 0x132844u: goto label_132844;
        case 0x132848u: goto label_132848;
        case 0x13284cu: goto label_13284c;
        default: break;
    }

    ctx->pc = 0x132738u;

label_132738:
    // 0x132738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13273c:
    // 0x13273c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13273cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_132740:
    // 0x132740: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132744:
    // 0x132744: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x132744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_132748:
    // 0x132748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13274c:
    // 0x13274c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13274cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_132750:
    // 0x132750: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132754:
    // 0x132754: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x132754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_132758:
    // 0x132758: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13275c:
    // 0x13275c: 0x40f809  jalr        $v0
label_132760:
    if (ctx->pc == 0x132760u) {
        ctx->pc = 0x132760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13275Cu;
        // 0x132760: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132764u;
        goto label_132764;
    }
    ctx->pc = 0x13275Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132764u);
        ctx->pc = 0x132760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13275Cu;
        // 0x132760: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13275Cu, 0x132764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132764u;
label_132764:
    // 0x132764: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x132764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
label_132768:
    // 0x132768: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x132768u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13276c:
    // 0x13276c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x13276cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_132770:
    // 0x132770: 0x920f0008  lbu         $t7, 0x8($s0)
    ctx->pc = 0x132770u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_132774:
    // 0x132774: 0x51e00029  beql        $t7, $zero, . + 4 + (0x29 << 2)
label_132778:
    if (ctx->pc == 0x132778u) {
        ctx->pc = 0x132778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132774u;
        // 0x132778: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13277Cu;
        goto label_13277c;
    }
    ctx->pc = 0x132774u;
    {
        const bool branch_taken_0x132774 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132774) {
            ctx->pc = 0x132778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132774u;
            // 0x132778: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13281Cu;
            goto label_13281c;
        }
    }
    ctx->pc = 0x13277Cu;
label_13277c:
    // 0x13277c: 0xc040df4  jal         func_1037D0
label_132780:
    if (ctx->pc == 0x132780u) {
        ctx->pc = 0x132784u;
        goto label_132784;
    }
    ctx->pc = 0x13277Cu;
    SET_GPR_U32(ctx, 31, 0x132784u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13277Cu, 0x132784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132784u;
label_132784:
    // 0x132784: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x132784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132788:
    // 0x132788: 0xc0405d6  jal         func_101758
label_13278c:
    if (ctx->pc == 0x13278Cu) {
        ctx->pc = 0x13278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132788u;
        // 0x13278c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132790u;
        goto label_132790;
    }
    ctx->pc = 0x132788u;
    SET_GPR_U32(ctx, 31, 0x132790u);
    ctx->pc = 0x13278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132788u;
    // 0x13278c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x132788u, 0x132790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132790u;
label_132790:
    // 0x132790: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x132790u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_132794:
    // 0x132794: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
label_132798:
    if (ctx->pc == 0x132798u) {
        ctx->pc = 0x132798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132794u;
        // 0x132798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13279Cu;
        goto label_13279c;
    }
    ctx->pc = 0x132794u;
    {
        const bool branch_taken_0x132794 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x132798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132794u;
        // 0x132798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132794) {
            ctx->pc = 0x132800u;
            goto label_132800;
        }
    }
    ctx->pc = 0x13279Cu;
label_13279c:
    // 0x13279c: 0xc040df4  jal         func_1037D0
label_1327a0:
    if (ctx->pc == 0x1327A0u) {
        ctx->pc = 0x1327A4u;
        goto label_1327a4;
    }
    ctx->pc = 0x13279Cu;
    SET_GPR_U32(ctx, 31, 0x1327A4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13279Cu, 0x1327A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327A4u;
label_1327a4:
    // 0x1327a4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1327a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1327a8:
    // 0x1327a8: 0xc0405d6  jal         func_101758
label_1327ac:
    if (ctx->pc == 0x1327ACu) {
        ctx->pc = 0x1327ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327A8u;
        // 0x1327ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1327B0u;
        goto label_1327b0;
    }
    ctx->pc = 0x1327A8u;
    SET_GPR_U32(ctx, 31, 0x1327B0u);
    ctx->pc = 0x1327ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327A8u;
    // 0x1327ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1327A8u, 0x1327B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327B0u;
label_1327b0:
    // 0x1327b0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1327b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1327b4:
    // 0x1327b4: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
label_1327b8:
    if (ctx->pc == 0x1327B8u) {
        ctx->pc = 0x1327B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327B4u;
        // 0x1327b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1327BCu;
        goto label_1327bc;
    }
    ctx->pc = 0x1327B4u;
    {
        const bool branch_taken_0x1327b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1327B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327B4u;
        // 0x1327b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1327b4) {
            ctx->pc = 0x132800u;
            goto label_132800;
        }
    }
    ctx->pc = 0x1327BCu;
label_1327bc:
    // 0x1327bc: 0xc040df4  jal         func_1037D0
label_1327c0:
    if (ctx->pc == 0x1327C0u) {
        ctx->pc = 0x1327C4u;
        goto label_1327c4;
    }
    ctx->pc = 0x1327BCu;
    SET_GPR_U32(ctx, 31, 0x1327C4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1327BCu, 0x1327C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327C4u;
label_1327c4:
    // 0x1327c4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1327c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1327c8:
    // 0x1327c8: 0xc0405d6  jal         func_101758
label_1327cc:
    if (ctx->pc == 0x1327CCu) {
        ctx->pc = 0x1327CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327C8u;
        // 0x1327cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1327D0u;
        goto label_1327d0;
    }
    ctx->pc = 0x1327C8u;
    SET_GPR_U32(ctx, 31, 0x1327D0u);
    ctx->pc = 0x1327CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327C8u;
    // 0x1327cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1327C8u, 0x1327D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327D0u;
label_1327d0:
    // 0x1327d0: 0x904f0002  lbu         $t7, 0x2($v0)
    ctx->pc = 0x1327d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1327d4:
    // 0x1327d4: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_1327d8:
    if (ctx->pc == 0x1327D8u) {
        ctx->pc = 0x1327D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327D4u;
        // 0x1327d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1327DCu;
        goto label_1327dc;
    }
    ctx->pc = 0x1327D4u;
    {
        const bool branch_taken_0x1327d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1327D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327D4u;
        // 0x1327d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1327d4) {
            ctx->pc = 0x132800u;
            goto label_132800;
        }
    }
    ctx->pc = 0x1327DCu;
label_1327dc:
    // 0x1327dc: 0xc040df4  jal         func_1037D0
label_1327e0:
    if (ctx->pc == 0x1327E0u) {
        ctx->pc = 0x1327E4u;
        goto label_1327e4;
    }
    ctx->pc = 0x1327DCu;
    SET_GPR_U32(ctx, 31, 0x1327E4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1327DCu, 0x1327E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327E4u;
label_1327e4:
    // 0x1327e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1327e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1327e8:
    // 0x1327e8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1327e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1327ec:
    // 0x1327ec: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x1327ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1327f0:
    // 0x1327f0: 0xc040d7e  jal         func_1035F8
label_1327f4:
    if (ctx->pc == 0x1327F4u) {
        ctx->pc = 0x1327F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327F0u;
        // 0x1327f4: 0x1f1280b  movn        $a1, $t7, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1327F8u;
        goto label_1327f8;
    }
    ctx->pc = 0x1327F0u;
    SET_GPR_U32(ctx, 31, 0x1327F8u);
    ctx->pc = 0x1327F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327F0u;
    // 0x1327f4: 0x1f1280b  movn        $a1, $t7, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1327F0u, 0x1327F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327F8u;
label_1327f8:
    // 0x1327f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1327fc:
    if (ctx->pc == 0x1327FCu) {
        ctx->pc = 0x1327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327F8u;
        // 0x1327fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132800u;
        goto label_132800;
    }
    ctx->pc = 0x1327F8u;
    {
        const bool branch_taken_0x1327f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327F8u;
        // 0x1327fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1327f8) {
            ctx->pc = 0x132818u;
            goto label_132818;
        }
    }
    ctx->pc = 0x132800u;
label_132800:
    // 0x132800: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132804:
    // 0x132804: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x132804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132808:
    // 0x132808: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x132808u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13280c:
    // 0x13280c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13280cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_132810:
    // 0x132810: 0x804e370  j           func_138DC0
label_132814:
    if (ctx->pc == 0x132814u) {
        ctx->pc = 0x132814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132810u;
        // 0x132814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132818u;
        goto label_132818;
    }
    ctx->pc = 0x132810u;
    ctx->pc = 0x132814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132810u;
    // 0x132814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    sub_00138DC0_0x138dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x132818u;
label_132818:
    // 0x132818: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13281c:
    // 0x13281c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13281cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132820:
    // 0x132820: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x132820u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132824:
    // 0x132824: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x132824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_132828:
    // 0x132828: 0x3e00008  jr          $ra
label_13282c:
    if (ctx->pc == 0x13282Cu) {
        ctx->pc = 0x13282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132828u;
        // 0x13282c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132830u;
        goto label_132830;
    }
    ctx->pc = 0x132828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132828u;
        // 0x13282c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132830u;
label_132830:
    // 0x132830: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x132830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_132834:
    // 0x132834: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x132834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_132838:
    // 0x132838: 0x25ef5cd0  addiu       $t7, $t7, 0x5CD0
    ctx->pc = 0x132838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23760));
label_13283c:
    // 0x13283c: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x13283cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_132840:
    // 0x132840: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x132840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_132844:
    // 0x132844: 0x3e00008  jr          $ra
label_132848:
    if (ctx->pc == 0x132848u) {
        ctx->pc = 0x132848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132844u;
        // 0x132848: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13284Cu;
        goto label_13284c;
    }
    ctx->pc = 0x132844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132844u;
        // 0x132848: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13284Cu;
label_13284c:
    // 0x13284c: 0x0  nop
    ctx->pc = 0x13284cu;
    // NOP
    ctx->pc = 0x132850u;
}
