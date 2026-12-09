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

// Function: sub_00102390
// Address: 0x102390 - 0x1024d0
void sub_00102390_0x102390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102390_0x102390");
#endif

    switch (ctx->pc) {
        case 0x1023c4u: goto label_1023c4;
        case 0x1023e0u: goto label_1023e0;
        case 0x1023fcu: goto label_1023fc;
        case 0x102418u: goto label_102418;
        case 0x102434u: goto label_102434;
        case 0x102450u: goto label_102450;
        case 0x10246cu: goto label_10246c;
        case 0x102488u: goto label_102488;
        case 0x1024a4u: goto label_1024a4;
        default: break;
    }

    ctx->pc = 0x102390u;

    // 0x102390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102398: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x102398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10239c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10239cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1023a0: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x1023a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1023a4: 0x908e0028  lbu         $t6, 0x28($a0)
    ctx->pc = 0x1023a4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1023a8: 0xac8f0048  sw          $t7, 0x48($a0)
    ctx->pc = 0x1023a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 15));
    // 0x1023ac: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1023ACu;
    {
        const bool branch_taken_0x1023ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1023B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1023ACu;
        // 0x1023b0: 0xac800044  sw          $zero, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1023ac) {
            ctx->pc = 0x1023BCu;
            goto label_1023bc;
        }
    }
    ctx->pc = 0x1023B4u;
    // 0x1023b4: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1023b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1023b8: 0xac8f0044  sw          $t7, 0x44($a0)
    ctx->pc = 0x1023b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 15));
label_1023bc:
    // 0x1023bc: 0xc040454  jal         func_101150
    ctx->pc = 0x1023BCu;
    SET_GPR_U32(ctx, 31, 0x1023C4u);
    ctx->pc = 0x1023C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1023BCu;
    // 0x1023c0: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x1023BCu, 0x1023C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1023C4u;
label_1023c4:
    // 0x1023c4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1023C4u;
    {
        const bool branch_taken_0x1023c4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1023c4) {
            ctx->pc = 0x1023D8u;
            goto label_1023d8;
        }
    }
    ctx->pc = 0x1023CCu;
    // 0x1023cc: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x1023ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1023d0: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x1023d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x1023d4: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x1023d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_1023d8:
    // 0x1023d8: 0xc040478  jal         func_1011E0
    ctx->pc = 0x1023D8u;
    SET_GPR_U32(ctx, 31, 0x1023E0u);
    ctx->pc = 0x1023DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1023D8u;
    // 0x1023dc: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x1023D8u, 0x1023E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1023E0u;
label_1023e0:
    // 0x1023e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1023E0u;
    {
        const bool branch_taken_0x1023e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1023e0) {
            ctx->pc = 0x1023F4u;
            goto label_1023f4;
        }
    }
    ctx->pc = 0x1023E8u;
    // 0x1023e8: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x1023e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1023ec: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1023ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1023f0: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x1023f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_1023f4:
    // 0x1023f4: 0xc040478  jal         func_1011E0
    ctx->pc = 0x1023F4u;
    SET_GPR_U32(ctx, 31, 0x1023FCu);
    ctx->pc = 0x1023F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1023F4u;
    // 0x1023f8: 0x24040201  addiu       $a0, $zero, 0x201 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x1023F4u, 0x1023FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1023FCu;
label_1023fc:
    // 0x1023fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1023FCu;
    {
        const bool branch_taken_0x1023fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1023fc) {
            ctx->pc = 0x102410u;
            goto label_102410;
        }
    }
    ctx->pc = 0x102404u;
    // 0x102404: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x102404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x102408: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x102408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x10240c: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x10240cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_102410:
    // 0x102410: 0xc040478  jal         func_1011E0
    ctx->pc = 0x102410u;
    SET_GPR_U32(ctx, 31, 0x102418u);
    ctx->pc = 0x102414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102410u;
    // 0x102414: 0x24040202  addiu       $a0, $zero, 0x202 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x102410u, 0x102418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102418u;
label_102418:
    // 0x102418: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102418u;
    {
        const bool branch_taken_0x102418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102418) {
            ctx->pc = 0x10242Cu;
            goto label_10242c;
        }
    }
    ctx->pc = 0x102420u;
    // 0x102420: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x102420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x102424: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x102424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x102428: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x102428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_10242c:
    // 0x10242c: 0xc040478  jal         func_1011E0
    ctx->pc = 0x10242Cu;
    SET_GPR_U32(ctx, 31, 0x102434u);
    ctx->pc = 0x102430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10242Cu;
    // 0x102430: 0x24040203  addiu       $a0, $zero, 0x203 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x10242Cu, 0x102434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102434u;
label_102434:
    // 0x102434: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102434u;
    {
        const bool branch_taken_0x102434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102434) {
            ctx->pc = 0x102448u;
            goto label_102448;
        }
    }
    ctx->pc = 0x10243Cu;
    // 0x10243c: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x10243cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x102440: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x102440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x102444: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x102444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_102448:
    // 0x102448: 0xc040478  jal         func_1011E0
    ctx->pc = 0x102448u;
    SET_GPR_U32(ctx, 31, 0x102450u);
    ctx->pc = 0x10244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102448u;
    // 0x10244c: 0x24040208  addiu       $a0, $zero, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x102448u, 0x102450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102450u;
label_102450:
    // 0x102450: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102450u;
    {
        const bool branch_taken_0x102450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102450) {
            ctx->pc = 0x102464u;
            goto label_102464;
        }
    }
    ctx->pc = 0x102458u;
    // 0x102458: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x102458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x10245c: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x10245cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x102460: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x102460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_102464:
    // 0x102464: 0xc040478  jal         func_1011E0
    ctx->pc = 0x102464u;
    SET_GPR_U32(ctx, 31, 0x10246Cu);
    ctx->pc = 0x102468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102464u;
    // 0x102468: 0x24040209  addiu       $a0, $zero, 0x209 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x102464u, 0x10246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10246Cu;
label_10246c:
    // 0x10246c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10246Cu;
    {
        const bool branch_taken_0x10246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10246c) {
            ctx->pc = 0x102480u;
            goto label_102480;
        }
    }
    ctx->pc = 0x102474u;
    // 0x102474: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x102474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x102478: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x102478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x10247c: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x10247cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_102480:
    // 0x102480: 0xc040478  jal         func_1011E0
    ctx->pc = 0x102480u;
    SET_GPR_U32(ctx, 31, 0x102488u);
    ctx->pc = 0x102484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102480u;
    // 0x102484: 0x2404020a  addiu       $a0, $zero, 0x20A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 522));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x102480u, 0x102488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102488u;
label_102488:
    // 0x102488: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102488u;
    {
        const bool branch_taken_0x102488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102488) {
            ctx->pc = 0x10249Cu;
            goto label_10249c;
        }
    }
    ctx->pc = 0x102490u;
    // 0x102490: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x102490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x102494: 0x35ef0400  ori         $t7, $t7, 0x400
    ctx->pc = 0x102494u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
    // 0x102498: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x102498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_10249c:
    // 0x10249c: 0xc040478  jal         func_1011E0
    ctx->pc = 0x10249Cu;
    SET_GPR_U32(ctx, 31, 0x1024A4u);
    ctx->pc = 0x1024A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10249Cu;
    // 0x1024a0: 0x2404020b  addiu       $a0, $zero, 0x20B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 523));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011E0u, 0x10249Cu, 0x1024A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1024A4u;
label_1024a4:
    // 0x1024a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1024A4u;
    {
        const bool branch_taken_0x1024a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1024a4) {
            ctx->pc = 0x1024A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1024A4u;
            // 0x1024a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1024BCu;
            goto label_1024bc;
        }
    }
    ctx->pc = 0x1024ACu;
    // 0x1024ac: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x1024acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1024b0: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x1024b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x1024b4: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x1024b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
    // 0x1024b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1024b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1024bc:
    // 0x1024bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1024bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1024c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1024c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1024c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1024C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1024C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1024C4u;
        // 0x1024c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1024C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1024CCu;
    // 0x1024cc: 0x0  nop
    ctx->pc = 0x1024ccu;
    // NOP
    ctx->pc = 0x1024d0u;
}
