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

// Function: sub_00167428
// Address: 0x167428 - 0x167548
void sub_00167428_0x167428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167428_0x167428");
#endif

    switch (ctx->pc) {
        case 0x167428u: goto label_167428;
        case 0x16742cu: goto label_16742c;
        case 0x167430u: goto label_167430;
        case 0x167434u: goto label_167434;
        case 0x167438u: goto label_167438;
        case 0x16743cu: goto label_16743c;
        case 0x167440u: goto label_167440;
        case 0x167444u: goto label_167444;
        case 0x167448u: goto label_167448;
        case 0x16744cu: goto label_16744c;
        case 0x167450u: goto label_167450;
        case 0x167454u: goto label_167454;
        case 0x167458u: goto label_167458;
        case 0x16745cu: goto label_16745c;
        case 0x167460u: goto label_167460;
        case 0x167464u: goto label_167464;
        case 0x167468u: goto label_167468;
        case 0x16746cu: goto label_16746c;
        case 0x167470u: goto label_167470;
        case 0x167474u: goto label_167474;
        case 0x167478u: goto label_167478;
        case 0x16747cu: goto label_16747c;
        case 0x167480u: goto label_167480;
        case 0x167484u: goto label_167484;
        case 0x167488u: goto label_167488;
        case 0x16748cu: goto label_16748c;
        case 0x167490u: goto label_167490;
        case 0x167494u: goto label_167494;
        case 0x167498u: goto label_167498;
        case 0x16749cu: goto label_16749c;
        case 0x1674a0u: goto label_1674a0;
        case 0x1674a4u: goto label_1674a4;
        case 0x1674a8u: goto label_1674a8;
        case 0x1674acu: goto label_1674ac;
        case 0x1674b0u: goto label_1674b0;
        case 0x1674b4u: goto label_1674b4;
        case 0x1674b8u: goto label_1674b8;
        case 0x1674bcu: goto label_1674bc;
        case 0x1674c0u: goto label_1674c0;
        case 0x1674c4u: goto label_1674c4;
        case 0x1674c8u: goto label_1674c8;
        case 0x1674ccu: goto label_1674cc;
        case 0x1674d0u: goto label_1674d0;
        case 0x1674d4u: goto label_1674d4;
        case 0x1674d8u: goto label_1674d8;
        case 0x1674dcu: goto label_1674dc;
        case 0x1674e0u: goto label_1674e0;
        case 0x1674e4u: goto label_1674e4;
        case 0x1674e8u: goto label_1674e8;
        case 0x1674ecu: goto label_1674ec;
        case 0x1674f0u: goto label_1674f0;
        case 0x1674f4u: goto label_1674f4;
        case 0x1674f8u: goto label_1674f8;
        case 0x1674fcu: goto label_1674fc;
        case 0x167500u: goto label_167500;
        case 0x167504u: goto label_167504;
        case 0x167508u: goto label_167508;
        case 0x16750cu: goto label_16750c;
        case 0x167510u: goto label_167510;
        case 0x167514u: goto label_167514;
        case 0x167518u: goto label_167518;
        case 0x16751cu: goto label_16751c;
        case 0x167520u: goto label_167520;
        case 0x167524u: goto label_167524;
        case 0x167528u: goto label_167528;
        case 0x16752cu: goto label_16752c;
        case 0x167530u: goto label_167530;
        case 0x167534u: goto label_167534;
        case 0x167538u: goto label_167538;
        case 0x16753cu: goto label_16753c;
        case 0x167540u: goto label_167540;
        case 0x167544u: goto label_167544;
        default: break;
    }

    ctx->pc = 0x167428u;

label_167428:
    // 0x167428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16742c:
    // 0x16742c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16742cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167430:
    // 0x167430: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_167434:
    // 0x167434: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167438:
    // 0x167438: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16743c:
    // 0x16743c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16743cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_167440:
    // 0x167440: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_167444:
    if (ctx->pc == 0x167444u) {
        ctx->pc = 0x167444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167440u;
        // 0x167444: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167448u;
        goto label_167448;
    }
    ctx->pc = 0x167440u;
    {
        const bool branch_taken_0x167440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167440u;
        // 0x167444: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167440) {
            ctx->pc = 0x167450u;
            goto label_167450;
        }
    }
    ctx->pc = 0x167448u;
label_167448:
    // 0x167448: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
label_16744c:
    if (ctx->pc == 0x16744Cu) {
        ctx->pc = 0x16744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167448u;
        // 0x16744c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167450u;
        goto label_167450;
    }
    ctx->pc = 0x167448u;
    {
        const bool branch_taken_0x167448 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167448u;
        // 0x16744c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167448) {
            ctx->pc = 0x16746Cu;
            goto label_16746c;
        }
    }
    ctx->pc = 0x167450u;
label_167450:
    // 0x167450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167454:
    // 0x167454: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167454u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167458:
    // 0x167458: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16745c:
    // 0x16745c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16745cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167460:
    // 0x167460: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x167460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_167464:
    // 0x167464: 0x3e00008  jr          $ra
label_167468:
    if (ctx->pc == 0x167468u) {
        ctx->pc = 0x167468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167464u;
        // 0x167468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16746Cu;
        goto label_16746c;
    }
    ctx->pc = 0x167464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167464u;
        // 0x167468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16746Cu;
label_16746c:
    // 0x16746c: 0x54cf0004  bnel        $a2, $t7, . + 4 + (0x4 << 2)
label_167470:
    if (ctx->pc == 0x167470u) {
        ctx->pc = 0x167470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16746Cu;
        // 0x167470: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167474u;
        goto label_167474;
    }
    ctx->pc = 0x16746Cu;
    {
        const bool branch_taken_0x16746c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x16746c) {
            ctx->pc = 0x167470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16746Cu;
            // 0x167470: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167480u;
            goto label_167480;
        }
    }
    ctx->pc = 0x167474u;
label_167474:
    // 0x167474: 0xa0f809  jalr        $a1
label_167478:
    if (ctx->pc == 0x167478u) {
        ctx->pc = 0x16747Cu;
        goto label_16747c;
    }
    ctx->pc = 0x167474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x16747Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167474u, 0x16747Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16747Cu;
label_16747c:
    // 0x16747c: 0x96300008  lhu         $s0, 0x8($s1)
    ctx->pc = 0x16747cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_167480:
    // 0x167480: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
label_167484:
    if (ctx->pc == 0x167484u) {
        ctx->pc = 0x167484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167480u;
        // 0x167484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167488u;
        goto label_167488;
    }
    ctx->pc = 0x167480u;
    {
        const bool branch_taken_0x167480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x167484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167480u;
        // 0x167484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167480) {
            ctx->pc = 0x167454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167454;
        }
    }
    ctx->pc = 0x167488u;
label_167488:
    // 0x167488: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x167488u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_16748c:
    // 0x16748c: 0x240f809  jalr        $s2
label_167490:
    if (ctx->pc == 0x167490u) {
        ctx->pc = 0x167490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16748Cu;
        // 0x167490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167494u;
        goto label_167494;
    }
    ctx->pc = 0x16748Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x167494u);
        ctx->pc = 0x167490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16748Cu;
        // 0x167490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16748Cu, 0x167494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167494u;
label_167494:
    // 0x167494: 0x962f0008  lhu         $t7, 0x8($s1)
    ctx->pc = 0x167494u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_167498:
    // 0x167498: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x167498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_16749c:
    // 0x16749c: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x16749cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1674a0:
    // 0x1674a0: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_1674a4:
    if (ctx->pc == 0x1674A4u) {
        ctx->pc = 0x1674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674A0u;
        // 0x1674a4: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674A8u;
        goto label_1674a8;
    }
    ctx->pc = 0x1674A0u;
    {
        const bool branch_taken_0x1674a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1674a0) {
            ctx->pc = 0x1674A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1674A0u;
            // 0x1674a4: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16748Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16748c;
        }
    }
    ctx->pc = 0x1674A8u;
label_1674a8:
    // 0x1674a8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1674ac:
    if (ctx->pc == 0x1674ACu) {
        ctx->pc = 0x1674ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674A8u;
        // 0x1674ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674B0u;
        goto label_1674b0;
    }
    ctx->pc = 0x1674A8u;
    {
        const bool branch_taken_0x1674a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1674ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674A8u;
        // 0x1674ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674a8) {
            ctx->pc = 0x167454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167454;
        }
    }
    ctx->pc = 0x1674B0u;
label_1674b0:
    // 0x1674b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1674b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1674b4:
    // 0x1674b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1674b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1674b8:
    // 0x1674b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1674b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1674bc:
    // 0x1674bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1674bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1674c0:
    // 0x1674c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1674c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1674c4:
    // 0x1674c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1674c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1674c8:
    // 0x1674c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1674c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1674cc:
    // 0x1674cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1674ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1674d0:
    // 0x1674d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1674d4:
    if (ctx->pc == 0x1674D4u) {
        ctx->pc = 0x1674D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674D0u;
        // 0x1674d4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674D8u;
        goto label_1674d8;
    }
    ctx->pc = 0x1674D0u;
    {
        const bool branch_taken_0x1674d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1674D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674D0u;
        // 0x1674d4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674d0) {
            ctx->pc = 0x1674E0u;
            goto label_1674e0;
        }
    }
    ctx->pc = 0x1674D8u;
label_1674d8:
    // 0x1674d8: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
label_1674dc:
    if (ctx->pc == 0x1674DCu) {
        ctx->pc = 0x1674DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674D8u;
        // 0x1674dc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674E0u;
        goto label_1674e0;
    }
    ctx->pc = 0x1674D8u;
    {
        const bool branch_taken_0x1674d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1674DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674D8u;
        // 0x1674dc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674d8) {
            ctx->pc = 0x167500u;
            goto label_167500;
        }
    }
    ctx->pc = 0x1674E0u;
label_1674e0:
    // 0x1674e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1674e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1674e4:
    // 0x1674e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1674e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1674e8:
    // 0x1674e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1674e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1674ec:
    // 0x1674ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1674ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1674f0:
    // 0x1674f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1674f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1674f4:
    // 0x1674f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1674f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1674f8:
    // 0x1674f8: 0x3e00008  jr          $ra
label_1674fc:
    if (ctx->pc == 0x1674FCu) {
        ctx->pc = 0x1674FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674F8u;
        // 0x1674fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167500u;
        goto label_167500;
    }
    ctx->pc = 0x1674F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1674FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674F8u;
        // 0x1674fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1674F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167500u;
label_167500:
    // 0x167500: 0x54cf0004  bnel        $a2, $t7, . + 4 + (0x4 << 2)
label_167504:
    if (ctx->pc == 0x167504u) {
        ctx->pc = 0x167504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167500u;
        // 0x167504: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167508u;
        goto label_167508;
    }
    ctx->pc = 0x167500u;
    {
        const bool branch_taken_0x167500 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x167500) {
            ctx->pc = 0x167504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167500u;
            // 0x167504: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167514u;
            goto label_167514;
        }
    }
    ctx->pc = 0x167508u;
label_167508:
    // 0x167508: 0x240f809  jalr        $s2
label_16750c:
    if (ctx->pc == 0x16750Cu) {
        ctx->pc = 0x16750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167508u;
        // 0x16750c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167510u;
        goto label_167510;
    }
    ctx->pc = 0x167508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x167510u);
        ctx->pc = 0x16750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167508u;
        // 0x16750c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167508u, 0x167510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167510u;
label_167510:
    // 0x167510: 0x96300008  lhu         $s0, 0x8($s1)
    ctx->pc = 0x167510u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_167514:
    // 0x167514: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
label_167518:
    if (ctx->pc == 0x167518u) {
        ctx->pc = 0x167518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167514u;
        // 0x167518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16751Cu;
        goto label_16751c;
    }
    ctx->pc = 0x167514u;
    {
        const bool branch_taken_0x167514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x167518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167514u;
        // 0x167518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167514) {
            ctx->pc = 0x1674E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1674e4;
        }
    }
    ctx->pc = 0x16751Cu;
label_16751c:
    // 0x16751c: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x16751cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_167520:
    // 0x167520: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x167520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_167524:
    // 0x167524: 0x240f809  jalr        $s2
label_167528:
    if (ctx->pc == 0x167528u) {
        ctx->pc = 0x167528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167524u;
        // 0x167528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16752Cu;
        goto label_16752c;
    }
    ctx->pc = 0x167524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x16752Cu);
        ctx->pc = 0x167528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167524u;
        // 0x167528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167524u, 0x16752Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16752Cu;
label_16752c:
    // 0x16752c: 0x962f0008  lhu         $t7, 0x8($s1)
    ctx->pc = 0x16752cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_167530:
    // 0x167530: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x167530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_167534:
    // 0x167534: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x167534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167538:
    // 0x167538: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_16753c:
    if (ctx->pc == 0x16753Cu) {
        ctx->pc = 0x16753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167538u;
        // 0x16753c: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167540u;
        goto label_167540;
    }
    ctx->pc = 0x167538u;
    {
        const bool branch_taken_0x167538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167538) {
            ctx->pc = 0x16753Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167538u;
            // 0x16753c: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167520;
        }
    }
    ctx->pc = 0x167540u;
label_167540:
    // 0x167540: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_167544:
    if (ctx->pc == 0x167544u) {
        ctx->pc = 0x167544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167540u;
        // 0x167544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167548u;
        goto label_fallthrough_0x167540;
    }
    ctx->pc = 0x167540u;
    {
        const bool branch_taken_0x167540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167540u;
        // 0x167544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167540) {
            ctx->pc = 0x1674E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1674e4;
        }
    }
label_fallthrough_0x167540:
    ctx->pc = 0x167548u;
}
