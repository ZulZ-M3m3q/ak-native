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

// Function: sub_00228190
// Address: 0x228190 - 0x228330
void sub_00228190_0x228190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228190_0x228190");
#endif

    switch (ctx->pc) {
        case 0x228190u: goto label_228190;
        case 0x228194u: goto label_228194;
        case 0x228198u: goto label_228198;
        case 0x22819cu: goto label_22819c;
        case 0x2281a0u: goto label_2281a0;
        case 0x2281a4u: goto label_2281a4;
        case 0x2281a8u: goto label_2281a8;
        case 0x2281acu: goto label_2281ac;
        case 0x2281b0u: goto label_2281b0;
        case 0x2281b4u: goto label_2281b4;
        case 0x2281b8u: goto label_2281b8;
        case 0x2281bcu: goto label_2281bc;
        case 0x2281c0u: goto label_2281c0;
        case 0x2281c4u: goto label_2281c4;
        case 0x2281c8u: goto label_2281c8;
        case 0x2281ccu: goto label_2281cc;
        case 0x2281d0u: goto label_2281d0;
        case 0x2281d4u: goto label_2281d4;
        case 0x2281d8u: goto label_2281d8;
        case 0x2281dcu: goto label_2281dc;
        case 0x2281e0u: goto label_2281e0;
        case 0x2281e4u: goto label_2281e4;
        case 0x2281e8u: goto label_2281e8;
        case 0x2281ecu: goto label_2281ec;
        case 0x2281f0u: goto label_2281f0;
        case 0x2281f4u: goto label_2281f4;
        case 0x2281f8u: goto label_2281f8;
        case 0x2281fcu: goto label_2281fc;
        case 0x228200u: goto label_228200;
        case 0x228204u: goto label_228204;
        case 0x228208u: goto label_228208;
        case 0x22820cu: goto label_22820c;
        case 0x228210u: goto label_228210;
        case 0x228214u: goto label_228214;
        case 0x228218u: goto label_228218;
        case 0x22821cu: goto label_22821c;
        case 0x228220u: goto label_228220;
        case 0x228224u: goto label_228224;
        case 0x228228u: goto label_228228;
        case 0x22822cu: goto label_22822c;
        case 0x228230u: goto label_228230;
        case 0x228234u: goto label_228234;
        case 0x228238u: goto label_228238;
        case 0x22823cu: goto label_22823c;
        case 0x228240u: goto label_228240;
        case 0x228244u: goto label_228244;
        case 0x228248u: goto label_228248;
        case 0x22824cu: goto label_22824c;
        case 0x228250u: goto label_228250;
        case 0x228254u: goto label_228254;
        case 0x228258u: goto label_228258;
        case 0x22825cu: goto label_22825c;
        case 0x228260u: goto label_228260;
        case 0x228264u: goto label_228264;
        case 0x228268u: goto label_228268;
        case 0x22826cu: goto label_22826c;
        case 0x228270u: goto label_228270;
        case 0x228274u: goto label_228274;
        case 0x228278u: goto label_228278;
        case 0x22827cu: goto label_22827c;
        case 0x228280u: goto label_228280;
        case 0x228284u: goto label_228284;
        case 0x228288u: goto label_228288;
        case 0x22828cu: goto label_22828c;
        case 0x228290u: goto label_228290;
        case 0x228294u: goto label_228294;
        case 0x228298u: goto label_228298;
        case 0x22829cu: goto label_22829c;
        case 0x2282a0u: goto label_2282a0;
        case 0x2282a4u: goto label_2282a4;
        case 0x2282a8u: goto label_2282a8;
        case 0x2282acu: goto label_2282ac;
        case 0x2282b0u: goto label_2282b0;
        case 0x2282b4u: goto label_2282b4;
        case 0x2282b8u: goto label_2282b8;
        case 0x2282bcu: goto label_2282bc;
        case 0x2282c0u: goto label_2282c0;
        case 0x2282c4u: goto label_2282c4;
        case 0x2282c8u: goto label_2282c8;
        case 0x2282ccu: goto label_2282cc;
        case 0x2282d0u: goto label_2282d0;
        case 0x2282d4u: goto label_2282d4;
        case 0x2282d8u: goto label_2282d8;
        case 0x2282dcu: goto label_2282dc;
        case 0x2282e0u: goto label_2282e0;
        case 0x2282e4u: goto label_2282e4;
        case 0x2282e8u: goto label_2282e8;
        case 0x2282ecu: goto label_2282ec;
        case 0x2282f0u: goto label_2282f0;
        case 0x2282f4u: goto label_2282f4;
        case 0x2282f8u: goto label_2282f8;
        case 0x2282fcu: goto label_2282fc;
        case 0x228300u: goto label_228300;
        case 0x228304u: goto label_228304;
        case 0x228308u: goto label_228308;
        case 0x22830cu: goto label_22830c;
        case 0x228310u: goto label_228310;
        case 0x228314u: goto label_228314;
        case 0x228318u: goto label_228318;
        case 0x22831cu: goto label_22831c;
        case 0x228320u: goto label_228320;
        case 0x228324u: goto label_228324;
        case 0x228328u: goto label_228328;
        case 0x22832cu: goto label_22832c;
        default: break;
    }

    ctx->pc = 0x228190u;

label_228190:
    // 0x228190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x228190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_228194:
    // 0x228194: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x228194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_228198:
    // 0x228198: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x228198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22819c:
    // 0x22819c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x22819cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2281a0:
    // 0x2281a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2281a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2281a4:
    // 0x2281a4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2281a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2281a8:
    // 0x2281a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2281a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2281ac:
    // 0x2281ac: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2281acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2281b0:
    // 0x2281b0: 0x1e0f809  jalr        $t7
label_2281b4:
    if (ctx->pc == 0x2281B4u) {
        ctx->pc = 0x2281B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281B0u;
        // 0x2281b4: 0x24910124  addiu       $s1, $a0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2281B8u;
        goto label_2281b8;
    }
    ctx->pc = 0x2281B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2281B8u);
        ctx->pc = 0x2281B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281B0u;
        // 0x2281b4: 0x24910124  addiu       $s1, $a0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2281B0u, 0x2281B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2281B8u;
label_2281b8:
    // 0x2281b8: 0x8e0e0150  lw          $t6, 0x150($s0)
    ctx->pc = 0x2281b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_2281bc:
    // 0x2281bc: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x2281bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_2281c0:
    // 0x2281c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2281c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2281c4:
    // 0x2281c4: 0x25f20008  addiu       $s2, $t7, 0x8
    ctx->pc = 0x2281c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_2281c8:
    // 0x2281c8: 0x1232001a  beq         $s1, $s2, . + 4 + (0x1A << 2)
label_2281cc:
    if (ctx->pc == 0x2281CCu) {
        ctx->pc = 0x2281CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281C8u;
        // 0x2281cc: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2281D0u;
        goto label_2281d0;
    }
    ctx->pc = 0x2281C8u;
    {
        const bool branch_taken_0x2281c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x2281CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281C8u;
        // 0x2281cc: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2281c8) {
            ctx->pc = 0x228234u;
            goto label_228234;
        }
    }
    ctx->pc = 0x2281D0u;
label_2281d0:
    // 0x2281d0: 0x8e040124  lw          $a0, 0x124($s0)
    ctx->pc = 0x2281d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_2281d4:
    // 0x2281d4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2281d8:
    if (ctx->pc == 0x2281D8u) {
        ctx->pc = 0x2281D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281D4u;
        // 0x2281d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2281DCu;
        goto label_2281dc;
    }
    ctx->pc = 0x2281D4u;
    {
        const bool branch_taken_0x2281d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2281d4) {
            ctx->pc = 0x2281D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2281D4u;
            // 0x2281d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22822Cu;
            goto label_22822c;
        }
    }
    ctx->pc = 0x2281DCu;
label_2281dc:
    // 0x2281dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2281dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2281e0:
    // 0x2281e0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2281e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2281e4:
    // 0x2281e4: 0x1e0f809  jalr        $t7
label_2281e8:
    if (ctx->pc == 0x2281E8u) {
        ctx->pc = 0x2281ECu;
        goto label_2281ec;
    }
    ctx->pc = 0x2281E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2281ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2281E4u, 0x2281ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2281ECu;
label_2281ec:
    // 0x2281ec: 0x8e040124  lw          $a0, 0x124($s0)
    ctx->pc = 0x2281ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_2281f0:
    // 0x2281f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2281f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2281f4:
    // 0x2281f4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2281f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2281f8:
    // 0x2281f8: 0x40f809  jalr        $v0
label_2281fc:
    if (ctx->pc == 0x2281FCu) {
        ctx->pc = 0x228200u;
        goto label_228200;
    }
    ctx->pc = 0x2281F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228200u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2281F8u, 0x228200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228200u;
label_228200:
    // 0x228200: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228204:
    if (ctx->pc == 0x228204u) {
        ctx->pc = 0x228204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228200u;
        // 0x228204: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228208u;
        goto label_228208;
    }
    ctx->pc = 0x228200u;
    {
        const bool branch_taken_0x228200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228200) {
            ctx->pc = 0x228204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228200u;
            // 0x228204: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228228u;
            goto label_228228;
        }
    }
    ctx->pc = 0x228208u;
label_228208:
    // 0x228208: 0x8e040124  lw          $a0, 0x124($s0)
    ctx->pc = 0x228208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_22820c:
    // 0x22820c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228210:
    if (ctx->pc == 0x228210u) {
        ctx->pc = 0x228210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22820Cu;
        // 0x228210: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228214u;
        goto label_228214;
    }
    ctx->pc = 0x22820Cu;
    {
        const bool branch_taken_0x22820c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22820c) {
            ctx->pc = 0x228210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22820Cu;
            // 0x228210: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228228u;
            goto label_228228;
        }
    }
    ctx->pc = 0x228214u;
label_228214:
    // 0x228214: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228218:
    // 0x228218: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22821c:
    // 0x22821c: 0x1e0f809  jalr        $t7
label_228220:
    if (ctx->pc == 0x228220u) {
        ctx->pc = 0x228224u;
        goto label_228224;
    }
    ctx->pc = 0x22821Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22821Cu, 0x228224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228224u;
label_228224:
    // 0x228224: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x228224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_228228:
    // 0x228228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x228228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22822c:
    // 0x22822c: 0xc089e34  jal         func_2278D0
label_228230:
    if (ctx->pc == 0x228230u) {
        ctx->pc = 0x228230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22822Cu;
        // 0x228230: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228234u;
        goto label_228234;
    }
    ctx->pc = 0x22822Cu;
    SET_GPR_U32(ctx, 31, 0x228234u);
    ctx->pc = 0x228230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22822Cu;
    // 0x228230: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22822Cu, 0x228234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228234u;
label_228234:
    // 0x228234: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x228234u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_228238:
    // 0x228238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22823c:
    // 0x22823c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x22823cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_228240:
    // 0x228240: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x228240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_228244:
    // 0x228244: 0x1e0f809  jalr        $t7
label_228248:
    if (ctx->pc == 0x228248u) {
        ctx->pc = 0x228248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228244u;
        // 0x228248: 0x2611011c  addiu       $s1, $s0, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22824Cu;
        goto label_22824c;
    }
    ctx->pc = 0x228244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22824Cu);
        ctx->pc = 0x228248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228244u;
        // 0x228248: 0x2611011c  addiu       $s1, $s0, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 284));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228244u, 0x22824Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22824Cu;
label_22824c:
    // 0x22824c: 0xae000148  sw          $zero, 0x148($s0)
    ctx->pc = 0x22824cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 0));
label_228250:
    // 0x228250: 0x123d001a  beq         $s1, $sp, . + 4 + (0x1A << 2)
label_228254:
    if (ctx->pc == 0x228254u) {
        ctx->pc = 0x228254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228250u;
        // 0x228254: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228258u;
        goto label_228258;
    }
    ctx->pc = 0x228250u;
    {
        const bool branch_taken_0x228250 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 29));
        ctx->pc = 0x228254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228250u;
        // 0x228254: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228250) {
            ctx->pc = 0x2282BCu;
            goto label_2282bc;
        }
    }
    ctx->pc = 0x228258u;
label_228258:
    // 0x228258: 0x8e04011c  lw          $a0, 0x11C($s0)
    ctx->pc = 0x228258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
label_22825c:
    // 0x22825c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228260:
    if (ctx->pc == 0x228260u) {
        ctx->pc = 0x228260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22825Cu;
        // 0x228260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228264u;
        goto label_228264;
    }
    ctx->pc = 0x22825Cu;
    {
        const bool branch_taken_0x22825c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22825c) {
            ctx->pc = 0x228260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22825Cu;
            // 0x228260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2282B4u;
            goto label_2282b4;
        }
    }
    ctx->pc = 0x228264u;
label_228264:
    // 0x228264: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228264u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228268:
    // 0x228268: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22826c:
    // 0x22826c: 0x1e0f809  jalr        $t7
label_228270:
    if (ctx->pc == 0x228270u) {
        ctx->pc = 0x228274u;
        goto label_228274;
    }
    ctx->pc = 0x22826Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228274u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22826Cu, 0x228274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228274u;
label_228274:
    // 0x228274: 0x8e04011c  lw          $a0, 0x11C($s0)
    ctx->pc = 0x228274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
label_228278:
    // 0x228278: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22827c:
    // 0x22827c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228280:
    // 0x228280: 0x40f809  jalr        $v0
label_228284:
    if (ctx->pc == 0x228284u) {
        ctx->pc = 0x228288u;
        goto label_228288;
    }
    ctx->pc = 0x228280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228288u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228280u, 0x228288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228288u;
label_228288:
    // 0x228288: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22828c:
    if (ctx->pc == 0x22828Cu) {
        ctx->pc = 0x22828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228288u;
        // 0x22828c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228290u;
        goto label_228290;
    }
    ctx->pc = 0x228288u;
    {
        const bool branch_taken_0x228288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228288) {
            ctx->pc = 0x22828Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228288u;
            // 0x22828c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2282B0u;
            goto label_2282b0;
        }
    }
    ctx->pc = 0x228290u;
label_228290:
    // 0x228290: 0x8e04011c  lw          $a0, 0x11C($s0)
    ctx->pc = 0x228290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
label_228294:
    // 0x228294: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228298:
    if (ctx->pc == 0x228298u) {
        ctx->pc = 0x228298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228294u;
        // 0x228298: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22829Cu;
        goto label_22829c;
    }
    ctx->pc = 0x228294u;
    {
        const bool branch_taken_0x228294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228294) {
            ctx->pc = 0x228298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228294u;
            // 0x228298: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2282B0u;
            goto label_2282b0;
        }
    }
    ctx->pc = 0x22829Cu;
label_22829c:
    // 0x22829c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22829cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2282a0:
    // 0x2282a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2282a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2282a4:
    // 0x2282a4: 0x1e0f809  jalr        $t7
label_2282a8:
    if (ctx->pc == 0x2282A8u) {
        ctx->pc = 0x2282ACu;
        goto label_2282ac;
    }
    ctx->pc = 0x2282A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2282ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2282A4u, 0x2282ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2282ACu;
label_2282ac:
    // 0x2282ac: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2282acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2282b0:
    // 0x2282b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2282b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2282b4:
    // 0x2282b4: 0xc089e34  jal         func_2278D0
label_2282b8:
    if (ctx->pc == 0x2282B8u) {
        ctx->pc = 0x2282B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282B4u;
        // 0x2282b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2282BCu;
        goto label_2282bc;
    }
    ctx->pc = 0x2282B4u;
    SET_GPR_U32(ctx, 31, 0x2282BCu);
    ctx->pc = 0x2282B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2282B4u;
    // 0x2282b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2282B4u, 0x2282BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2282BCu;
label_2282bc:
    // 0x2282bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2282bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2282c0:
    // 0x2282c0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2282c4:
    if (ctx->pc == 0x2282C4u) {
        ctx->pc = 0x2282C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282C0u;
        // 0x2282c4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2282C8u;
        goto label_2282c8;
    }
    ctx->pc = 0x2282C0u;
    {
        const bool branch_taken_0x2282c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2282C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282C0u;
        // 0x2282c4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2282c0) {
            ctx->pc = 0x228318u;
            goto label_228318;
        }
    }
    ctx->pc = 0x2282C8u;
label_2282c8:
    // 0x2282c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2282c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2282cc:
    // 0x2282cc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2282ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2282d0:
    // 0x2282d0: 0x1e0f809  jalr        $t7
label_2282d4:
    if (ctx->pc == 0x2282D4u) {
        ctx->pc = 0x2282D8u;
        goto label_2282d8;
    }
    ctx->pc = 0x2282D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2282D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2282D0u, 0x2282D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2282D8u;
label_2282d8:
    // 0x2282d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2282d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2282dc:
    // 0x2282dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2282dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2282e0:
    // 0x2282e0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2282e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2282e4:
    // 0x2282e4: 0x40f809  jalr        $v0
label_2282e8:
    if (ctx->pc == 0x2282E8u) {
        ctx->pc = 0x2282ECu;
        goto label_2282ec;
    }
    ctx->pc = 0x2282E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2282ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2282E4u, 0x2282ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2282ECu;
label_2282ec:
    // 0x2282ec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2282f0:
    if (ctx->pc == 0x2282F0u) {
        ctx->pc = 0x2282F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282ECu;
        // 0x2282f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2282F4u;
        goto label_2282f4;
    }
    ctx->pc = 0x2282ECu;
    {
        const bool branch_taken_0x2282ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2282ec) {
            ctx->pc = 0x2282F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2282ECu;
            // 0x2282f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228314u;
            goto label_228314;
        }
    }
    ctx->pc = 0x2282F4u;
label_2282f4:
    // 0x2282f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2282f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2282f8:
    // 0x2282f8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2282fc:
    if (ctx->pc == 0x2282FCu) {
        ctx->pc = 0x2282FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282F8u;
        // 0x2282fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228300u;
        goto label_228300;
    }
    ctx->pc = 0x2282F8u;
    {
        const bool branch_taken_0x2282f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282f8) {
            ctx->pc = 0x2282FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2282F8u;
            // 0x2282fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228314u;
            goto label_228314;
        }
    }
    ctx->pc = 0x228300u;
label_228300:
    // 0x228300: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228304:
    // 0x228304: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228308:
    // 0x228308: 0x1e0f809  jalr        $t7
label_22830c:
    if (ctx->pc == 0x22830Cu) {
        ctx->pc = 0x228310u;
        goto label_228310;
    }
    ctx->pc = 0x228308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228310u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228308u, 0x228310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228310u;
label_228310:
    // 0x228310: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_228314:
    // 0x228314: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x228314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_228318:
    // 0x228318: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x228318u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22831c:
    // 0x22831c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x22831cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_228320:
    // 0x228320: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x228320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_228324:
    // 0x228324: 0x3e00008  jr          $ra
label_228328:
    if (ctx->pc == 0x228328u) {
        ctx->pc = 0x228328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228324u;
        // 0x228328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22832Cu;
        goto label_22832c;
    }
    ctx->pc = 0x228324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228324u;
        // 0x228328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22832Cu;
label_22832c:
    // 0x22832c: 0x0  nop
    ctx->pc = 0x22832cu;
    // NOP
    ctx->pc = 0x228330u;
}
