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

// Function: sub_001435B0
// Address: 0x1435b0 - 0x1436d8
void sub_001435B0_0x1435b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001435B0_0x1435b0");
#endif

    switch (ctx->pc) {
        case 0x1435e8u: goto label_1435e8;
        case 0x1435f0u: goto label_1435f0;
        case 0x143604u: goto label_143604;
        case 0x143610u: goto label_143610;
        case 0x143628u: goto label_143628;
        case 0x143634u: goto label_143634;
        case 0x143644u: goto label_143644;
        case 0x14365cu: goto label_14365c;
        case 0x143670u: goto label_143670;
        case 0x143678u: goto label_143678;
        case 0x143684u: goto label_143684;
        case 0x143694u: goto label_143694;
        case 0x1436a4u: goto label_1436a4;
        case 0x1436c4u: goto label_1436c4;
        default: break;
    }

    ctx->pc = 0x1435b0u;

    // 0x1435b0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1435b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1435b4: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1435b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1435b8: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x1435b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1435bc: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1435bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1435c0: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x1435c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x1435c4: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x1435c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x1435c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1435c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435cc: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x1435ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x1435d0: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x1435d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x1435d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1435d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435d8: 0xffbf0128  sd          $ra, 0x128($sp)
    ctx->pc = 0x1435d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 31));
    // 0x1435dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1435dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1435e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435e4: 0x1e48821  addu        $s1, $t7, $a0
    ctx->pc = 0x1435e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_1435e8:
    // 0x1435e8: 0xc065ac8  jal         func_196B20
    ctx->pc = 0x1435E8u;
    SET_GPR_U32(ctx, 31, 0x1435F0u);
    ctx->pc = 0x1435ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1435E8u;
    // 0x1435ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196B20u, 0x1435E8u, 0x1435F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1435F0u;
label_1435f0:
    // 0x1435f0: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1435F0u;
    {
        const bool branch_taken_0x1435f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1435f0) {
            ctx->pc = 0x1435F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1435F0u;
            // 0x1435f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1436C4u;
            goto label_1436c4;
        }
    }
    ctx->pc = 0x1435F8u;
    // 0x1435f8: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x1435f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
    // 0x1435fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1435fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143600: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x143600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_143604:
    // 0x143604: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x143604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x143608: 0xc08090e  jal         func_202438
    ctx->pc = 0x143608u;
    SET_GPR_U32(ctx, 31, 0x143610u);
    ctx->pc = 0x14360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143608u;
    // 0x14360c: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x143608u, 0x143610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143610u;
label_143610:
    // 0x143610: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x143610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x143614: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x143614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x143618: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x143618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14361c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14361cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143620: 0xc080834  jal         func_2020D0
    ctx->pc = 0x143620u;
    SET_GPR_U32(ctx, 31, 0x143628u);
    ctx->pc = 0x143624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143620u;
    // 0x143624: 0x24a5a8b8  addiu       $a1, $a1, -0x5748 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D0u, 0x143620u, 0x143628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143628u;
label_143628:
    // 0x143628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14362c: 0xc0500da  jal         func_140368
    ctx->pc = 0x14362Cu;
    SET_GPR_U32(ctx, 31, 0x143634u);
    ctx->pc = 0x143630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14362Cu;
    // 0x143630: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x14362Cu, 0x143634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143634u;
label_143634:
    // 0x143634: 0x26110030  addiu       $s1, $s0, 0x30
    ctx->pc = 0x143634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x143638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14363c: 0xc050c06  jal         func_143018
    ctx->pc = 0x14363Cu;
    SET_GPR_U32(ctx, 31, 0x143644u);
    ctx->pc = 0x143640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14363Cu;
    // 0x143640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143018u, 0x14363Cu, 0x143644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143644u;
label_143644:
    // 0x143644: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x143644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x143648: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x143648u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x14364c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x14364cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143650: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143654: 0xc08090e  jal         func_202438
    ctx->pc = 0x143654u;
    SET_GPR_U32(ctx, 31, 0x14365Cu);
    ctx->pc = 0x143658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143654u;
    // 0x143658: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x143654u, 0x14365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14365Cu;
label_14365c:
    // 0x14365c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x14365cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x143660: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x143660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x143664: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143668: 0xc080834  jal         func_2020D0
    ctx->pc = 0x143668u;
    SET_GPR_U32(ctx, 31, 0x143670u);
    ctx->pc = 0x14366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143668u;
    // 0x14366c: 0x24a5a8c0  addiu       $a1, $a1, -0x5740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D0u, 0x143668u, 0x143670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143670u;
label_143670:
    // 0x143670: 0xc0500da  jal         func_140368
    ctx->pc = 0x143670u;
    SET_GPR_U32(ctx, 31, 0x143678u);
    ctx->pc = 0x143674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143670u;
    // 0x143674: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x143670u, 0x143678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143678u;
label_143678:
    // 0x143678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14367c: 0xc050c06  jal         func_143018
    ctx->pc = 0x14367Cu;
    SET_GPR_U32(ctx, 31, 0x143684u);
    ctx->pc = 0x143680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14367Cu;
    // 0x143680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143018u, 0x14367Cu, 0x143684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143684u;
label_143684:
    // 0x143684: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x143684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x143688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x143688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14368c: 0xc068dbe  jal         func_1A36F8
    ctx->pc = 0x14368Cu;
    SET_GPR_U32(ctx, 31, 0x143694u);
    ctx->pc = 0x143690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14368Cu;
    // 0x143690: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A36F8u, 0x14368Cu, 0x143694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143694u;
label_143694:
    // 0x143694: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x143694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x143698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x143698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14369c: 0xc068ddc  jal         func_1A3770
    ctx->pc = 0x14369Cu;
    SET_GPR_U32(ctx, 31, 0x1436A4u);
    ctx->pc = 0x1436A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14369Cu;
    // 0x1436a0: 0x8e06004c  lw          $a2, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3770u, 0x14369Cu, 0x1436A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1436A4u;
label_1436a4:
    // 0x1436a4: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1436a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1436a8: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x1436a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1436ac: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x1436acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1436b0: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x1436b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1436b4: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x1436b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1436b8: 0xdfbf0128  ld          $ra, 0x128($sp)
    ctx->pc = 0x1436b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1436bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1436BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1436C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1436BCu;
        // 0x1436c0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1436BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1436C4u;
label_1436c4:
    // 0x1436c4: 0x2a0f00ff  slti        $t7, $s0, 0xFF
    ctx->pc = 0x1436c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1436c8: 0x15e0ffc7  bnez        $t7, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1436C8u;
    {
        const bool branch_taken_0x1436c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1436CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1436C8u;
        // 0x1436cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1436c8) {
            ctx->pc = 0x1435E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1435e8;
        }
    }
    ctx->pc = 0x1436D0u;
    // 0x1436d0: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1436D0u;
    {
        const bool branch_taken_0x1436d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1436D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1436D0u;
        // 0x1436d4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1436d0) {
            ctx->pc = 0x143604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143604;
        }
    }
    ctx->pc = 0x1436D8u;
}
