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

// Function: sub_00100388
// Address: 0x100388 - 0x100548
void sub_00100388_0x100388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100388_0x100388");
#endif

    switch (ctx->pc) {
        case 0x1003c8u: goto label_1003c8;
        case 0x1003d8u: goto label_1003d8;
        case 0x1003e0u: goto label_1003e0;
        case 0x1003e8u: goto label_1003e8;
        case 0x1003f0u: goto label_1003f0;
        case 0x10040cu: goto label_10040c;
        case 0x10041cu: goto label_10041c;
        case 0x100424u: goto label_100424;
        case 0x10042cu: goto label_10042c;
        case 0x100434u: goto label_100434;
        case 0x10043cu: goto label_10043c;
        case 0x100444u: goto label_100444;
        case 0x10044cu: goto label_10044c;
        case 0x100454u: goto label_100454;
        case 0x10045cu: goto label_10045c;
        case 0x100460u: goto label_100460;
        case 0x100468u: goto label_100468;
        case 0x100470u: goto label_100470;
        case 0x100478u: goto label_100478;
        case 0x100494u: goto label_100494;
        case 0x10049cu: goto label_10049c;
        case 0x1004a4u: goto label_1004a4;
        case 0x1004acu: goto label_1004ac;
        case 0x1004d8u: goto label_1004d8;
        case 0x1004e0u: goto label_1004e0;
        case 0x1004e8u: goto label_1004e8;
        case 0x1004f0u: goto label_1004f0;
        case 0x1004f8u: goto label_1004f8;
        case 0x100508u: goto label_100508;
        case 0x100510u: goto label_100510;
        case 0x100518u: goto label_100518;
        case 0x100520u: goto label_100520;
        case 0x100528u: goto label_100528;
        case 0x100530u: goto label_100530;
        case 0x100538u: goto label_100538;
        default: break;
    }

    ctx->pc = 0x100388u;

    // 0x100388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x100388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10038c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10038cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x100390: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x100394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x100398: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x100398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10039c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10039cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1003a0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1003a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1003a4: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x1003a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x1003a8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1003a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1003ac: 0x36524240  ori         $s2, $s2, 0x4240
    ctx->pc = 0x1003acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16960);
    // 0x1003b0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1003b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1003b4: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x1003b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x1003b8: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1003b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1003bc: 0x3c150028  lui         $s5, 0x28
    ctx->pc = 0x1003bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)40 << 16));
    // 0x1003c0: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1003C0u;
    SET_GPR_U32(ctx, 31, 0x1003C8u);
    ctx->pc = 0x1003C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1003C0u;
    // 0x1003c4: 0x3c160028  lui         $s6, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)40 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1003C0u, 0x1003C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1003C8u;
label_1003c8:
    // 0x1003c8: 0x3c170028  lui         $s7, 0x28
    ctx->pc = 0x1003c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)40 << 16));
    // 0x1003cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1003ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1003d0: 0xc0828ac  jal         func_20A2B0
    ctx->pc = 0x1003D0u;
    SET_GPR_U32(ctx, 31, 0x1003D8u);
    ctx->pc = 0x1003D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1003D0u;
    // 0x1003d4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A2B0u, 0x1003D0u, 0x1003D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1003D8u;
label_1003d8:
    // 0x1003d8: 0xc040152  jal         func_100548
    ctx->pc = 0x1003D8u;
    SET_GPR_U32(ctx, 31, 0x1003E0u);
    ctx->pc = 0x100548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100548u, 0x1003D8u, 0x1003E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1003E0u;
label_1003e0:
    // 0x1003e0: 0xc0401d2  jal         func_100748
    ctx->pc = 0x1003E0u;
    SET_GPR_U32(ctx, 31, 0x1003E8u);
    ctx->pc = 0x100748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100748u, 0x1003E0u, 0x1003E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1003E8u;
label_1003e8:
    // 0x1003e8: 0xc0401f8  jal         func_1007E0
    ctx->pc = 0x1003E8u;
    SET_GPR_U32(ctx, 31, 0x1003F0u);
    ctx->pc = 0x1007E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007E0u, 0x1003E8u, 0x1003F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1003F0u;
label_1003f0:
    // 0x1003f0: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x1003f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x1003f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1003f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1003f8: 0x25ef7c14  addiu       $t7, $t7, 0x7C14
    ctx->pc = 0x1003f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31764));
    // 0x1003fc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1003fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x100400: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x100400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100404: 0xc059b40  jal         func_166D00
    ctx->pc = 0x100404u;
    SET_GPR_U32(ctx, 31, 0x10040Cu);
    ctx->pc = 0x100408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100404u;
    // 0x100408: 0x1e0982d  daddu       $s3, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x100404u, 0x10040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10040Cu;
label_10040c:
    // 0x10040c: 0x2671fd74  addiu       $s1, $s3, -0x28C
    ctx->pc = 0x10040cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966644));
    // 0x100410: 0xaf808018  sw          $zero, -0x7FE8($gp)
    ctx->pc = 0x100410u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934552), GPR_U32(ctx, 0));
    // 0x100414: 0xc06b5e8  jal         func_1AD7A0
    ctx->pc = 0x100414u;
    SET_GPR_U32(ctx, 31, 0x10041Cu);
    ctx->pc = 0x100418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100414u;
    // 0x100418: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD7A0u, 0x100414u, 0x10041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10041Cu;
label_10041c:
    // 0x10041c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10041Cu;
    SET_GPR_U32(ctx, 31, 0x100424u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10041Cu, 0x100424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100424u;
label_100424:
    // 0x100424: 0xc040748  jal         func_101D20
    ctx->pc = 0x100424u;
    SET_GPR_U32(ctx, 31, 0x10042Cu);
    ctx->pc = 0x100428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100424u;
    // 0x100428: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x100424u, 0x10042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10042Cu;
label_10042c:
    // 0x10042c: 0xc068344  jal         func_1A0D10
    ctx->pc = 0x10042Cu;
    SET_GPR_U32(ctx, 31, 0x100434u);
    ctx->pc = 0x100430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10042Cu;
    // 0x100430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D10u, 0x10042Cu, 0x100434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100434u;
label_100434:
    // 0x100434: 0xc0500d2  jal         func_140348
    ctx->pc = 0x100434u;
    SET_GPR_U32(ctx, 31, 0x10043Cu);
    ctx->pc = 0x140348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140348u, 0x100434u, 0x10043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10043Cu;
label_10043c:
    // 0x10043c: 0xc0402d2  jal         func_100B48
    ctx->pc = 0x10043Cu;
    SET_GPR_U32(ctx, 31, 0x100444u);
    ctx->pc = 0x100B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B48u, 0x10043Cu, 0x100444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100444u;
label_100444:
    // 0x100444: 0xc0426d6  jal         func_109B58
    ctx->pc = 0x100444u;
    SET_GPR_U32(ctx, 31, 0x10044Cu);
    ctx->pc = 0x109B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B58u, 0x100444u, 0x10044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10044Cu;
label_10044c:
    // 0x10044c: 0xc050dce  jal         func_143738
    ctx->pc = 0x10044Cu;
    SET_GPR_U32(ctx, 31, 0x100454u);
    ctx->pc = 0x100450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10044Cu;
    // 0x100450: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143738u, 0x10044Cu, 0x100454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100454u;
label_100454:
    // 0x100454: 0xc040402  jal         func_101008
    ctx->pc = 0x100454u;
    SET_GPR_U32(ctx, 31, 0x10045Cu);
    ctx->pc = 0x100458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100454u;
    // 0x100458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x100454u, 0x10045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10045Cu;
label_10045c:
    // 0x10045c: 0x0  nop
    ctx->pc = 0x10045cu;
    // NOP
label_100460:
    // 0x100460: 0xc06b5f4  jal         func_1AD7D0
    ctx->pc = 0x100460u;
    SET_GPR_U32(ctx, 31, 0x100468u);
    ctx->pc = 0x1AD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD7D0u, 0x100460u, 0x100468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100468u;
label_100468:
    // 0x100468: 0xc0603a2  jal         func_180E88
    ctx->pc = 0x100468u;
    SET_GPR_U32(ctx, 31, 0x100470u);
    ctx->pc = 0x10046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100468u;
    // 0x10046c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E88u, 0x100468u, 0x100470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100470u;
label_100470:
    // 0x100470: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100470u;
    SET_GPR_U32(ctx, 31, 0x100478u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100470u, 0x100478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100478u;
label_100478:
    // 0x100478: 0x8f8f8014  lw          $t7, -0x7FEC($gp)
    ctx->pc = 0x100478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934548)));
    // 0x10047c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10047cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100480: 0x24f001b  divu        $zero, $s2, $t7
    ctx->pc = 0x100480u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x100484: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x100484u;
    {
        const bool branch_taken_0x100484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x100484) {
            ctx->pc = 0x100488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100484u;
            // 0x100488: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10048Cu;
            goto label_10048c;
        }
    }
    ctx->pc = 0x10048Cu;
label_10048c:
    // 0x10048c: 0xc0411b2  jal         func_1046C8
    ctx->pc = 0x10048Cu;
    SET_GPR_U32(ctx, 31, 0x100494u);
    ctx->pc = 0x100490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10048Cu;
    // 0x100490: 0x2812  mflo        $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1046C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1046C8u, 0x10048Cu, 0x100494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100494u;
label_100494:
    // 0x100494: 0xc040246  jal         func_100918
    ctx->pc = 0x100494u;
    SET_GPR_U32(ctx, 31, 0x10049Cu);
    ctx->pc = 0x100918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100918u, 0x100494u, 0x10049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10049Cu;
label_10049c:
    // 0x10049c: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x10049Cu;
    SET_GPR_U32(ctx, 31, 0x1004A4u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x10049Cu, 0x1004A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004A4u;
label_1004a4:
    // 0x1004a4: 0xc06848a  jal         func_1A1228
    ctx->pc = 0x1004A4u;
    SET_GPR_U32(ctx, 31, 0x1004ACu);
    ctx->pc = 0x1A1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1228u, 0x1004A4u, 0x1004ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004ACu;
label_1004ac:
    // 0x1004ac: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1004acu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1004b0: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1004b0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1004b4: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1004b4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1004b8: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1004b8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1004bc: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1004bcu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1004c0: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1004c0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1004c4: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1004c4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1004c8: 0x26c57d60  addiu       $a1, $s6, 0x7D60
    ctx->pc = 0x1004c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 32096));
    // 0x1004cc: 0x26a67d70  addiu       $a2, $s5, 0x7D70
    ctx->pc = 0x1004ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 32112));
    // 0x1004d0: 0xc067a4c  jal         func_19E930
    ctx->pc = 0x1004D0u;
    SET_GPR_U32(ctx, 31, 0x1004D8u);
    ctx->pc = 0x1004D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004D0u;
    // 0x1004d4: 0x26e47d50  addiu       $a0, $s7, 0x7D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 32080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E930u, 0x1004D0u, 0x1004D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004D8u;
label_1004d8:
    // 0x1004d8: 0xc063ece  jal         func_18FB38
    ctx->pc = 0x1004D8u;
    SET_GPR_U32(ctx, 31, 0x1004E0u);
    ctx->pc = 0x1004DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004D8u;
    // 0x1004dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB38u, 0x1004D8u, 0x1004E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004E0u;
label_1004e0:
    // 0x1004e0: 0xc05a52c  jal         func_1694B0
    ctx->pc = 0x1004E0u;
    SET_GPR_U32(ctx, 31, 0x1004E8u);
    ctx->pc = 0x1694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1694B0u, 0x1004E0u, 0x1004E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004E8u;
label_1004e8:
    // 0x1004e8: 0xc041c66  jal         func_107198
    ctx->pc = 0x1004E8u;
    SET_GPR_U32(ctx, 31, 0x1004F0u);
    ctx->pc = 0x1004ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004E8u;
    // 0x1004ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x1004E8u, 0x1004F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004F0u;
label_1004f0:
    // 0x1004f0: 0xc041cf0  jal         func_1073C0
    ctx->pc = 0x1004F0u;
    SET_GPR_U32(ctx, 31, 0x1004F8u);
    ctx->pc = 0x1073C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1073C0u, 0x1004F0u, 0x1004F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004F8u;
label_1004f8:
    // 0x1004f8: 0x8e260288  lw          $a2, 0x288($s1)
    ctx->pc = 0x1004f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 648)));
    // 0x1004fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1004fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100500: 0xc059caa  jal         func_1672A8
    ctx->pc = 0x100500u;
    SET_GPR_U32(ctx, 31, 0x100508u);
    ctx->pc = 0x100504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100500u;
    // 0x100504: 0x268508c0  addiu       $a1, $s4, 0x8C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 2240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1672A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1672A8u, 0x100500u, 0x100508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100508u;
label_100508:
    // 0x100508: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x100508u;
    SET_GPR_U32(ctx, 31, 0x100510u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x100508u, 0x100510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100510u;
label_100510:
    // 0x100510: 0xc0427da  jal         func_109F68
    ctx->pc = 0x100510u;
    SET_GPR_U32(ctx, 31, 0x100518u);
    ctx->pc = 0x109F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F68u, 0x100510u, 0x100518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100518u;
label_100518:
    // 0x100518: 0xc041cf6  jal         func_1073D8
    ctx->pc = 0x100518u;
    SET_GPR_U32(ctx, 31, 0x100520u);
    ctx->pc = 0x1073D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1073D8u, 0x100518u, 0x100520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100520u;
label_100520:
    // 0x100520: 0xc05a558  jal         func_169560
    ctx->pc = 0x100520u;
    SET_GPR_U32(ctx, 31, 0x100528u);
    ctx->pc = 0x169560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169560u, 0x100520u, 0x100528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100528u;
label_100528:
    // 0x100528: 0xc063ef0  jal         func_18FBC0
    ctx->pc = 0x100528u;
    SET_GPR_U32(ctx, 31, 0x100530u);
    ctx->pc = 0x18FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FBC0u, 0x100528u, 0x100530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100530u;
label_100530:
    // 0x100530: 0xc076738  jal         func_1D9CE0
    ctx->pc = 0x100530u;
    SET_GPR_U32(ctx, 31, 0x100538u);
    ctx->pc = 0x1D9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9CE0u, 0x100530u, 0x100538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100538u;
label_100538:
    // 0x100538: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x100538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x10053c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10053cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x100540: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x100540u;
    {
        const bool branch_taken_0x100540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100540u;
        // 0x100544: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100540) {
            ctx->pc = 0x100460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100460;
        }
    }
    ctx->pc = 0x100548u;
}
