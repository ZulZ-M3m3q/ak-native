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

// Function: sub_0023E438
// Address: 0x23e438 - 0x23e518
void sub_0023E438_0x23e438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E438_0x23e438");
#endif

    switch (ctx->pc) {
        case 0x23e438u: goto label_23e438;
        case 0x23e43cu: goto label_23e43c;
        case 0x23e440u: goto label_23e440;
        case 0x23e444u: goto label_23e444;
        case 0x23e448u: goto label_23e448;
        case 0x23e44cu: goto label_23e44c;
        case 0x23e450u: goto label_23e450;
        case 0x23e454u: goto label_23e454;
        case 0x23e458u: goto label_23e458;
        case 0x23e45cu: goto label_23e45c;
        case 0x23e460u: goto label_23e460;
        case 0x23e464u: goto label_23e464;
        case 0x23e468u: goto label_23e468;
        case 0x23e46cu: goto label_23e46c;
        case 0x23e470u: goto label_23e470;
        case 0x23e474u: goto label_23e474;
        case 0x23e478u: goto label_23e478;
        case 0x23e47cu: goto label_23e47c;
        case 0x23e480u: goto label_23e480;
        case 0x23e484u: goto label_23e484;
        case 0x23e488u: goto label_23e488;
        case 0x23e48cu: goto label_23e48c;
        case 0x23e490u: goto label_23e490;
        case 0x23e494u: goto label_23e494;
        case 0x23e498u: goto label_23e498;
        case 0x23e49cu: goto label_23e49c;
        case 0x23e4a0u: goto label_23e4a0;
        case 0x23e4a4u: goto label_23e4a4;
        case 0x23e4a8u: goto label_23e4a8;
        case 0x23e4acu: goto label_23e4ac;
        case 0x23e4b0u: goto label_23e4b0;
        case 0x23e4b4u: goto label_23e4b4;
        case 0x23e4b8u: goto label_23e4b8;
        case 0x23e4bcu: goto label_23e4bc;
        case 0x23e4c0u: goto label_23e4c0;
        case 0x23e4c4u: goto label_23e4c4;
        case 0x23e4c8u: goto label_23e4c8;
        case 0x23e4ccu: goto label_23e4cc;
        case 0x23e4d0u: goto label_23e4d0;
        case 0x23e4d4u: goto label_23e4d4;
        case 0x23e4d8u: goto label_23e4d8;
        case 0x23e4dcu: goto label_23e4dc;
        case 0x23e4e0u: goto label_23e4e0;
        case 0x23e4e4u: goto label_23e4e4;
        case 0x23e4e8u: goto label_23e4e8;
        case 0x23e4ecu: goto label_23e4ec;
        case 0x23e4f0u: goto label_23e4f0;
        case 0x23e4f4u: goto label_23e4f4;
        case 0x23e4f8u: goto label_23e4f8;
        case 0x23e4fcu: goto label_23e4fc;
        case 0x23e500u: goto label_23e500;
        case 0x23e504u: goto label_23e504;
        case 0x23e508u: goto label_23e508;
        case 0x23e50cu: goto label_23e50c;
        case 0x23e510u: goto label_23e510;
        case 0x23e514u: goto label_23e514;
        default: break;
    }

    ctx->pc = 0x23e438u;

label_23e438:
    // 0x23e438: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23e438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_23e43c:
    // 0x23e43c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23e43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_23e440:
    // 0x23e440: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23e440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_23e444:
    // 0x23e444: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23e444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_23e448:
    // 0x23e448: 0x24b00024  addiu       $s0, $a1, 0x24
    ctx->pc = 0x23e448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_23e44c:
    // 0x23e44c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x23e44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_23e450:
    // 0x23e450: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23e450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e454:
    // 0x23e454: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23e454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_23e458:
    // 0x23e458: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23e458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23e45c:
    // 0x23e45c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x23e45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_23e460:
    // 0x23e460: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x23e460u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23e464:
    // 0x23e464: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23e464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_23e468:
    // 0x23e468: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x23e468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_23e46c:
    // 0x23e46c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e470:
    // 0x23e470: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x23e470u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_23e474:
    // 0x23e474: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23e474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_23e478:
    // 0x23e478: 0xc08fa04  jal         func_23E810
label_23e47c:
    if (ctx->pc == 0x23E47Cu) {
        ctx->pc = 0x23E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E478u;
        // 0x23e47c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E480u;
        goto label_23e480;
    }
    ctx->pc = 0x23E478u;
    SET_GPR_U32(ctx, 31, 0x23E480u);
    ctx->pc = 0x23E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E478u;
    // 0x23e47c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E810u, 0x23E478u, 0x23E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E480u;
label_23e480:
    // 0x23e480: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23e480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23e484:
    // 0x23e484: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23e484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23e488:
    // 0x23e488: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x23e488u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e48c:
    // 0x23e48c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x23e48cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e490:
    // 0x23e490: 0x11af0006  beq         $t5, $t7, . + 4 + (0x6 << 2)
label_23e494:
    if (ctx->pc == 0x23E494u) {
        ctx->pc = 0x23E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E490u;
        // 0x23e494: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E498u;
        goto label_23e498;
    }
    ctx->pc = 0x23E490u;
    {
        const bool branch_taken_0x23e490 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E490u;
        // 0x23e494: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e490) {
            ctx->pc = 0x23E4ACu;
            goto label_23e4ac;
        }
    }
    ctx->pc = 0x23E498u;
label_23e498:
    // 0x23e498: 0x8dae0020  lw          $t6, 0x20($t5)
    ctx->pc = 0x23e498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_23e49c:
    // 0x23e49c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e4a0:
    // 0x23e4a0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x23e4a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
label_23e4a4:
    // 0x23e4a4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_23e4a8:
    if (ctx->pc == 0x23E4A8u) {
        ctx->pc = 0x23E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4A4u;
        // 0x23e4a8: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4ACu;
        goto label_23e4ac;
    }
    ctx->pc = 0x23E4A4u;
    {
        const bool branch_taken_0x23e4a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e4a4) {
            ctx->pc = 0x23E4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E4A4u;
            // 0x23e4a8: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E4ACu;
            goto label_23e4ac;
        }
    }
    ctx->pc = 0x23E4ACu;
label_23e4ac:
    // 0x23e4ac: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23e4acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_23e4b0:
    // 0x23e4b0: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
label_23e4b4:
    if (ctx->pc == 0x23E4B4u) {
        ctx->pc = 0x23E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4B0u;
        // 0x23e4b4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4B8u;
        goto label_23e4b8;
    }
    ctx->pc = 0x23E4B0u;
    {
        const bool branch_taken_0x23e4b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e4b0) {
            ctx->pc = 0x23E4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E4B0u;
            // 0x23e4b4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E4ECu;
            goto label_23e4ec;
        }
    }
    ctx->pc = 0x23E4B8u;
label_23e4b8:
    // 0x23e4b8: 0xae350034  sw          $s5, 0x34($s1)
    ctx->pc = 0x23e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 21));
label_23e4bc:
    // 0x23e4bc: 0xae34003c  sw          $s4, 0x3C($s1)
    ctx->pc = 0x23e4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
label_23e4c0:
    // 0x23e4c0: 0xae330038  sw          $s3, 0x38($s1)
    ctx->pc = 0x23e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 19));
label_23e4c4:
    // 0x23e4c4: 0xc08f970  jal         func_23E5C0
label_23e4c8:
    if (ctx->pc == 0x23E4C8u) {
        ctx->pc = 0x23E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4C4u;
        // 0x23e4c8: 0x8da40020  lw          $a0, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4CCu;
        goto label_23e4cc;
    }
    ctx->pc = 0x23E4C4u;
    SET_GPR_U32(ctx, 31, 0x23E4CCu);
    ctx->pc = 0x23E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4C4u;
    // 0x23e4c8: 0x8da40020  lw          $a0, 0x20($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E5C0u, 0x23E4C4u, 0x23E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4CCu;
label_23e4cc:
    // 0x23e4cc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23e4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e4d0:
    // 0x23e4d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23e4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23e4d4:
    // 0x23e4d4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x23e4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23e4d8:
    // 0x23e4d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23e4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23e4dc:
    // 0x23e4dc: 0x8de70020  lw          $a3, 0x20($t7)
    ctx->pc = 0x23e4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_23e4e0:
    // 0x23e4e0: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x23e4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_23e4e4:
    // 0x23e4e4: 0x1e0f809  jalr        $t7
label_23e4e8:
    if (ctx->pc == 0x23E4E8u) {
        ctx->pc = 0x23E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4E4u;
        // 0x23e4e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4ECu;
        goto label_23e4ec;
    }
    ctx->pc = 0x23E4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E4ECu);
        ctx->pc = 0x23E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4E4u;
        // 0x23e4e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E4E4u, 0x23E4ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E4ECu;
label_23e4ec:
    // 0x23e4ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23e4ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23e4f0:
    // 0x23e4f0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23e4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23e4f4:
    // 0x23e4f4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23e4f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23e4f8:
    // 0x23e4f8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23e4f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23e4fc:
    // 0x23e4fc: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23e4fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23e500:
    // 0x23e500: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x23e500u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23e504:
    // 0x23e504: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x23e504u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23e508:
    // 0x23e508: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23e508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23e50c:
    // 0x23e50c: 0x3e00008  jr          $ra
label_23e510:
    if (ctx->pc == 0x23E510u) {
        ctx->pc = 0x23E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E50Cu;
        // 0x23e510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E514u;
        goto label_23e514;
    }
    ctx->pc = 0x23E50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E50Cu;
        // 0x23e510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E514u;
label_23e514:
    // 0x23e514: 0x0  nop
    ctx->pc = 0x23e514u;
    // NOP
    ctx->pc = 0x23e518u;
}
