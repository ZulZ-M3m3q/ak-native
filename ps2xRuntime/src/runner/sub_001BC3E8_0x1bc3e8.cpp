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

// Function: sub_001BC3E8
// Address: 0x1bc3e8 - 0x1bc528
void sub_001BC3E8_0x1bc3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC3E8_0x1bc3e8");
#endif

    switch (ctx->pc) {
        case 0x1bc3e8u: goto label_1bc3e8;
        case 0x1bc3ecu: goto label_1bc3ec;
        case 0x1bc3f0u: goto label_1bc3f0;
        case 0x1bc3f4u: goto label_1bc3f4;
        case 0x1bc3f8u: goto label_1bc3f8;
        case 0x1bc3fcu: goto label_1bc3fc;
        case 0x1bc400u: goto label_1bc400;
        case 0x1bc404u: goto label_1bc404;
        case 0x1bc408u: goto label_1bc408;
        case 0x1bc40cu: goto label_1bc40c;
        case 0x1bc410u: goto label_1bc410;
        case 0x1bc414u: goto label_1bc414;
        case 0x1bc418u: goto label_1bc418;
        case 0x1bc41cu: goto label_1bc41c;
        case 0x1bc420u: goto label_1bc420;
        case 0x1bc424u: goto label_1bc424;
        case 0x1bc428u: goto label_1bc428;
        case 0x1bc42cu: goto label_1bc42c;
        case 0x1bc430u: goto label_1bc430;
        case 0x1bc434u: goto label_1bc434;
        case 0x1bc438u: goto label_1bc438;
        case 0x1bc43cu: goto label_1bc43c;
        case 0x1bc440u: goto label_1bc440;
        case 0x1bc444u: goto label_1bc444;
        case 0x1bc448u: goto label_1bc448;
        case 0x1bc44cu: goto label_1bc44c;
        case 0x1bc450u: goto label_1bc450;
        case 0x1bc454u: goto label_1bc454;
        case 0x1bc458u: goto label_1bc458;
        case 0x1bc45cu: goto label_1bc45c;
        case 0x1bc460u: goto label_1bc460;
        case 0x1bc464u: goto label_1bc464;
        case 0x1bc468u: goto label_1bc468;
        case 0x1bc46cu: goto label_1bc46c;
        case 0x1bc470u: goto label_1bc470;
        case 0x1bc474u: goto label_1bc474;
        case 0x1bc478u: goto label_1bc478;
        case 0x1bc47cu: goto label_1bc47c;
        case 0x1bc480u: goto label_1bc480;
        case 0x1bc484u: goto label_1bc484;
        case 0x1bc488u: goto label_1bc488;
        case 0x1bc48cu: goto label_1bc48c;
        case 0x1bc490u: goto label_1bc490;
        case 0x1bc494u: goto label_1bc494;
        case 0x1bc498u: goto label_1bc498;
        case 0x1bc49cu: goto label_1bc49c;
        case 0x1bc4a0u: goto label_1bc4a0;
        case 0x1bc4a4u: goto label_1bc4a4;
        case 0x1bc4a8u: goto label_1bc4a8;
        case 0x1bc4acu: goto label_1bc4ac;
        case 0x1bc4b0u: goto label_1bc4b0;
        case 0x1bc4b4u: goto label_1bc4b4;
        case 0x1bc4b8u: goto label_1bc4b8;
        case 0x1bc4bcu: goto label_1bc4bc;
        case 0x1bc4c0u: goto label_1bc4c0;
        case 0x1bc4c4u: goto label_1bc4c4;
        case 0x1bc4c8u: goto label_1bc4c8;
        case 0x1bc4ccu: goto label_1bc4cc;
        case 0x1bc4d0u: goto label_1bc4d0;
        case 0x1bc4d4u: goto label_1bc4d4;
        case 0x1bc4d8u: goto label_1bc4d8;
        case 0x1bc4dcu: goto label_1bc4dc;
        case 0x1bc4e0u: goto label_1bc4e0;
        case 0x1bc4e4u: goto label_1bc4e4;
        case 0x1bc4e8u: goto label_1bc4e8;
        case 0x1bc4ecu: goto label_1bc4ec;
        case 0x1bc4f0u: goto label_1bc4f0;
        case 0x1bc4f4u: goto label_1bc4f4;
        case 0x1bc4f8u: goto label_1bc4f8;
        case 0x1bc4fcu: goto label_1bc4fc;
        case 0x1bc500u: goto label_1bc500;
        case 0x1bc504u: goto label_1bc504;
        case 0x1bc508u: goto label_1bc508;
        case 0x1bc50cu: goto label_1bc50c;
        case 0x1bc510u: goto label_1bc510;
        case 0x1bc514u: goto label_1bc514;
        case 0x1bc518u: goto label_1bc518;
        case 0x1bc51cu: goto label_1bc51c;
        case 0x1bc520u: goto label_1bc520;
        case 0x1bc524u: goto label_1bc524;
        default: break;
    }

    ctx->pc = 0x1bc3e8u;

label_1bc3e8:
    // 0x1bc3e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bc3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bc3ec:
    // 0x1bc3ec: 0x30cf000f  andi        $t7, $a2, 0xF
    ctx->pc = 0x1bc3ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_1bc3f0:
    // 0x1bc3f0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bc3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bc3f4:
    // 0x1bc3f4: 0x30c60800  andi        $a2, $a2, 0x800
    ctx->pc = 0x1bc3f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
label_1bc3f8:
    // 0x1bc3f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bc3fc:
    // 0x1bc3fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bc3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bc400:
    // 0x1bc400: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bc400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bc404:
    // 0x1bc404: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bc404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1bc408:
    // 0x1bc408: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
label_1bc40c:
    if (ctx->pc == 0x1BC40Cu) {
        ctx->pc = 0x1BC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC408u;
        // 0x1bc40c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC410u;
        goto label_1bc410;
    }
    ctx->pc = 0x1BC408u;
    {
        const bool branch_taken_0x1bc408 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC408u;
        // 0x1bc40c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc408) {
            ctx->pc = 0x1BC468u;
            goto label_1bc468;
        }
    }
    ctx->pc = 0x1BC410u;
label_1bc410:
    // 0x1bc410: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1bc410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1bc414:
    // 0x1bc414: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1bc414u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1bc418:
    // 0x1bc418: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x1bc418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_1bc41c:
    // 0x1bc41c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bc41cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc420:
    // 0x1bc420: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x1bc420u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1bc424:
    // 0x1bc424: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x1bc424u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1bc428:
    // 0x1bc428: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1bc428u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1bc42c:
    // 0x1bc42c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1bc42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1bc430:
    // 0x1bc430: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bc430u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1bc434:
    // 0x1bc434: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc438:
    // 0x1bc438: 0x8de63c94  lw          $a2, 0x3C94($t7)
    ctx->pc = 0x1bc438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15508)));
label_1bc43c:
    // 0x1bc43c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bc43cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_1bc440:
    // 0x1bc440: 0xdda80010  ld          $t0, 0x10($t5)
    ctx->pc = 0x1bc440u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_1bc444:
    // 0x1bc444: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1bc444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1bc448:
    // 0x1bc448: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bc448u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bc44c:
    // 0x1bc44c: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1bc44cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_1bc450:
    // 0x1bc450: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bc450u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bc454:
    // 0x1bc454: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1bc454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_1bc458:
    // 0x1bc458: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bc458u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bc45c:
    // 0x1bc45c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bc45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bc460:
    // 0x1bc460: 0x806599c  j           func_196670
label_1bc464:
    if (ctx->pc == 0x1BC464u) {
        ctx->pc = 0x1BC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC460u;
        // 0x1bc464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC468u;
        goto label_1bc468;
    }
    ctx->pc = 0x1BC460u;
    ctx->pc = 0x1BC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC460u;
    // 0x1bc464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196670u, 0x1BC460u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC468u;
label_1bc468:
    // 0x1bc468: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
label_1bc46c:
    if (ctx->pc == 0x1BC46Cu) {
        ctx->pc = 0x1BC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC468u;
        // 0x1bc46c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC470u;
        goto label_1bc470;
    }
    ctx->pc = 0x1BC468u;
    {
        const bool branch_taken_0x1bc468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC468u;
        // 0x1bc46c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc468) {
            ctx->pc = 0x1BC4E0u;
            goto label_1bc4e0;
        }
    }
    ctx->pc = 0x1BC470u;
label_1bc470:
    // 0x1bc470: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x1bc470u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1bc474:
    // 0x1bc474: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x1bc474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_1bc478:
    // 0x1bc478: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x1bc478u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bc47c:
    // 0x1bc47c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bc47cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1bc480:
    // 0x1bc480: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1bc480u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1bc484:
    // 0x1bc484: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bc484u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15508)));
label_1bc488:
    // 0x1bc488: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1bc488u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1bc48c:
    // 0x1bc48c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bc48cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_1bc490:
    // 0x1bc490: 0x2058023  subu        $s0, $s0, $a1
    ctx->pc = 0x1bc490u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_1bc494:
    // 0x1bc494: 0xddb20010  ld          $s2, 0x10($t5)
    ctx->pc = 0x1bc494u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_1bc498:
    // 0x1bc498: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x1bc498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_1bc49c:
    // 0x1bc49c: 0x1e0f809  jalr        $t7
label_1bc4a0:
    if (ctx->pc == 0x1BC4A0u) {
        ctx->pc = 0x1BC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC49Cu;
        // 0x1bc4a0: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC4A4u;
        goto label_1bc4a4;
    }
    ctx->pc = 0x1BC49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BC4A4u);
        ctx->pc = 0x1BC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC49Cu;
        // 0x1bc4a0: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC49Cu, 0x1BC4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BC4A4u;
label_1bc4a4:
    // 0x1bc4a4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x1bc4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1bc4a8:
    // 0x1bc4a8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1bc4a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1bc4ac:
    // 0x1bc4ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bc4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bc4b0:
    // 0x1bc4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bc4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bc4b4:
    // 0x1bc4b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bc4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bc4b8:
    // 0x1bc4b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bc4b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bc4bc:
    // 0x1bc4bc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1bc4bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bc4c0:
    // 0x1bc4c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc4c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc4c4:
    // 0x1bc4c4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1bc4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1bc4c8:
    // 0x1bc4c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bc4c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bc4cc:
    // 0x1bc4cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bc4ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bc4d0:
    // 0x1bc4d0: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1bc4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_1bc4d4:
    // 0x1bc4d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bc4d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc4d8:
    // 0x1bc4d8: 0x806595e  j           func_196578
label_1bc4dc:
    if (ctx->pc == 0x1BC4DCu) {
        ctx->pc = 0x1BC4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4D8u;
        // 0x1bc4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC4E0u;
        goto label_1bc4e0;
    }
    ctx->pc = 0x1BC4D8u;
    ctx->pc = 0x1BC4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC4D8u;
    // 0x1bc4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196578u, 0x1BC4D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC4E0u;
label_1bc4e0:
    // 0x1bc4e0: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x1bc4e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1bc4e4:
    // 0x1bc4e4: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x1bc4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_1bc4e8:
    // 0x1bc4e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bc4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc4ec:
    // 0x1bc4ec: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x1bc4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1bc4f0:
    // 0x1bc4f0: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1bc4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1bc4f4:
    // 0x1bc4f4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1bc4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1bc4f8:
    // 0x1bc4f8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bc4f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_1bc4fc:
    // 0x1bc4fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc4fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc500:
    // 0x1bc500: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1bc500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1bc504:
    // 0x1bc504: 0xdda70010  ld          $a3, 0x10($t5)
    ctx->pc = 0x1bc504u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_1bc508:
    // 0x1bc508: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bc508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bc50c:
    // 0x1bc50c: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1bc50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_1bc510:
    // 0x1bc510: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bc510u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bc514:
    // 0x1bc514: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bc514u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bc518:
    // 0x1bc518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bc518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bc51c:
    // 0x1bc51c: 0x806594a  j           func_196528
label_1bc520:
    if (ctx->pc == 0x1BC520u) {
        ctx->pc = 0x1BC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC51Cu;
        // 0x1bc520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC524u;
        goto label_1bc524;
    }
    ctx->pc = 0x1BC51Cu;
    ctx->pc = 0x1BC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC51Cu;
    // 0x1bc520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196528u;
    sub_00196528_0x196528(rdram, ctx, runtime); return;
    ctx->pc = 0x1BC524u;
label_1bc524:
    // 0x1bc524: 0x0  nop
    ctx->pc = 0x1bc524u;
    // NOP
    ctx->pc = 0x1bc528u;
}
