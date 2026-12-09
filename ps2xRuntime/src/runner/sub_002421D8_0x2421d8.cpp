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

// Function: sub_002421D8
// Address: 0x2421d8 - 0x2423a0
void sub_002421D8_0x2421d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002421D8_0x2421d8");
#endif

    switch (ctx->pc) {
        case 0x2421d8u: goto label_2421d8;
        case 0x2421dcu: goto label_2421dc;
        case 0x2421e0u: goto label_2421e0;
        case 0x2421e4u: goto label_2421e4;
        case 0x2421e8u: goto label_2421e8;
        case 0x2421ecu: goto label_2421ec;
        case 0x2421f0u: goto label_2421f0;
        case 0x2421f4u: goto label_2421f4;
        case 0x2421f8u: goto label_2421f8;
        case 0x2421fcu: goto label_2421fc;
        case 0x242200u: goto label_242200;
        case 0x242204u: goto label_242204;
        case 0x242208u: goto label_242208;
        case 0x24220cu: goto label_24220c;
        case 0x242210u: goto label_242210;
        case 0x242214u: goto label_242214;
        case 0x242218u: goto label_242218;
        case 0x24221cu: goto label_24221c;
        case 0x242220u: goto label_242220;
        case 0x242224u: goto label_242224;
        case 0x242228u: goto label_242228;
        case 0x24222cu: goto label_24222c;
        case 0x242230u: goto label_242230;
        case 0x242234u: goto label_242234;
        case 0x242238u: goto label_242238;
        case 0x24223cu: goto label_24223c;
        case 0x242240u: goto label_242240;
        case 0x242244u: goto label_242244;
        case 0x242248u: goto label_242248;
        case 0x24224cu: goto label_24224c;
        case 0x242250u: goto label_242250;
        case 0x242254u: goto label_242254;
        case 0x242258u: goto label_242258;
        case 0x24225cu: goto label_24225c;
        case 0x242260u: goto label_242260;
        case 0x242264u: goto label_242264;
        case 0x242268u: goto label_242268;
        case 0x24226cu: goto label_24226c;
        case 0x242270u: goto label_242270;
        case 0x242274u: goto label_242274;
        case 0x242278u: goto label_242278;
        case 0x24227cu: goto label_24227c;
        case 0x242280u: goto label_242280;
        case 0x242284u: goto label_242284;
        case 0x242288u: goto label_242288;
        case 0x24228cu: goto label_24228c;
        case 0x242290u: goto label_242290;
        case 0x242294u: goto label_242294;
        case 0x242298u: goto label_242298;
        case 0x24229cu: goto label_24229c;
        case 0x2422a0u: goto label_2422a0;
        case 0x2422a4u: goto label_2422a4;
        case 0x2422a8u: goto label_2422a8;
        case 0x2422acu: goto label_2422ac;
        case 0x2422b0u: goto label_2422b0;
        case 0x2422b4u: goto label_2422b4;
        case 0x2422b8u: goto label_2422b8;
        case 0x2422bcu: goto label_2422bc;
        case 0x2422c0u: goto label_2422c0;
        case 0x2422c4u: goto label_2422c4;
        case 0x2422c8u: goto label_2422c8;
        case 0x2422ccu: goto label_2422cc;
        case 0x2422d0u: goto label_2422d0;
        case 0x2422d4u: goto label_2422d4;
        case 0x2422d8u: goto label_2422d8;
        case 0x2422dcu: goto label_2422dc;
        case 0x2422e0u: goto label_2422e0;
        case 0x2422e4u: goto label_2422e4;
        case 0x2422e8u: goto label_2422e8;
        case 0x2422ecu: goto label_2422ec;
        case 0x2422f0u: goto label_2422f0;
        case 0x2422f4u: goto label_2422f4;
        case 0x2422f8u: goto label_2422f8;
        case 0x2422fcu: goto label_2422fc;
        case 0x242300u: goto label_242300;
        case 0x242304u: goto label_242304;
        case 0x242308u: goto label_242308;
        case 0x24230cu: goto label_24230c;
        case 0x242310u: goto label_242310;
        case 0x242314u: goto label_242314;
        case 0x242318u: goto label_242318;
        case 0x24231cu: goto label_24231c;
        case 0x242320u: goto label_242320;
        case 0x242324u: goto label_242324;
        case 0x242328u: goto label_242328;
        case 0x24232cu: goto label_24232c;
        case 0x242330u: goto label_242330;
        case 0x242334u: goto label_242334;
        case 0x242338u: goto label_242338;
        case 0x24233cu: goto label_24233c;
        case 0x242340u: goto label_242340;
        case 0x242344u: goto label_242344;
        case 0x242348u: goto label_242348;
        case 0x24234cu: goto label_24234c;
        case 0x242350u: goto label_242350;
        case 0x242354u: goto label_242354;
        case 0x242358u: goto label_242358;
        case 0x24235cu: goto label_24235c;
        case 0x242360u: goto label_242360;
        case 0x242364u: goto label_242364;
        case 0x242368u: goto label_242368;
        case 0x24236cu: goto label_24236c;
        case 0x242370u: goto label_242370;
        case 0x242374u: goto label_242374;
        case 0x242378u: goto label_242378;
        case 0x24237cu: goto label_24237c;
        case 0x242380u: goto label_242380;
        case 0x242384u: goto label_242384;
        case 0x242388u: goto label_242388;
        case 0x24238cu: goto label_24238c;
        case 0x242390u: goto label_242390;
        case 0x242394u: goto label_242394;
        case 0x242398u: goto label_242398;
        case 0x24239cu: goto label_24239c;
        default: break;
    }

    ctx->pc = 0x2421d8u;

label_2421d8:
    // 0x2421d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2421d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2421dc:
    // 0x2421dc: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2421dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_2421e0:
    // 0x2421e0: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2421e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2421e4:
    // 0x2421e4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2421e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_2421e8:
    // 0x2421e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2421e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2421ec:
    // 0x2421ec: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2421ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2421f0:
    // 0x2421f0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2421f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2421f4:
    // 0x2421f4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2421f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_2421f8:
    // 0x2421f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2421f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2421fc:
    // 0x2421fc: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x2421fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_242200:
    // 0x242200: 0xc08f57a  jal         func_23D5E8
label_242204:
    if (ctx->pc == 0x242204u) {
        ctx->pc = 0x242204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242200u;
        // 0x242204: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242208u;
        goto label_242208;
    }
    ctx->pc = 0x242200u;
    SET_GPR_U32(ctx, 31, 0x242208u);
    ctx->pc = 0x242204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242200u;
    // 0x242204: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D5E8u, 0x242200u, 0x242208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242208u;
label_242208:
    // 0x242208: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24220c:
    // 0x24220c: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_242210:
    if (ctx->pc == 0x242210u) {
        ctx->pc = 0x242210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24220Cu;
        // 0x242210: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242214u;
        goto label_242214;
    }
    ctx->pc = 0x24220Cu;
    {
        const bool branch_taken_0x24220c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24220Cu;
        // 0x242210: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24220c) {
            ctx->pc = 0x2422A4u;
            goto label_2422a4;
        }
    }
    ctx->pc = 0x242214u;
label_242214:
    // 0x242214: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x242214u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_242218:
    // 0x242218: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x242218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24221c:
    // 0x24221c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24221cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_242220:
    // 0x242220: 0x1c0f809  jalr        $t6
label_242224:
    if (ctx->pc == 0x242224u) {
        ctx->pc = 0x242228u;
        goto label_242228;
    }
    ctx->pc = 0x242220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x242228u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242220u, 0x242228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242228u;
label_242228:
    // 0x242228: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24222c:
    // 0x24222c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_242230:
    if (ctx->pc == 0x242230u) {
        ctx->pc = 0x242230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24222Cu;
        // 0x242230: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242234u;
        goto label_242234;
    }
    ctx->pc = 0x24222Cu;
    {
        const bool branch_taken_0x24222c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x242230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24222Cu;
        // 0x242230: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24222c) {
            ctx->pc = 0x242284u;
            goto label_242284;
        }
    }
    ctx->pc = 0x242234u;
label_242234:
    // 0x242234: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x242234u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242238:
    // 0x242238: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x242238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_24223c:
    // 0x24223c: 0x1e0f809  jalr        $t7
label_242240:
    if (ctx->pc == 0x242240u) {
        ctx->pc = 0x242244u;
        goto label_242244;
    }
    ctx->pc = 0x24223Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242244u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24223Cu, 0x242244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242244u;
label_242244:
    // 0x242244: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242248:
    // 0x242248: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x242248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24224c:
    // 0x24224c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x24224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_242250:
    // 0x242250: 0x40f809  jalr        $v0
label_242254:
    if (ctx->pc == 0x242254u) {
        ctx->pc = 0x242258u;
        goto label_242258;
    }
    ctx->pc = 0x242250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242250u, 0x242258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242258u;
label_242258:
    // 0x242258: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_24225c:
    if (ctx->pc == 0x24225Cu) {
        ctx->pc = 0x24225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242258u;
        // 0x24225c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242260u;
        goto label_242260;
    }
    ctx->pc = 0x242258u;
    {
        const bool branch_taken_0x242258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242258) {
            ctx->pc = 0x24225Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242258u;
            // 0x24225c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242280u;
            goto label_242280;
        }
    }
    ctx->pc = 0x242260u;
label_242260:
    // 0x242260: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242264:
    // 0x242264: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_242268:
    if (ctx->pc == 0x242268u) {
        ctx->pc = 0x242268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242264u;
        // 0x242268: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24226Cu;
        goto label_24226c;
    }
    ctx->pc = 0x242264u;
    {
        const bool branch_taken_0x242264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x242264) {
            ctx->pc = 0x242268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242264u;
            // 0x242268: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242280u;
            goto label_242280;
        }
    }
    ctx->pc = 0x24226Cu;
label_24226c:
    // 0x24226c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24226cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242270:
    // 0x242270: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x242270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_242274:
    // 0x242274: 0x1e0f809  jalr        $t7
label_242278:
    if (ctx->pc == 0x242278u) {
        ctx->pc = 0x24227Cu;
        goto label_24227c;
    }
    ctx->pc = 0x242274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24227Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242274u, 0x24227Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24227Cu;
label_24227c:
    // 0x24227c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24227cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_242280:
    // 0x242280: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x242280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_242284:
    // 0x242284: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x242284u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_242288:
    // 0x242288: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x242288u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_24228c:
    // 0x24228c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x24228cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_242290:
    // 0x242290: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x242290u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_242294:
    // 0x242294: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x242294u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_242298:
    // 0x242298: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x242298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_24229c:
    // 0x24229c: 0x3e00008  jr          $ra
label_2422a0:
    if (ctx->pc == 0x2422A0u) {
        ctx->pc = 0x2422A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24229Cu;
        // 0x2422a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2422A4u;
        goto label_2422a4;
    }
    ctx->pc = 0x24229Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2422A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24229Cu;
        // 0x2422a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24229Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2422A4u;
label_2422a4:
    // 0x2422a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2422a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2422a8:
    // 0x2422a8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2422a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2422ac:
    // 0x2422ac: 0x54cf0037  bnel        $a2, $t7, . + 4 + (0x37 << 2)
label_2422b0:
    if (ctx->pc == 0x2422B0u) {
        ctx->pc = 0x2422B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422ACu;
        // 0x2422b0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2422B4u;
        goto label_2422b4;
    }
    ctx->pc = 0x2422ACu;
    {
        const bool branch_taken_0x2422ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x2422ac) {
            ctx->pc = 0x2422B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2422ACu;
            // 0x2422b0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24238Cu;
            goto label_24238c;
        }
    }
    ctx->pc = 0x2422B4u;
label_2422b4:
    // 0x2422b4: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x2422b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2422b8:
    // 0x2422b8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2422b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_2422bc:
    // 0x2422bc: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x2422bcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_2422c0:
    // 0x2422c0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x2422c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_2422c4:
    // 0x2422c4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2422c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2422c8:
    // 0x2422c8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2422c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2422cc:
    // 0x2422cc: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x2422ccu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_2422d0:
    // 0x2422d0: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x2422d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_2422d4:
    // 0x2422d4: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2422d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2422d8:
    // 0x2422d8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2422d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2422dc:
    // 0x2422dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2422dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2422e0:
    // 0x2422e0: 0xc08d2a2  jal         func_234A88
label_2422e4:
    if (ctx->pc == 0x2422E4u) {
        ctx->pc = 0x2422E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422E0u;
        // 0x2422e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2422E8u;
        goto label_2422e8;
    }
    ctx->pc = 0x2422E0u;
    SET_GPR_U32(ctx, 31, 0x2422E8u);
    ctx->pc = 0x2422E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422E0u;
    // 0x2422e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x2422E0u, 0x2422E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422E8u;
label_2422e8:
    // 0x2422e8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2422e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2422ec:
    // 0x2422ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2422ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2422f0:
    // 0x2422f0: 0xc08f2d2  jal         func_23CB48
label_2422f4:
    if (ctx->pc == 0x2422F4u) {
        ctx->pc = 0x2422F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422F0u;
        // 0x2422f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2422F8u;
        goto label_2422f8;
    }
    ctx->pc = 0x2422F0u;
    SET_GPR_U32(ctx, 31, 0x2422F8u);
    ctx->pc = 0x2422F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422F0u;
    // 0x2422f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x2422F0u, 0x2422F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422F8u;
label_2422f8:
    // 0x2422f8: 0xc08f946  jal         func_23E518
label_2422fc:
    if (ctx->pc == 0x2422FCu) {
        ctx->pc = 0x2422FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422F8u;
        // 0x2422fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242300u;
        goto label_242300;
    }
    ctx->pc = 0x2422F8u;
    SET_GPR_U32(ctx, 31, 0x242300u);
    ctx->pc = 0x2422FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422F8u;
    // 0x2422fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E518u, 0x2422F8u, 0x242300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242300u;
label_242300:
    // 0x242300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x242300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242304:
    // 0x242304: 0xc08f760  jal         func_23DD80
label_242308:
    if (ctx->pc == 0x242308u) {
        ctx->pc = 0x242308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242304u;
        // 0x242308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24230Cu;
        goto label_24230c;
    }
    ctx->pc = 0x242304u;
    SET_GPR_U32(ctx, 31, 0x24230Cu);
    ctx->pc = 0x242308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242304u;
    // 0x242308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD80u, 0x242304u, 0x24230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24230Cu;
label_24230c:
    // 0x24230c: 0xc08f056  jal         func_23C158
label_242310:
    if (ctx->pc == 0x242310u) {
        ctx->pc = 0x242310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24230Cu;
        // 0x242310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242314u;
        goto label_242314;
    }
    ctx->pc = 0x24230Cu;
    SET_GPR_U32(ctx, 31, 0x242314u);
    ctx->pc = 0x242310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24230Cu;
    // 0x242310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24230Cu, 0x242314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242314u;
label_242314:
    // 0x242314: 0x268e0024  addiu       $t6, $s4, 0x24
    ctx->pc = 0x242314u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
label_242318:
    // 0x242318: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x242318u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_24231c:
    // 0x24231c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x24231cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_242320:
    // 0x242320: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x242320u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_242324:
    // 0x242324: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x242324u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_242328:
    // 0x242328: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x242328u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_24232c:
    // 0x24232c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_242330:
    if (ctx->pc == 0x242330u) {
        ctx->pc = 0x242330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24232Cu;
        // 0x242330: 0x127080  sll         $t6, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242334u;
        goto label_242334;
    }
    ctx->pc = 0x24232Cu;
    {
        const bool branch_taken_0x24232c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24232Cu;
        // 0x242330: 0x127080  sll         $t6, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24232c) {
            ctx->pc = 0x242360u;
            goto label_242360;
        }
    }
    ctx->pc = 0x242334u;
label_242334:
    // 0x242334: 0x8e8f0028  lw          $t7, 0x28($s4)
    ctx->pc = 0x242334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_242338:
    // 0x242338: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x242338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_24233c:
    // 0x24233c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x24233cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_242340:
    // 0x242340: 0x1080ffb9  beqz        $a0, . + 4 + (-0x47 << 2)
label_242344:
    if (ctx->pc == 0x242344u) {
        ctx->pc = 0x242344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242340u;
        // 0x242344: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242348u;
        goto label_242348;
    }
    ctx->pc = 0x242340u;
    {
        const bool branch_taken_0x242340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x242344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242340u;
        // 0x242344: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242340) {
            ctx->pc = 0x242228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242228;
        }
    }
    ctx->pc = 0x242348u;
label_242348:
    // 0x242348: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x242348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24234c:
    // 0x24234c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x24234cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_242350:
    // 0x242350: 0x1e0f809  jalr        $t7
label_242354:
    if (ctx->pc == 0x242354u) {
        ctx->pc = 0x242358u;
        goto label_242358;
    }
    ctx->pc = 0x242350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242358u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242350u, 0x242358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242358u;
label_242358:
    // 0x242358: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_24235c:
    if (ctx->pc == 0x24235Cu) {
        ctx->pc = 0x24235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242358u;
        // 0x24235c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242360u;
        goto label_242360;
    }
    ctx->pc = 0x242358u;
    {
        const bool branch_taken_0x242358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242358u;
        // 0x24235c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242358) {
            ctx->pc = 0x24222Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24222c;
        }
    }
    ctx->pc = 0x242360u;
label_242360:
    // 0x242360: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x242360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_242364:
    // 0x242364: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x242364u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_242368:
    // 0x242368: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x242368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_24236c:
    // 0x24236c: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x24236cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_242370:
    // 0x242370: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x242370u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_242374:
    // 0x242374: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x242374u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_242378:
    // 0x242378: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x242378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_24237c:
    // 0x24237c: 0x1080ffaa  beqz        $a0, . + 4 + (-0x56 << 2)
label_242380:
    if (ctx->pc == 0x242380u) {
        ctx->pc = 0x242380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24237Cu;
        // 0x242380: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242384u;
        goto label_242384;
    }
    ctx->pc = 0x24237Cu;
    {
        const bool branch_taken_0x24237c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x242380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24237Cu;
        // 0x242380: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24237c) {
            ctx->pc = 0x242228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242228;
        }
    }
    ctx->pc = 0x242384u;
label_242384:
    // 0x242384: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_242388:
    if (ctx->pc == 0x242388u) {
        ctx->pc = 0x242388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242384u;
        // 0x242388: 0x8dce34c0  lw          $t6, 0x34C0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 13504)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24238Cu;
        goto label_24238c;
    }
    ctx->pc = 0x242384u;
    {
        const bool branch_taken_0x242384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242384u;
        // 0x242388: 0x8dce34c0  lw          $t6, 0x34C0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 13504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242384) {
            ctx->pc = 0x24234Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24234c;
        }
    }
    ctx->pc = 0x24238Cu;
label_24238c:
    // 0x24238c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x24238cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242390:
    // 0x242390: 0xc05af28  jal         func_16BCA0
label_242394:
    if (ctx->pc == 0x242394u) {
        ctx->pc = 0x242394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242390u;
        // 0x242394: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242398u;
        goto label_242398;
    }
    ctx->pc = 0x242390u;
    SET_GPR_U32(ctx, 31, 0x242398u);
    ctx->pc = 0x242394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242390u;
    // 0x242394: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242390u, 0x242398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242398u;
label_242398:
    // 0x242398: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_24239c:
    if (ctx->pc == 0x24239Cu) {
        ctx->pc = 0x24239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242398u;
        // 0x24239c: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423A0u;
        goto label_fallthrough_0x242398;
    }
    ctx->pc = 0x242398u;
    {
        const bool branch_taken_0x242398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242398u;
        // 0x24239c: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242398) {
            ctx->pc = 0x2422D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2422d8;
        }
    }
label_fallthrough_0x242398:
    ctx->pc = 0x2423A0u;
}
