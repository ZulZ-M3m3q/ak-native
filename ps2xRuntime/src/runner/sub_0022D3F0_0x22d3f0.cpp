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

// Function: sub_0022D3F0
// Address: 0x22d3f0 - 0x22d5b8
void sub_0022D3F0_0x22d3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D3F0_0x22d3f0");
#endif

    switch (ctx->pc) {
        case 0x22d3f0u: goto label_22d3f0;
        case 0x22d3f4u: goto label_22d3f4;
        case 0x22d3f8u: goto label_22d3f8;
        case 0x22d3fcu: goto label_22d3fc;
        case 0x22d400u: goto label_22d400;
        case 0x22d404u: goto label_22d404;
        case 0x22d408u: goto label_22d408;
        case 0x22d40cu: goto label_22d40c;
        case 0x22d410u: goto label_22d410;
        case 0x22d414u: goto label_22d414;
        case 0x22d418u: goto label_22d418;
        case 0x22d41cu: goto label_22d41c;
        case 0x22d420u: goto label_22d420;
        case 0x22d424u: goto label_22d424;
        case 0x22d428u: goto label_22d428;
        case 0x22d42cu: goto label_22d42c;
        case 0x22d430u: goto label_22d430;
        case 0x22d434u: goto label_22d434;
        case 0x22d438u: goto label_22d438;
        case 0x22d43cu: goto label_22d43c;
        case 0x22d440u: goto label_22d440;
        case 0x22d444u: goto label_22d444;
        case 0x22d448u: goto label_22d448;
        case 0x22d44cu: goto label_22d44c;
        case 0x22d450u: goto label_22d450;
        case 0x22d454u: goto label_22d454;
        case 0x22d458u: goto label_22d458;
        case 0x22d45cu: goto label_22d45c;
        case 0x22d460u: goto label_22d460;
        case 0x22d464u: goto label_22d464;
        case 0x22d468u: goto label_22d468;
        case 0x22d46cu: goto label_22d46c;
        case 0x22d470u: goto label_22d470;
        case 0x22d474u: goto label_22d474;
        case 0x22d478u: goto label_22d478;
        case 0x22d47cu: goto label_22d47c;
        case 0x22d480u: goto label_22d480;
        case 0x22d484u: goto label_22d484;
        case 0x22d488u: goto label_22d488;
        case 0x22d48cu: goto label_22d48c;
        case 0x22d490u: goto label_22d490;
        case 0x22d494u: goto label_22d494;
        case 0x22d498u: goto label_22d498;
        case 0x22d49cu: goto label_22d49c;
        case 0x22d4a0u: goto label_22d4a0;
        case 0x22d4a4u: goto label_22d4a4;
        case 0x22d4a8u: goto label_22d4a8;
        case 0x22d4acu: goto label_22d4ac;
        case 0x22d4b0u: goto label_22d4b0;
        case 0x22d4b4u: goto label_22d4b4;
        case 0x22d4b8u: goto label_22d4b8;
        case 0x22d4bcu: goto label_22d4bc;
        case 0x22d4c0u: goto label_22d4c0;
        case 0x22d4c4u: goto label_22d4c4;
        case 0x22d4c8u: goto label_22d4c8;
        case 0x22d4ccu: goto label_22d4cc;
        case 0x22d4d0u: goto label_22d4d0;
        case 0x22d4d4u: goto label_22d4d4;
        case 0x22d4d8u: goto label_22d4d8;
        case 0x22d4dcu: goto label_22d4dc;
        case 0x22d4e0u: goto label_22d4e0;
        case 0x22d4e4u: goto label_22d4e4;
        case 0x22d4e8u: goto label_22d4e8;
        case 0x22d4ecu: goto label_22d4ec;
        case 0x22d4f0u: goto label_22d4f0;
        case 0x22d4f4u: goto label_22d4f4;
        case 0x22d4f8u: goto label_22d4f8;
        case 0x22d4fcu: goto label_22d4fc;
        case 0x22d500u: goto label_22d500;
        case 0x22d504u: goto label_22d504;
        case 0x22d508u: goto label_22d508;
        case 0x22d50cu: goto label_22d50c;
        case 0x22d510u: goto label_22d510;
        case 0x22d514u: goto label_22d514;
        case 0x22d518u: goto label_22d518;
        case 0x22d51cu: goto label_22d51c;
        case 0x22d520u: goto label_22d520;
        case 0x22d524u: goto label_22d524;
        case 0x22d528u: goto label_22d528;
        case 0x22d52cu: goto label_22d52c;
        case 0x22d530u: goto label_22d530;
        case 0x22d534u: goto label_22d534;
        case 0x22d538u: goto label_22d538;
        case 0x22d53cu: goto label_22d53c;
        case 0x22d540u: goto label_22d540;
        case 0x22d544u: goto label_22d544;
        case 0x22d548u: goto label_22d548;
        case 0x22d54cu: goto label_22d54c;
        case 0x22d550u: goto label_22d550;
        case 0x22d554u: goto label_22d554;
        case 0x22d558u: goto label_22d558;
        case 0x22d55cu: goto label_22d55c;
        case 0x22d560u: goto label_22d560;
        case 0x22d564u: goto label_22d564;
        case 0x22d568u: goto label_22d568;
        case 0x22d56cu: goto label_22d56c;
        case 0x22d570u: goto label_22d570;
        case 0x22d574u: goto label_22d574;
        case 0x22d578u: goto label_22d578;
        case 0x22d57cu: goto label_22d57c;
        case 0x22d580u: goto label_22d580;
        case 0x22d584u: goto label_22d584;
        case 0x22d588u: goto label_22d588;
        case 0x22d58cu: goto label_22d58c;
        case 0x22d590u: goto label_22d590;
        case 0x22d594u: goto label_22d594;
        case 0x22d598u: goto label_22d598;
        case 0x22d59cu: goto label_22d59c;
        case 0x22d5a0u: goto label_22d5a0;
        case 0x22d5a4u: goto label_22d5a4;
        case 0x22d5a8u: goto label_22d5a8;
        case 0x22d5acu: goto label_22d5ac;
        case 0x22d5b0u: goto label_22d5b0;
        case 0x22d5b4u: goto label_22d5b4;
        default: break;
    }

    ctx->pc = 0x22d3f0u;

label_22d3f0:
    // 0x22d3f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22d3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22d3f4:
    // 0x22d3f4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x22d3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_22d3f8:
    // 0x22d3f8: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x22d3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_22d3fc:
    // 0x22d3fc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22d3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22d400:
    // 0x22d400: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x22d400u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d404:
    // 0x22d404: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x22d404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_22d408:
    // 0x22d408: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22d408u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22d40c:
    // 0x22d40c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x22d40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_22d410:
    // 0x22d410: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x22d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_22d414:
    // 0x22d414: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d418:
    // 0x22d418: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22d418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d41c:
    // 0x22d41c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d420:
    if (ctx->pc == 0x22D420u) {
        ctx->pc = 0x22D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D41Cu;
        // 0x22d420: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D424u;
        goto label_22d424;
    }
    ctx->pc = 0x22D41Cu;
    {
        const bool branch_taken_0x22d41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D41Cu;
        // 0x22d420: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d41c) {
            ctx->pc = 0x22D434u;
            goto label_22d434;
        }
    }
    ctx->pc = 0x22D424u;
label_22d424:
    // 0x22d424: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d428:
    // 0x22d428: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d42c:
    // 0x22d42c: 0x1e0f809  jalr        $t7
label_22d430:
    if (ctx->pc == 0x22D430u) {
        ctx->pc = 0x22D434u;
        goto label_22d434;
    }
    ctx->pc = 0x22D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D434u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D42Cu, 0x22D434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D434u;
label_22d434:
    // 0x22d434: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d438:
    // 0x22d438: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22d438u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22d43c:
    // 0x22d43c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d440:
    // 0x22d440: 0xc08eed0  jal         func_23BB40
label_22d444:
    if (ctx->pc == 0x22D444u) {
        ctx->pc = 0x22D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D440u;
        // 0x22d444: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D448u;
        goto label_22d448;
    }
    ctx->pc = 0x22D440u;
    SET_GPR_U32(ctx, 31, 0x22D448u);
    ctx->pc = 0x22D444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D440u;
    // 0x22d444: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D440u, 0x22D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D448u;
label_22d448:
    // 0x22d448: 0xc089a4c  jal         func_226930
label_22d44c:
    if (ctx->pc == 0x22D44Cu) {
        ctx->pc = 0x22D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D448u;
        // 0x22d44c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D450u;
        goto label_22d450;
    }
    ctx->pc = 0x22D448u;
    SET_GPR_U32(ctx, 31, 0x22D450u);
    ctx->pc = 0x22D44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D448u;
    // 0x22d44c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22D448u, 0x22D450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D450u;
label_22d450:
    // 0x22d450: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22d450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22d454:
    // 0x22d454: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x22d454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22d458:
    // 0x22d458: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22d458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22d45c:
    // 0x22d45c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22d45cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d460:
    // 0x22d460: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d464:
    // 0x22d464: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d468:
    // 0x22d468: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22d468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22d46c:
    // 0x22d46c: 0x40f809  jalr        $v0
label_22d470:
    if (ctx->pc == 0x22D470u) {
        ctx->pc = 0x22D474u;
        goto label_22d474;
    }
    ctx->pc = 0x22D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D474u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D46Cu, 0x22D474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D474u;
label_22d474:
    // 0x22d474: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x22d474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_22d478:
    // 0x22d478: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22d478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22d47c:
    // 0x22d47c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x22d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_22d480:
    // 0x22d480: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x22d480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_22d484:
    // 0x22d484: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22d484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22d488:
    // 0x22d488: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x22d488u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_22d48c:
    // 0x22d48c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22d490:
    // 0x22d490: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_22d494:
    if (ctx->pc == 0x22D494u) {
        ctx->pc = 0x22D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D490u;
        // 0x22d494: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D498u;
        goto label_22d498;
    }
    ctx->pc = 0x22D490u;
    {
        const bool branch_taken_0x22d490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D490u;
        // 0x22d494: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d490) {
            ctx->pc = 0x22D4A8u;
            goto label_22d4a8;
        }
    }
    ctx->pc = 0x22D498u;
label_22d498:
    // 0x22d498: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22d498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22d49c:
    // 0x22d49c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d4a0:
    // 0x22d4a0: 0x1e0f809  jalr        $t7
label_22d4a4:
    if (ctx->pc == 0x22D4A4u) {
        ctx->pc = 0x22D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4A0u;
        // 0x22d4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D4A8u;
        goto label_22d4a8;
    }
    ctx->pc = 0x22D4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D4A8u);
        ctx->pc = 0x22D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4A0u;
        // 0x22d4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D4A0u, 0x22D4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D4A8u;
label_22d4a8:
    // 0x22d4a8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d4ac:
    // 0x22d4ac: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22d4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22d4b0:
    // 0x22d4b0: 0x508f003c  beql        $a0, $t7, . + 4 + (0x3C << 2)
label_22d4b4:
    if (ctx->pc == 0x22D4B4u) {
        ctx->pc = 0x22D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4B0u;
        // 0x22d4b4: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D4B8u;
        goto label_22d4b8;
    }
    ctx->pc = 0x22D4B0u;
    {
        const bool branch_taken_0x22d4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22d4b0) {
            ctx->pc = 0x22D4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D4B0u;
            // 0x22d4b4: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D5A4u;
            goto label_22d5a4;
        }
    }
    ctx->pc = 0x22D4B8u;
label_22d4b8:
    // 0x22d4b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d4bc:
    if (ctx->pc == 0x22D4BCu) {
        ctx->pc = 0x22D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4B8u;
        // 0x22d4bc: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D4C0u;
        goto label_22d4c0;
    }
    ctx->pc = 0x22D4B8u;
    {
        const bool branch_taken_0x22d4b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4B8u;
        // 0x22d4bc: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d4b8) {
            ctx->pc = 0x22D4D0u;
            goto label_22d4d0;
        }
    }
    ctx->pc = 0x22D4C0u;
label_22d4c0:
    // 0x22d4c0: 0xc089e34  jal         func_2278D0
label_22d4c4:
    if (ctx->pc == 0x22D4C4u) {
        ctx->pc = 0x22D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4C0u;
        // 0x22d4c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D4C8u;
        goto label_22d4c8;
    }
    ctx->pc = 0x22D4C0u;
    SET_GPR_U32(ctx, 31, 0x22D4C8u);
    ctx->pc = 0x22D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D4C0u;
    // 0x22d4c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22D4C0u, 0x22D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D4C8u;
label_22d4c8:
    // 0x22d4c8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d4cc:
    // 0x22d4cc: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22d4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22d4d0:
    // 0x22d4d0: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22d4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22d4d4:
    // 0x22d4d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d4d8:
    // 0x22d4d8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d4dc:
    if (ctx->pc == 0x22D4DCu) {
        ctx->pc = 0x22D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4D8u;
        // 0x22d4dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D4E0u;
        goto label_22d4e0;
    }
    ctx->pc = 0x22D4D8u;
    {
        const bool branch_taken_0x22d4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d4d8) {
            ctx->pc = 0x22D4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D4D8u;
            // 0x22d4dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D530u;
            goto label_22d530;
        }
    }
    ctx->pc = 0x22D4E0u;
label_22d4e0:
    // 0x22d4e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d4e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d4e4:
    // 0x22d4e4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d4e8:
    // 0x22d4e8: 0x1e0f809  jalr        $t7
label_22d4ec:
    if (ctx->pc == 0x22D4ECu) {
        ctx->pc = 0x22D4F0u;
        goto label_22d4f0;
    }
    ctx->pc = 0x22D4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D4F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D4E8u, 0x22D4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D4F0u;
label_22d4f0:
    // 0x22d4f0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d4f4:
    // 0x22d4f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d4f8:
    // 0x22d4f8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d4fc:
    // 0x22d4fc: 0x40f809  jalr        $v0
label_22d500:
    if (ctx->pc == 0x22D500u) {
        ctx->pc = 0x22D504u;
        goto label_22d504;
    }
    ctx->pc = 0x22D4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D504u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D4FCu, 0x22D504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D504u;
label_22d504:
    // 0x22d504: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d508:
    if (ctx->pc == 0x22D508u) {
        ctx->pc = 0x22D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D504u;
        // 0x22d508: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D50Cu;
        goto label_22d50c;
    }
    ctx->pc = 0x22D504u;
    {
        const bool branch_taken_0x22d504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d504) {
            ctx->pc = 0x22D508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D504u;
            // 0x22d508: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D52Cu;
            goto label_22d52c;
        }
    }
    ctx->pc = 0x22D50Cu;
label_22d50c:
    // 0x22d50c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d510:
    // 0x22d510: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d514:
    if (ctx->pc == 0x22D514u) {
        ctx->pc = 0x22D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D510u;
        // 0x22d514: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D518u;
        goto label_22d518;
    }
    ctx->pc = 0x22D510u;
    {
        const bool branch_taken_0x22d510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d510) {
            ctx->pc = 0x22D514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D510u;
            // 0x22d514: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D52Cu;
            goto label_22d52c;
        }
    }
    ctx->pc = 0x22D518u;
label_22d518:
    // 0x22d518: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d51c:
    // 0x22d51c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d520:
    // 0x22d520: 0x1e0f809  jalr        $t7
label_22d524:
    if (ctx->pc == 0x22D524u) {
        ctx->pc = 0x22D528u;
        goto label_22d528;
    }
    ctx->pc = 0x22D520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D528u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D520u, 0x22D528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D528u;
label_22d528:
    // 0x22d528: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22d528u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22d52c:
    // 0x22d52c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d530:
    // 0x22d530: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d534:
    if (ctx->pc == 0x22D534u) {
        ctx->pc = 0x22D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D530u;
        // 0x22d534: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D538u;
        goto label_22d538;
    }
    ctx->pc = 0x22D530u;
    {
        const bool branch_taken_0x22d530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d530) {
            ctx->pc = 0x22D534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D530u;
            // 0x22d534: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D588u;
            goto label_22d588;
        }
    }
    ctx->pc = 0x22D538u;
label_22d538:
    // 0x22d538: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d53c:
    // 0x22d53c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d540:
    // 0x22d540: 0x1e0f809  jalr        $t7
label_22d544:
    if (ctx->pc == 0x22D544u) {
        ctx->pc = 0x22D548u;
        goto label_22d548;
    }
    ctx->pc = 0x22D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D548u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D540u, 0x22D548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D548u;
label_22d548:
    // 0x22d548: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d54c:
    // 0x22d54c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d54cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d550:
    // 0x22d550: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d554:
    // 0x22d554: 0x40f809  jalr        $v0
label_22d558:
    if (ctx->pc == 0x22D558u) {
        ctx->pc = 0x22D55Cu;
        goto label_22d55c;
    }
    ctx->pc = 0x22D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D55Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D554u, 0x22D55Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D55Cu;
label_22d55c:
    // 0x22d55c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d560:
    if (ctx->pc == 0x22D560u) {
        ctx->pc = 0x22D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D55Cu;
        // 0x22d560: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D564u;
        goto label_22d564;
    }
    ctx->pc = 0x22D55Cu;
    {
        const bool branch_taken_0x22d55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d55c) {
            ctx->pc = 0x22D560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D55Cu;
            // 0x22d560: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D584u;
            goto label_22d584;
        }
    }
    ctx->pc = 0x22D564u;
label_22d564:
    // 0x22d564: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d568:
    // 0x22d568: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d56c:
    if (ctx->pc == 0x22D56Cu) {
        ctx->pc = 0x22D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D568u;
        // 0x22d56c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D570u;
        goto label_22d570;
    }
    ctx->pc = 0x22D568u;
    {
        const bool branch_taken_0x22d568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d568) {
            ctx->pc = 0x22D56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D568u;
            // 0x22d56c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D584u;
            goto label_22d584;
        }
    }
    ctx->pc = 0x22D570u;
label_22d570:
    // 0x22d570: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d574:
    // 0x22d574: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d578:
    // 0x22d578: 0x1e0f809  jalr        $t7
label_22d57c:
    if (ctx->pc == 0x22D57Cu) {
        ctx->pc = 0x22D580u;
        goto label_22d580;
    }
    ctx->pc = 0x22D578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D580u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D578u, 0x22D580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D580u;
label_22d580:
    // 0x22d580: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22d584:
    // 0x22d584: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22d584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22d588:
    // 0x22d588: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x22d588u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22d58c:
    // 0x22d58c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x22d58cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22d590:
    // 0x22d590: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x22d590u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22d594:
    // 0x22d594: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x22d594u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22d598:
    // 0x22d598: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x22d598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22d59c:
    // 0x22d59c: 0x3e00008  jr          $ra
label_22d5a0:
    if (ctx->pc == 0x22D5A0u) {
        ctx->pc = 0x22D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D59Cu;
        // 0x22d5a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D5A4u;
        goto label_22d5a4;
    }
    ctx->pc = 0x22D59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D59Cu;
        // 0x22d5a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D5A4u;
label_22d5a4:
    // 0x22d5a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22d5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22d5a8:
    // 0x22d5a8: 0xc08d52c  jal         func_2354B0
label_22d5ac:
    if (ctx->pc == 0x22D5ACu) {
        ctx->pc = 0x22D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5A8u;
        // 0x22d5ac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D5B0u;
        goto label_22d5b0;
    }
    ctx->pc = 0x22D5A8u;
    SET_GPR_U32(ctx, 31, 0x22D5B0u);
    ctx->pc = 0x22D5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D5A8u;
    // 0x22d5ac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22D5A8u, 0x22D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D5B0u;
label_22d5b0:
    // 0x22d5b0: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_22d5b4:
    if (ctx->pc == 0x22D5B4u) {
        ctx->pc = 0x22D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5B0u;
        // 0x22d5b4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D5B8u;
        goto label_fallthrough_0x22d5b0;
    }
    ctx->pc = 0x22D5B0u;
    {
        const bool branch_taken_0x22d5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5B0u;
        // 0x22d5b4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5b0) {
            ctx->pc = 0x22D4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d4d8;
        }
    }
label_fallthrough_0x22d5b0:
    ctx->pc = 0x22D5B8u;
}
