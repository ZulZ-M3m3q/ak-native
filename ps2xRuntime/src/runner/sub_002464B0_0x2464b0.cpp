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

// Function: sub_002464B0
// Address: 0x2464b0 - 0x246650
void sub_002464B0_0x2464b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002464B0_0x2464b0");
#endif

    switch (ctx->pc) {
        case 0x2464b0u: goto label_2464b0;
        case 0x2464b4u: goto label_2464b4;
        case 0x2464b8u: goto label_2464b8;
        case 0x2464bcu: goto label_2464bc;
        case 0x2464c0u: goto label_2464c0;
        case 0x2464c4u: goto label_2464c4;
        case 0x2464c8u: goto label_2464c8;
        case 0x2464ccu: goto label_2464cc;
        case 0x2464d0u: goto label_2464d0;
        case 0x2464d4u: goto label_2464d4;
        case 0x2464d8u: goto label_2464d8;
        case 0x2464dcu: goto label_2464dc;
        case 0x2464e0u: goto label_2464e0;
        case 0x2464e4u: goto label_2464e4;
        case 0x2464e8u: goto label_2464e8;
        case 0x2464ecu: goto label_2464ec;
        case 0x2464f0u: goto label_2464f0;
        case 0x2464f4u: goto label_2464f4;
        case 0x2464f8u: goto label_2464f8;
        case 0x2464fcu: goto label_2464fc;
        case 0x246500u: goto label_246500;
        case 0x246504u: goto label_246504;
        case 0x246508u: goto label_246508;
        case 0x24650cu: goto label_24650c;
        case 0x246510u: goto label_246510;
        case 0x246514u: goto label_246514;
        case 0x246518u: goto label_246518;
        case 0x24651cu: goto label_24651c;
        case 0x246520u: goto label_246520;
        case 0x246524u: goto label_246524;
        case 0x246528u: goto label_246528;
        case 0x24652cu: goto label_24652c;
        case 0x246530u: goto label_246530;
        case 0x246534u: goto label_246534;
        case 0x246538u: goto label_246538;
        case 0x24653cu: goto label_24653c;
        case 0x246540u: goto label_246540;
        case 0x246544u: goto label_246544;
        case 0x246548u: goto label_246548;
        case 0x24654cu: goto label_24654c;
        case 0x246550u: goto label_246550;
        case 0x246554u: goto label_246554;
        case 0x246558u: goto label_246558;
        case 0x24655cu: goto label_24655c;
        case 0x246560u: goto label_246560;
        case 0x246564u: goto label_246564;
        case 0x246568u: goto label_246568;
        case 0x24656cu: goto label_24656c;
        case 0x246570u: goto label_246570;
        case 0x246574u: goto label_246574;
        case 0x246578u: goto label_246578;
        case 0x24657cu: goto label_24657c;
        case 0x246580u: goto label_246580;
        case 0x246584u: goto label_246584;
        case 0x246588u: goto label_246588;
        case 0x24658cu: goto label_24658c;
        case 0x246590u: goto label_246590;
        case 0x246594u: goto label_246594;
        case 0x246598u: goto label_246598;
        case 0x24659cu: goto label_24659c;
        case 0x2465a0u: goto label_2465a0;
        case 0x2465a4u: goto label_2465a4;
        case 0x2465a8u: goto label_2465a8;
        case 0x2465acu: goto label_2465ac;
        case 0x2465b0u: goto label_2465b0;
        case 0x2465b4u: goto label_2465b4;
        case 0x2465b8u: goto label_2465b8;
        case 0x2465bcu: goto label_2465bc;
        case 0x2465c0u: goto label_2465c0;
        case 0x2465c4u: goto label_2465c4;
        case 0x2465c8u: goto label_2465c8;
        case 0x2465ccu: goto label_2465cc;
        case 0x2465d0u: goto label_2465d0;
        case 0x2465d4u: goto label_2465d4;
        case 0x2465d8u: goto label_2465d8;
        case 0x2465dcu: goto label_2465dc;
        case 0x2465e0u: goto label_2465e0;
        case 0x2465e4u: goto label_2465e4;
        case 0x2465e8u: goto label_2465e8;
        case 0x2465ecu: goto label_2465ec;
        case 0x2465f0u: goto label_2465f0;
        case 0x2465f4u: goto label_2465f4;
        case 0x2465f8u: goto label_2465f8;
        case 0x2465fcu: goto label_2465fc;
        case 0x246600u: goto label_246600;
        case 0x246604u: goto label_246604;
        case 0x246608u: goto label_246608;
        case 0x24660cu: goto label_24660c;
        case 0x246610u: goto label_246610;
        case 0x246614u: goto label_246614;
        case 0x246618u: goto label_246618;
        case 0x24661cu: goto label_24661c;
        case 0x246620u: goto label_246620;
        case 0x246624u: goto label_246624;
        case 0x246628u: goto label_246628;
        case 0x24662cu: goto label_24662c;
        case 0x246630u: goto label_246630;
        case 0x246634u: goto label_246634;
        case 0x246638u: goto label_246638;
        case 0x24663cu: goto label_24663c;
        case 0x246640u: goto label_246640;
        case 0x246644u: goto label_246644;
        case 0x246648u: goto label_246648;
        case 0x24664cu: goto label_24664c;
        default: break;
    }

    ctx->pc = 0x2464b0u;

label_2464b0:
    // 0x2464b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2464b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2464b4:
    // 0x2464b4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2464b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_2464b8:
    // 0x2464b8: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2464b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2464bc:
    // 0x2464bc: 0x25ad34b0  addiu       $t5, $t5, 0x34B0
    ctx->pc = 0x2464bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 13488));
label_2464c0:
    // 0x2464c0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2464c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_2464c4:
    // 0x2464c4: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x2464c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_2464c8:
    // 0x2464c8: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x2464c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_2464cc:
    // 0x2464cc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2464ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2464d0:
    // 0x2464d0: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2464d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_2464d4:
    // 0x2464d4: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2464d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_2464d8:
    // 0x2464d8: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2464d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_2464dc:
    // 0x2464dc: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x2464dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_2464e0:
    // 0x2464e0: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x2464e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_2464e4:
    // 0x2464e4: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x2464e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_2464e8:
    // 0x2464e8: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x2464e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_2464ec:
    // 0x2464ec: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2464ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_2464f0:
    // 0x2464f0: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x2464f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_2464f4:
    // 0x2464f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2464f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2464f8:
    // 0x2464f8: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2464f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_2464fc:
    // 0x2464fc: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x2464fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246500:
    // 0x246500: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246504:
    // 0x246504: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246508:
    // 0x246508: 0x40f809  jalr        $v0
label_24650c:
    if (ctx->pc == 0x24650Cu) {
        ctx->pc = 0x24650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246508u;
        // 0x24650c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246510u;
        goto label_246510;
    }
    ctx->pc = 0x246508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246510u);
        ctx->pc = 0x24650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246508u;
        // 0x24650c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246508u, 0x246510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246510u;
label_246510:
    // 0x246510: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_246514:
    if (ctx->pc == 0x246514u) {
        ctx->pc = 0x246514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246510u;
        // 0x246514: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246518u;
        goto label_246518;
    }
    ctx->pc = 0x246510u;
    {
        const bool branch_taken_0x246510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246510u;
        // 0x246514: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246510) {
            ctx->pc = 0x2465BCu;
            goto label_2465bc;
        }
    }
    ctx->pc = 0x246518u;
label_246518:
    // 0x246518: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x246518u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_24651c:
    // 0x24651c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x24651cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_246520:
    // 0x246520: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x246520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_246524:
    // 0x246524: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x246524u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_246528:
    // 0x246528: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x246528u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24652c:
    // 0x24652c: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x24652cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
label_246530:
    // 0x246530: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x246530u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
label_246534:
    // 0x246534: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x246534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
label_246538:
    // 0x246538: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x246538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_24653c:
    // 0x24653c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x24653cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_246540:
    // 0x246540: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x246540u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_246544:
    // 0x246544: 0xc08f20a  jal         func_23C828
label_246548:
    if (ctx->pc == 0x246548u) {
        ctx->pc = 0x246548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246544u;
        // 0x246548: 0x24840154  addiu       $a0, $a0, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24654Cu;
        goto label_24654c;
    }
    ctx->pc = 0x246544u;
    SET_GPR_U32(ctx, 31, 0x24654Cu);
    ctx->pc = 0x246548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246544u;
    // 0x246548: 0x24840154  addiu       $a0, $a0, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x246544u, 0x24654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24654Cu;
label_24654c:
    // 0x24654c: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x24654cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_246550:
    // 0x246550: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x246550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_246554:
    // 0x246554: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246558:
    // 0x246558: 0x15f70034  bne         $t7, $s7, . + 4 + (0x34 << 2)
label_24655c:
    if (ctx->pc == 0x24655Cu) {
        ctx->pc = 0x24655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246558u;
        // 0x24655c: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246560u;
        goto label_246560;
    }
    ctx->pc = 0x246558u;
    {
        const bool branch_taken_0x246558 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 23));
        ctx->pc = 0x24655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246558u;
        // 0x24655c: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246558) {
            ctx->pc = 0x24662Cu;
            goto label_24662c;
        }
    }
    ctx->pc = 0x246560u;
label_246560:
    // 0x246560: 0xc08d516  jal         func_235458
label_246564:
    if (ctx->pc == 0x246564u) {
        ctx->pc = 0x246564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246560u;
        // 0x246564: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246568u;
        goto label_246568;
    }
    ctx->pc = 0x246560u;
    SET_GPR_U32(ctx, 31, 0x246568u);
    ctx->pc = 0x246564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246560u;
    // 0x246564: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x246560u, 0x246568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246568u;
label_246568:
    // 0x246568: 0x26afad50  addiu       $t7, $s5, -0x52B0
    ctx->pc = 0x246568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946128));
label_24656c:
    // 0x24656c: 0x26c5ad58  addiu       $a1, $s6, -0x52A8
    ctx->pc = 0x24656cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946136));
label_246570:
    // 0x246570: 0x1f0280b  movn        $a1, $t7, $s0
    ctx->pc = 0x246570u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
label_246574:
    // 0x246574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_246578:
    // 0x246578: 0xc08d4b2  jal         func_2352C8
label_24657c:
    if (ctx->pc == 0x24657Cu) {
        ctx->pc = 0x24657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246578u;
        // 0x24657c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246580u;
        goto label_246580;
    }
    ctx->pc = 0x246578u;
    SET_GPR_U32(ctx, 31, 0x246580u);
    ctx->pc = 0x24657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246578u;
    // 0x24657c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2352C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2352C8u, 0x246578u, 0x246580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246580u;
label_246580:
    // 0x246580: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x246580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_246584:
    // 0x246584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x246584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_246588:
    // 0x246588: 0xc08d4e0  jal         func_235380
label_24658c:
    if (ctx->pc == 0x24658Cu) {
        ctx->pc = 0x24658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246588u;
        // 0x24658c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246590u;
        goto label_246590;
    }
    ctx->pc = 0x246588u;
    SET_GPR_U32(ctx, 31, 0x246590u);
    ctx->pc = 0x24658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246588u;
    // 0x24658c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235380u, 0x246588u, 0x246590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246590u;
label_246590:
    // 0x246590: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_246594:
    // 0x246594: 0xc08d4f0  jal         func_2353C0
label_246598:
    if (ctx->pc == 0x246598u) {
        ctx->pc = 0x246598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246594u;
        // 0x246598: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24659Cu;
        goto label_24659c;
    }
    ctx->pc = 0x246594u;
    SET_GPR_U32(ctx, 31, 0x24659Cu);
    ctx->pc = 0x246598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246594u;
    // 0x246598: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x246594u, 0x24659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24659Cu;
label_24659c:
    // 0x24659c: 0xc08f056  jal         func_23C158
label_2465a0:
    if (ctx->pc == 0x2465A0u) {
        ctx->pc = 0x2465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24659Cu;
        // 0x2465a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465A4u;
        goto label_2465a4;
    }
    ctx->pc = 0x24659Cu;
    SET_GPR_U32(ctx, 31, 0x2465A4u);
    ctx->pc = 0x2465A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24659Cu;
    // 0x2465a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24659Cu, 0x2465A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465A4u;
label_2465a4:
    // 0x2465a4: 0xc08f056  jal         func_23C158
label_2465a8:
    if (ctx->pc == 0x2465A8u) {
        ctx->pc = 0x2465A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465A4u;
        // 0x2465a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465ACu;
        goto label_2465ac;
    }
    ctx->pc = 0x2465A4u;
    SET_GPR_U32(ctx, 31, 0x2465ACu);
    ctx->pc = 0x2465A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465A4u;
    // 0x2465a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2465A4u, 0x2465ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465ACu;
label_2465ac:
    // 0x2465ac: 0xc08f056  jal         func_23C158
label_2465b0:
    if (ctx->pc == 0x2465B0u) {
        ctx->pc = 0x2465B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465ACu;
        // 0x2465b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465B4u;
        goto label_2465b4;
    }
    ctx->pc = 0x2465ACu;
    SET_GPR_U32(ctx, 31, 0x2465B4u);
    ctx->pc = 0x2465B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465ACu;
    // 0x2465b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2465ACu, 0x2465B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465B4u;
label_2465b4:
    // 0x2465b4: 0x5600ffe0  bnel        $s0, $zero, . + 4 + (-0x20 << 2)
label_2465b8:
    if (ctx->pc == 0x2465B8u) {
        ctx->pc = 0x2465B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465B4u;
        // 0x2465b8: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465BCu;
        goto label_2465bc;
    }
    ctx->pc = 0x2465B4u;
    {
        const bool branch_taken_0x2465b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2465b4) {
            ctx->pc = 0x2465B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2465B4u;
            // 0x2465b8: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246538;
        }
    }
    ctx->pc = 0x2465BCu;
label_2465bc:
    // 0x2465bc: 0xc08f07c  jal         func_23C1F0
label_2465c0:
    if (ctx->pc == 0x2465C0u) {
        ctx->pc = 0x2465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465BCu;
        // 0x2465c0: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465C4u;
        goto label_2465c4;
    }
    ctx->pc = 0x2465BCu;
    SET_GPR_U32(ctx, 31, 0x2465C4u);
    ctx->pc = 0x2465C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465BCu;
    // 0x2465c0: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2465BCu, 0x2465C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465C4u;
label_2465c4:
    // 0x2465c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2465c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2465c8:
    // 0x2465c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2465c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2465cc:
    // 0x2465cc: 0xc08f2d2  jal         func_23CB48
label_2465d0:
    if (ctx->pc == 0x2465D0u) {
        ctx->pc = 0x2465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465CCu;
        // 0x2465d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465D4u;
        goto label_2465d4;
    }
    ctx->pc = 0x2465CCu;
    SET_GPR_U32(ctx, 31, 0x2465D4u);
    ctx->pc = 0x2465D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465CCu;
    // 0x2465d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x2465CCu, 0x2465D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465D4u;
label_2465d4:
    // 0x2465d4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2465d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2465d8:
    // 0x2465d8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_2465dc:
    if (ctx->pc == 0x2465DCu) {
        ctx->pc = 0x2465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465D8u;
        // 0x2465dc: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465E0u;
        goto label_2465e0;
    }
    ctx->pc = 0x2465D8u;
    {
        const bool branch_taken_0x2465d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465D8u;
        // 0x2465dc: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2465d8) {
            ctx->pc = 0x2465F0u;
            goto label_2465f0;
        }
    }
    ctx->pc = 0x2465E0u;
label_2465e0:
    // 0x2465e0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2465e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2465e4:
    // 0x2465e4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2465e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2465e8:
    // 0x2465e8: 0x1e0f809  jalr        $t7
label_2465ec:
    if (ctx->pc == 0x2465ECu) {
        ctx->pc = 0x2465ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465E8u;
        // 0x2465ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465F0u;
        goto label_2465f0;
    }
    ctx->pc = 0x2465E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2465F0u);
        ctx->pc = 0x2465ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465E8u;
        // 0x2465ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2465E8u, 0x2465F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2465F0u;
label_2465f0:
    // 0x2465f0: 0xc08f056  jal         func_23C158
label_2465f4:
    if (ctx->pc == 0x2465F4u) {
        ctx->pc = 0x2465F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465F0u;
        // 0x2465f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465F8u;
        goto label_2465f8;
    }
    ctx->pc = 0x2465F0u;
    SET_GPR_U32(ctx, 31, 0x2465F8u);
    ctx->pc = 0x2465F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465F0u;
    // 0x2465f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2465F0u, 0x2465F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465F8u;
label_2465f8:
    // 0x2465f8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x2465f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2465fc:
    // 0x2465fc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2465fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_246600:
    // 0x246600: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x246600u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_246604:
    // 0x246604: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x246604u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_246608:
    // 0x246608: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x246608u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_24660c:
    // 0x24660c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x24660cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_246610:
    // 0x246610: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x246610u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_246614:
    // 0x246614: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x246614u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_246618:
    // 0x246618: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x246618u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_24661c:
    // 0x24661c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x24661cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_246620:
    // 0x246620: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x246620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_246624:
    // 0x246624: 0x3e00008  jr          $ra
label_246628:
    if (ctx->pc == 0x246628u) {
        ctx->pc = 0x246628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246624u;
        // 0x246628: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24662Cu;
        goto label_24662c;
    }
    ctx->pc = 0x246624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246624u;
        // 0x246628: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24662Cu;
label_24662c:
    // 0x24662c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x24662cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246630:
    // 0x246630: 0xc05af28  jal         func_16BCA0
label_246634:
    if (ctx->pc == 0x246634u) {
        ctx->pc = 0x246634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246630u;
        // 0x246634: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246638u;
        goto label_246638;
    }
    ctx->pc = 0x246630u;
    SET_GPR_U32(ctx, 31, 0x246638u);
    ctx->pc = 0x246634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246630u;
    // 0x246634: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x246630u, 0x246638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246638u;
label_246638:
    // 0x246638: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x246638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24663c:
    // 0x24663c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24663cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246640:
    // 0x246640: 0xc08d2a2  jal         func_234A88
label_246644:
    if (ctx->pc == 0x246644u) {
        ctx->pc = 0x246644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246640u;
        // 0x246644: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246648u;
        goto label_246648;
    }
    ctx->pc = 0x246640u;
    SET_GPR_U32(ctx, 31, 0x246648u);
    ctx->pc = 0x246644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246640u;
    // 0x246644: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x246640u, 0x246648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246648u;
label_246648:
    // 0x246648: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_24664c:
    if (ctx->pc == 0x24664Cu) {
        ctx->pc = 0x24664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246648u;
        // 0x24664c: 0x26afad50  addiu       $t7, $s5, -0x52B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246650u;
        goto label_fallthrough_0x246648;
    }
    ctx->pc = 0x246648u;
    {
        const bool branch_taken_0x246648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246648u;
        // 0x24664c: 0x26afad50  addiu       $t7, $s5, -0x52B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246648) {
            ctx->pc = 0x24656Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24656c;
        }
    }
label_fallthrough_0x246648:
    ctx->pc = 0x246650u;
}
