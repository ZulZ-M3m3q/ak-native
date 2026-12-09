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

// Function: sub_001B6438
// Address: 0x1b6438 - 0x1b65a8
void sub_001B6438_0x1b6438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6438_0x1b6438");
#endif

    switch (ctx->pc) {
        case 0x1b6438u: goto label_1b6438;
        case 0x1b643cu: goto label_1b643c;
        case 0x1b6440u: goto label_1b6440;
        case 0x1b6444u: goto label_1b6444;
        case 0x1b6448u: goto label_1b6448;
        case 0x1b644cu: goto label_1b644c;
        case 0x1b6450u: goto label_1b6450;
        case 0x1b6454u: goto label_1b6454;
        case 0x1b6458u: goto label_1b6458;
        case 0x1b645cu: goto label_1b645c;
        case 0x1b6460u: goto label_1b6460;
        case 0x1b6464u: goto label_1b6464;
        case 0x1b6468u: goto label_1b6468;
        case 0x1b646cu: goto label_1b646c;
        case 0x1b6470u: goto label_1b6470;
        case 0x1b6474u: goto label_1b6474;
        case 0x1b6478u: goto label_1b6478;
        case 0x1b647cu: goto label_1b647c;
        case 0x1b6480u: goto label_1b6480;
        case 0x1b6484u: goto label_1b6484;
        case 0x1b6488u: goto label_1b6488;
        case 0x1b648cu: goto label_1b648c;
        case 0x1b6490u: goto label_1b6490;
        case 0x1b6494u: goto label_1b6494;
        case 0x1b6498u: goto label_1b6498;
        case 0x1b649cu: goto label_1b649c;
        case 0x1b64a0u: goto label_1b64a0;
        case 0x1b64a4u: goto label_1b64a4;
        case 0x1b64a8u: goto label_1b64a8;
        case 0x1b64acu: goto label_1b64ac;
        case 0x1b64b0u: goto label_1b64b0;
        case 0x1b64b4u: goto label_1b64b4;
        case 0x1b64b8u: goto label_1b64b8;
        case 0x1b64bcu: goto label_1b64bc;
        case 0x1b64c0u: goto label_1b64c0;
        case 0x1b64c4u: goto label_1b64c4;
        case 0x1b64c8u: goto label_1b64c8;
        case 0x1b64ccu: goto label_1b64cc;
        case 0x1b64d0u: goto label_1b64d0;
        case 0x1b64d4u: goto label_1b64d4;
        case 0x1b64d8u: goto label_1b64d8;
        case 0x1b64dcu: goto label_1b64dc;
        case 0x1b64e0u: goto label_1b64e0;
        case 0x1b64e4u: goto label_1b64e4;
        case 0x1b64e8u: goto label_1b64e8;
        case 0x1b64ecu: goto label_1b64ec;
        case 0x1b64f0u: goto label_1b64f0;
        case 0x1b64f4u: goto label_1b64f4;
        case 0x1b64f8u: goto label_1b64f8;
        case 0x1b64fcu: goto label_1b64fc;
        case 0x1b6500u: goto label_1b6500;
        case 0x1b6504u: goto label_1b6504;
        case 0x1b6508u: goto label_1b6508;
        case 0x1b650cu: goto label_1b650c;
        case 0x1b6510u: goto label_1b6510;
        case 0x1b6514u: goto label_1b6514;
        case 0x1b6518u: goto label_1b6518;
        case 0x1b651cu: goto label_1b651c;
        case 0x1b6520u: goto label_1b6520;
        case 0x1b6524u: goto label_1b6524;
        case 0x1b6528u: goto label_1b6528;
        case 0x1b652cu: goto label_1b652c;
        case 0x1b6530u: goto label_1b6530;
        case 0x1b6534u: goto label_1b6534;
        case 0x1b6538u: goto label_1b6538;
        case 0x1b653cu: goto label_1b653c;
        case 0x1b6540u: goto label_1b6540;
        case 0x1b6544u: goto label_1b6544;
        case 0x1b6548u: goto label_1b6548;
        case 0x1b654cu: goto label_1b654c;
        case 0x1b6550u: goto label_1b6550;
        case 0x1b6554u: goto label_1b6554;
        case 0x1b6558u: goto label_1b6558;
        case 0x1b655cu: goto label_1b655c;
        case 0x1b6560u: goto label_1b6560;
        case 0x1b6564u: goto label_1b6564;
        case 0x1b6568u: goto label_1b6568;
        case 0x1b656cu: goto label_1b656c;
        case 0x1b6570u: goto label_1b6570;
        case 0x1b6574u: goto label_1b6574;
        case 0x1b6578u: goto label_1b6578;
        case 0x1b657cu: goto label_1b657c;
        case 0x1b6580u: goto label_1b6580;
        case 0x1b6584u: goto label_1b6584;
        case 0x1b6588u: goto label_1b6588;
        case 0x1b658cu: goto label_1b658c;
        case 0x1b6590u: goto label_1b6590;
        case 0x1b6594u: goto label_1b6594;
        case 0x1b6598u: goto label_1b6598;
        case 0x1b659cu: goto label_1b659c;
        case 0x1b65a0u: goto label_1b65a0;
        case 0x1b65a4u: goto label_1b65a4;
        default: break;
    }

    ctx->pc = 0x1b6438u;

label_1b6438:
    // 0x1b6438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b643c:
    // 0x1b643c: 0x2caffff0  sltiu       $t7, $a1, -0x10
    ctx->pc = 0x1b643cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967280) ? 1 : 0);
label_1b6440:
    // 0x1b6440: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6444:
    // 0x1b6444: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b6448:
    // 0x1b6448: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b6448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b644c:
    // 0x1b644c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b644cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6450:
    // 0x1b6450: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b6450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1b6454:
    // 0x1b6454: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b6454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b6458:
    // 0x1b6458: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b6458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1b645c:
    // 0x1b645c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1b645cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b6460:
    // 0x1b6460: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6464:
    // 0x1b6464: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1b6464u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1b6468:
    // 0x1b6468: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b646c:
    // 0x1b646c: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
label_1b6470:
    if (ctx->pc == 0x1B6470u) {
        ctx->pc = 0x1B6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B646Cu;
        // 0x1b6470: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6474u;
        goto label_1b6474;
    }
    ctx->pc = 0x1B646Cu;
    {
        const bool branch_taken_0x1b646c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B646Cu;
        // 0x1b6470: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b646c) {
            ctx->pc = 0x1B64FCu;
            goto label_1b64fc;
        }
    }
    ctx->pc = 0x1B6474u;
label_1b6474:
    // 0x1b6474: 0xc06d990  jal         func_1B6640
label_1b6478:
    if (ctx->pc == 0x1B6478u) {
        ctx->pc = 0x1B6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6474u;
        // 0x1b6478: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B647Cu;
        goto label_1b647c;
    }
    ctx->pc = 0x1B6474u;
    SET_GPR_U32(ctx, 31, 0x1B647Cu);
    ctx->pc = 0x1B6478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6474u;
    // 0x1b6478: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6640u, 0x1B6474u, 0x1B647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B647Cu;
label_1b647c:
    // 0x1b647c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b647cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b6480:
    // 0x1b6480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6484:
    // 0x1b6484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6488:
    // 0x1b6488: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b6488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1b648c:
    // 0x1b648c: 0x40f809  jalr        $v0
label_1b6490:
    if (ctx->pc == 0x1B6490u) {
        ctx->pc = 0x1B6494u;
        goto label_1b6494;
    }
    ctx->pc = 0x1B648Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B6494u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B648Cu, 0x1B6494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6494u;
label_1b6494:
    // 0x1b6494: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1b6494u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6498:
    // 0x1b6498: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b6498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b649c:
    // 0x1b649c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b649cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b64a0:
    // 0x1b64a0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b64a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b64a4:
    // 0x1b64a4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1b64a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b64a8:
    // 0x1b64a8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1b64a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b64ac:
    // 0x1b64ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b64acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b64b0:
    // 0x1b64b0: 0x16af000d  bne         $s5, $t7, . + 4 + (0xD << 2)
label_1b64b4:
    if (ctx->pc == 0x1B64B4u) {
        ctx->pc = 0x1B64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64B0u;
        // 0x1b64b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B64B8u;
        goto label_1b64b8;
    }
    ctx->pc = 0x1B64B0u;
    {
        const bool branch_taken_0x1b64b0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64B0u;
        // 0x1b64b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b64b0) {
            ctx->pc = 0x1B64E8u;
            goto label_1b64e8;
        }
    }
    ctx->pc = 0x1B64B8u;
label_1b64b8:
    // 0x1b64b8: 0xc064eb2  jal         func_193AC8
label_1b64bc:
    if (ctx->pc == 0x1B64BCu) {
        ctx->pc = 0x1B64C0u;
        goto label_1b64c0;
    }
    ctx->pc = 0x1B64B8u;
    SET_GPR_U32(ctx, 31, 0x1B64C0u);
    ctx->pc = 0x193AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193AC8u, 0x1B64B8u, 0x1B64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64C0u;
label_1b64c0:
    // 0x1b64c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b64c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b64c4:
    // 0x1b64c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b64c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b64c8:
    // 0x1b64c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b64c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b64cc:
    // 0x1b64cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b64ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b64d0:
    // 0x1b64d0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b64d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b64d4:
    // 0x1b64d4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b64d4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b64d8:
    // 0x1b64d8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b64d8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b64dc:
    // 0x1b64dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b64dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b64e0:
    // 0x1b64e0: 0x3e00008  jr          $ra
label_1b64e4:
    if (ctx->pc == 0x1B64E4u) {
        ctx->pc = 0x1B64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64E0u;
        // 0x1b64e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B64E8u;
        goto label_1b64e8;
    }
    ctx->pc = 0x1B64E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64E0u;
        // 0x1b64e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B64E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B64E8u;
label_1b64e8:
    // 0x1b64e8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1b64e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b64ec:
    // 0x1b64ec: 0xc06dfdc  jal         func_1B7F70
label_1b64f0:
    if (ctx->pc == 0x1B64F0u) {
        ctx->pc = 0x1B64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64ECu;
        // 0x1b64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B64F4u;
        goto label_1b64f4;
    }
    ctx->pc = 0x1B64ECu;
    SET_GPR_U32(ctx, 31, 0x1B64F4u);
    ctx->pc = 0x1B64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64ECu;
    // 0x1b64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F70u, 0x1B64ECu, 0x1B64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64F4u;
label_1b64f4:
    // 0x1b64f4: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1b64f8:
    if (ctx->pc == 0x1B64F8u) {
        ctx->pc = 0x1B64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64F4u;
        // 0x1b64f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B64FCu;
        goto label_1b64fc;
    }
    ctx->pc = 0x1B64F4u;
    {
        const bool branch_taken_0x1b64f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64F4u;
        // 0x1b64f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b64f4) {
            ctx->pc = 0x1B64C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b64c4;
        }
    }
    ctx->pc = 0x1B64FCu;
label_1b64fc:
    // 0x1b64fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b64fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6500:
    // 0x1b6500: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6500u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6504:
    // 0x1b6504: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6508:
    // 0x1b6508: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b6508u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b650c:
    // 0x1b650c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b650cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6510:
    // 0x1b6510: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b6510u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b6514:
    // 0x1b6514: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b6518:
    // 0x1b6518: 0x806d8b2  j           func_1B62C8
label_1b651c:
    if (ctx->pc == 0x1B651Cu) {
        ctx->pc = 0x1B651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6518u;
        // 0x1b651c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6520u;
        goto label_1b6520;
    }
    ctx->pc = 0x1B6518u;
    ctx->pc = 0x1B651Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6518u;
    // 0x1b651c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B62C8u;
    sub_001B62C8_0x1b62c8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6520u;
label_1b6520:
    // 0x1b6520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b6524:
    // 0x1b6524: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6528:
    // 0x1b6528: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b652c:
    // 0x1b652c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b652cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b6530:
    // 0x1b6530: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b6530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6534:
    // 0x1b6534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b6538:
    // 0x1b6538: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x1b6538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1b653c:
    // 0x1b653c: 0x25ee05a0  addiu       $t6, $t7, 0x5A0
    ctx->pc = 0x1b653cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1440));
label_1b6540:
    // 0x1b6540: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x1b6540u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b6544:
    // 0x1b6544: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
label_1b6548:
    if (ctx->pc == 0x1B6548u) {
        ctx->pc = 0x1B6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6544u;
        // 0x1b6548: 0x1c5702b  sltu        $t6, $t6, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B654Cu;
        goto label_1b654c;
    }
    ctx->pc = 0x1B6544u;
    {
        const bool branch_taken_0x1b6544 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6544u;
        // 0x1b6548: 0x1c5702b  sltu        $t6, $t6, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6544) {
            ctx->pc = 0x1B656Cu;
            goto label_1b656c;
        }
    }
    ctx->pc = 0x1B654Cu;
label_1b654c:
    // 0x1b654c: 0x55c00008  bnel        $t6, $zero, . + 4 + (0x8 << 2)
label_1b6550:
    if (ctx->pc == 0x1B6550u) {
        ctx->pc = 0x1B6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B654Cu;
        // 0x1b6550: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6554u;
        goto label_1b6554;
    }
    ctx->pc = 0x1B654Cu;
    {
        const bool branch_taken_0x1b654c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b654c) {
            ctx->pc = 0x1B6550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B654Cu;
            // 0x1b6550: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6570u;
            goto label_1b6570;
        }
    }
    ctx->pc = 0x1B6554u;
label_1b6554:
    // 0x1b6554: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6558:
    // 0x1b6558: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b6558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b655c:
    // 0x1b655c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b655cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6560:
    // 0x1b6560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6564:
    // 0x1b6564: 0x806defe  j           func_1B7BF8
label_1b6568:
    if (ctx->pc == 0x1B6568u) {
        ctx->pc = 0x1B6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6564u;
        // 0x1b6568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B656Cu;
        goto label_1b656c;
    }
    ctx->pc = 0x1B6564u;
    ctx->pc = 0x1B6568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6564u;
    // 0x1b6568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    sub_001B7BF8_0x1b7bf8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B656Cu;
label_1b656c:
    // 0x1b656c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1b656cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b6570:
    // 0x1b6570: 0xc06d9c2  jal         func_1B6708
label_1b6574:
    if (ctx->pc == 0x1B6574u) {
        ctx->pc = 0x1B6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6570u;
        // 0x1b6574: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6578u;
        goto label_1b6578;
    }
    ctx->pc = 0x1B6570u;
    SET_GPR_U32(ctx, 31, 0x1B6578u);
    ctx->pc = 0x1B6574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6570u;
    // 0x1b6574: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6708u, 0x1B6570u, 0x1B6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6578u;
label_1b6578:
    // 0x1b6578: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x1b6578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_1b657c:
    // 0x1b657c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b657cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6580:
    // 0x1b6580: 0xc093166  jal         func_24C598
label_1b6584:
    if (ctx->pc == 0x1B6584u) {
        ctx->pc = 0x1B6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6580u;
        // 0x1b6584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6588u;
        goto label_1b6588;
    }
    ctx->pc = 0x1B6580u;
    SET_GPR_U32(ctx, 31, 0x1B6588u);
    ctx->pc = 0x1B6584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6580u;
    // 0x1b6584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C598u, 0x1B6580u, 0x1B6588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6588u;
label_1b6588:
    // 0x1b6588: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1b6588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b658c:
    // 0x1b658c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b658cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6590:
    // 0x1b6590: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b6590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b6594:
    // 0x1b6594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6598:
    // 0x1b6598: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1b6598u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_1b659c:
    // 0x1b659c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b659cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b65a0:
    // 0x1b65a0: 0x3e00008  jr          $ra
label_1b65a4:
    if (ctx->pc == 0x1B65A4u) {
        ctx->pc = 0x1B65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65A0u;
        // 0x1b65a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B65A8u;
        goto label_fallthrough_0x1b65a0;
    }
    ctx->pc = 0x1B65A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65A0u;
        // 0x1b65a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B65A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b65a0:
    ctx->pc = 0x1B65A8u;
}
