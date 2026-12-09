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

// Function: sub_001613F0
// Address: 0x1613f0 - 0x161688
void sub_001613F0_0x1613f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001613F0_0x1613f0");
#endif

    switch (ctx->pc) {
        case 0x16143cu: goto label_16143c;
        case 0x161444u: goto label_161444;
        case 0x161448u: goto label_161448;
        case 0x161474u: goto label_161474;
        case 0x161488u: goto label_161488;
        case 0x1614a8u: goto label_1614a8;
        case 0x1614dcu: goto label_1614dc;
        case 0x1614e4u: goto label_1614e4;
        case 0x161500u: goto label_161500;
        case 0x161530u: goto label_161530;
        case 0x161548u: goto label_161548;
        case 0x161574u: goto label_161574;
        case 0x161588u: goto label_161588;
        case 0x161590u: goto label_161590;
        case 0x161598u: goto label_161598;
        case 0x1615a0u: goto label_1615a0;
        case 0x1615a8u: goto label_1615a8;
        case 0x1615c4u: goto label_1615c4;
        case 0x1615fcu: goto label_1615fc;
        case 0x16160cu: goto label_16160c;
        case 0x16161cu: goto label_16161c;
        case 0x161630u: goto label_161630;
        case 0x161668u: goto label_161668;
        case 0x161670u: goto label_161670;
        default: break;
    }

    ctx->pc = 0x1613f0u;

    // 0x1613f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1613f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1613f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1613f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1613f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1613f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1613fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1613fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x161400: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161404: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x161404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x161408: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x161408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16140c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16140cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x161410: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x161410u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161414: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161418: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x161418u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16141c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16141cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x161420: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x161420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x161424: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x161424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x161428: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161428u;
    {
        const bool branch_taken_0x161428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161428u;
        // 0x16142c: 0x24970030  addiu       $s7, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161428) {
            ctx->pc = 0x161438u;
            goto label_161438;
        }
    }
    ctx->pc = 0x161430u;
    // 0x161430: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x161430u;
    {
        const bool branch_taken_0x161430 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x161434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161430u;
        // 0x161434: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161430) {
            ctx->pc = 0x161474u;
            goto label_161474;
        }
    }
    ctx->pc = 0x161438u;
label_161438:
    // 0x161438: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x161438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16143c:
    // 0x16143c: 0xc05841e  jal         func_161078
    ctx->pc = 0x16143Cu;
    SET_GPR_U32(ctx, 31, 0x161444u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x16143Cu, 0x161444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161444u;
label_161444:
    // 0x161444: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161448:
    // 0x161448: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161448u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16144c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16144cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161450: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161450u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161454: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161454u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161458: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x161458u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16145c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16145cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161460: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x161460u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161464: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x161464u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161468: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x161468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16146c: 0x3e00008  jr          $ra
    ctx->pc = 0x16146Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16146Cu;
        // 0x161470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16146Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161474u;
label_161474:
    // 0x161474: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x161474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161478: 0x25eeace0  addiu       $t6, $t7, -0x5320
    ctx->pc = 0x161478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946016));
    // 0x16147c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x16147cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161480: 0x25cd0008  addiu       $t5, $t6, 0x8
    ctx->pc = 0x161480u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x161484: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x161484u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_161488:
    // 0x161488: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x161488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x16148c: 0x11e00078  beqz        $t7, . + 4 + (0x78 << 2)
    ctx->pc = 0x16148Cu;
    {
        const bool branch_taken_0x16148c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16148Cu;
        // 0x161490: 0x25ad0c50  addiu       $t5, $t5, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16148c) {
            ctx->pc = 0x161670u;
            goto label_161670;
        }
    }
    ctx->pc = 0x161494u;
    // 0x161494: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x161494u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x161498: 0x258c0c50  addiu       $t4, $t4, 0xC50
    ctx->pc = 0x161498u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3152));
    // 0x16149c: 0x2a8f0004  slti        $t7, $s4, 0x4
    ctx->pc = 0x16149cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1614a0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1614A0u;
    {
        const bool branch_taken_0x1614a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1614A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614A0u;
        // 0x1614a4: 0x256b0c50  addiu       $t3, $t3, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1614a0) {
            ctx->pc = 0x161488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161488;
        }
    }
    ctx->pc = 0x1614A8u;
label_1614a8:
    // 0x1614a8: 0x1220006f  beqz        $s1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1614A8u;
    {
        const bool branch_taken_0x1614a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1614ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614A8u;
        // 0x1614ac: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1614a8) {
            ctx->pc = 0x161668u;
            goto label_161668;
        }
    }
    ctx->pc = 0x1614B0u;
    // 0x1614b0: 0xae26002c  sw          $a2, 0x2C($s1)
    ctx->pc = 0x1614b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 6));
    // 0x1614b4: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1614b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x1614b8: 0x26350018  addiu       $s5, $s1, 0x18
    ctx->pc = 0x1614b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1614bc: 0xae330028  sw          $s3, 0x28($s1)
    ctx->pc = 0x1614bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 19));
    // 0x1614c0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1614c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1614c4: 0xae360004  sw          $s6, 0x4($s1)
    ctx->pc = 0x1614c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 22));
    // 0x1614c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1614c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1614cc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1614ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1614d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1614d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1614d4: 0xc059348  jal         func_164D20
    ctx->pc = 0x1614D4u;
    SET_GPR_U32(ctx, 31, 0x1614DCu);
    ctx->pc = 0x1614D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1614D4u;
    // 0x1614d8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D20u, 0x1614D4u, 0x1614DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1614DCu;
label_1614dc:
    // 0x1614dc: 0xc058b98  jal         func_162E60
    ctx->pc = 0x1614DCu;
    SET_GPR_U32(ctx, 31, 0x1614E4u);
    ctx->pc = 0x1614E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1614DCu;
    // 0x1614e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162E60u, 0x1614DCu, 0x1614E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1614E4u;
label_1614e4:
    // 0x1614e4: 0x262d0030  addiu       $t5, $s1, 0x30
    ctx->pc = 0x1614e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1614e8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1614e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x1614ec: 0x20d7825  or          $t7, $s0, $t5
    ctx->pc = 0x1614ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x1614f0: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1614f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1614f4: 0x11e0004e  beqz        $t7, . + 4 + (0x4E << 2)
    ctx->pc = 0x1614F4u;
    {
        const bool branch_taken_0x1614f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1614F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614F4u;
        // 0x1614f8: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1614f4) {
            ctx->pc = 0x161630u;
            goto label_161630;
        }
    }
    ctx->pc = 0x1614FCu;
    // 0x1614fc: 0x260f0030  addiu       $t7, $s0, 0x30
    ctx->pc = 0x1614fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_161500:
    // 0x161500: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x161500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x161504: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x161504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x161508: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x161508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x16150c: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x16150cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161510: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x161510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161514: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x161514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161518: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x161518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x16151c: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x16151cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161520: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161524: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x161524u;
    {
        const bool branch_taken_0x161524 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161524u;
        // 0x161528: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161524) {
            ctx->pc = 0x161500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161500;
        }
    }
    ctx->pc = 0x16152Cu;
    // 0x16152c: 0x26320060  addiu       $s2, $s1, 0x60
    ctx->pc = 0x16152cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
label_161530:
    // 0x161530: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x161530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x161534: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x161534u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x161538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16153c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16153cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161540: 0xc058810  jal         func_162040
    ctx->pc = 0x161540u;
    SET_GPR_U32(ctx, 31, 0x161548u);
    ctx->pc = 0x161544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161540u;
    // 0x161544: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162040u, 0x161540u, 0x161548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161548u;
label_161548:
    // 0x161548: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x161548u;
    {
        const bool branch_taken_0x161548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161548u;
        // 0x16154c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161548) {
            ctx->pc = 0x1615C4u;
            goto label_1615c4;
        }
    }
    ctx->pc = 0x161550u;
    // 0x161550: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x161550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x161554: 0x26270090  addiu       $a3, $s1, 0x90
    ctx->pc = 0x161554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x161558: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x161558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16155c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16155cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161560: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x161560u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x161564: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x161564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161568: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x161568u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16156c: 0xc0588f4  jal         func_1623D0
    ctx->pc = 0x16156Cu;
    SET_GPR_U32(ctx, 31, 0x161574u);
    ctx->pc = 0x161570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16156Cu;
    // 0x161570: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1623D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1623D0u, 0x16156Cu, 0x161574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161574u;
label_161574:
    // 0x161574: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x161574u;
    {
        const bool branch_taken_0x161574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161574u;
        // 0x161578: 0x32cf0008  andi        $t7, $s6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161574) {
            ctx->pc = 0x161598u;
            goto label_161598;
        }
    }
    ctx->pc = 0x16157Cu;
    // 0x16157c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16157cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161584: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x161584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_161588:
    // 0x161588: 0xc05841e  jal         func_161078
    ctx->pc = 0x161588u;
    SET_GPR_U32(ctx, 31, 0x161590u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161588u, 0x161590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161590u;
label_161590:
    // 0x161590: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x161590u;
    {
        const bool branch_taken_0x161590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161590u;
        // 0x161594: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161590) {
            ctx->pc = 0x161448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161448;
        }
    }
    ctx->pc = 0x161598u;
label_161598:
    // 0x161598: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x161598u;
    {
        const bool branch_taken_0x161598 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161598u;
        // 0x16159c: 0x240f0c50  addiu       $t7, $zero, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161598) {
            ctx->pc = 0x1615A8u;
            goto label_1615a8;
        }
    }
    ctx->pc = 0x1615A0u;
label_1615a0:
    // 0x1615a0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1615A0u;
    {
        const bool branch_taken_0x1615a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1615A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615A0u;
        // 0x1615a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615a0) {
            ctx->pc = 0x161588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161588;
        }
    }
    ctx->pc = 0x1615A8u;
label_1615a8:
    // 0x1615a8: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x1615a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x1615ac: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x1615acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1615b0: 0x25ceace0  addiu       $t6, $t6, -0x5320
    ctx->pc = 0x1615b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946016));
    // 0x1615b4: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1615b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1615b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1615b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1615bc: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1615BCu;
    {
        const bool branch_taken_0x1615bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1615C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615BCu;
        // 0x1615c0: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615bc) {
            ctx->pc = 0x16143Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16143c;
        }
    }
    ctx->pc = 0x1615C4u;
label_1615c4:
    // 0x1615c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1615c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1615c8: 0x144f0015  bne         $v0, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1615C8u;
    {
        const bool branch_taken_0x1615c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1615c8) {
            ctx->pc = 0x161620u;
            goto label_161620;
        }
    }
    ctx->pc = 0x1615D0u;
    // 0x1615d0: 0x32cf0002  andi        $t7, $s6, 0x2
    ctx->pc = 0x1615d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)2);
    // 0x1615d4: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1615D4u;
    {
        const bool branch_taken_0x1615d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1615D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615D4u;
        // 0x1615d8: 0x26270090  addiu       $a3, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615d4) {
            ctx->pc = 0x16161Cu;
            goto label_16161c;
        }
    }
    ctx->pc = 0x1615DCu;
    // 0x1615dc: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x1615dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1615e0: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x1615e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1615e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1615e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1615e8: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x1615e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1615ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1615ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1615f0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1615f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1615f4: 0xc0588f4  jal         func_1623D0
    ctx->pc = 0x1615F4u;
    SET_GPR_U32(ctx, 31, 0x1615FCu);
    ctx->pc = 0x1615F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1615F4u;
    // 0x1615f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1623D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1623D0u, 0x1615F4u, 0x1615FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615FCu;
label_1615fc:
    // 0x1615fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1615FCu;
    {
        const bool branch_taken_0x1615fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615FCu;
        // 0x161600: 0x32cf0008  andi        $t7, $s6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615fc) {
            ctx->pc = 0x16160Cu;
            goto label_16160c;
        }
    }
    ctx->pc = 0x161604u;
    // 0x161604: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x161604u;
    {
        const bool branch_taken_0x161604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161604u;
        // 0x161608: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161604) {
            ctx->pc = 0x1615A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1615a0;
        }
    }
    ctx->pc = 0x16160Cu;
label_16160c:
    // 0x16160c: 0x55e0ffde  bnel        $t7, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x16160Cu;
    {
        const bool branch_taken_0x16160c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16160c) {
            ctx->pc = 0x161610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16160Cu;
            // 0x161610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161588;
        }
    }
    ctx->pc = 0x161614u;
    // 0x161614: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x161614u;
    {
        const bool branch_taken_0x161614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161614u;
        // 0x161618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161614) {
            ctx->pc = 0x161588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161588;
        }
    }
    ctx->pc = 0x16161Cu;
label_16161c:
    // 0x16161c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16161cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161620:
    // 0x161620: 0x160fffe1  bne         $s0, $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x161620u;
    {
        const bool branch_taken_0x161620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x161624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161620u;
        // 0x161624: 0x240f0c50  addiu       $t7, $zero, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161620) {
            ctx->pc = 0x1615A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1615a8;
        }
    }
    ctx->pc = 0x161628u;
    // 0x161628: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x161628u;
    {
        const bool branch_taken_0x161628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161628u;
        // 0x16162c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161628) {
            ctx->pc = 0x161588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161588;
        }
    }
    ctx->pc = 0x161630u;
label_161630:
    // 0x161630: 0xde0d0000  ld          $t5, 0x0($s0)
    ctx->pc = 0x161630u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x161634: 0xde0e0008  ld          $t6, 0x8($s0)
    ctx->pc = 0x161634u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x161638: 0xde0f0010  ld          $t7, 0x10($s0)
    ctx->pc = 0x161638u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16163c: 0xde090018  ld          $t1, 0x18($s0)
    ctx->pc = 0x16163cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x161640: 0xfe2d0030  sd          $t5, 0x30($s1)
    ctx->pc = 0x161640u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 13));
    // 0x161644: 0xfe2e0038  sd          $t6, 0x38($s1)
    ctx->pc = 0x161644u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 14));
    // 0x161648: 0xfe2f0040  sd          $t7, 0x40($s1)
    ctx->pc = 0x161648u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 15));
    // 0x16164c: 0xfe290048  sd          $t1, 0x48($s1)
    ctx->pc = 0x16164cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 9));
    // 0x161650: 0xde0d0020  ld          $t5, 0x20($s0)
    ctx->pc = 0x161650u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x161654: 0xde0e0028  ld          $t6, 0x28($s0)
    ctx->pc = 0x161654u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x161658: 0xfe2d0050  sd          $t5, 0x50($s1)
    ctx->pc = 0x161658u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 13));
    // 0x16165c: 0xfe2e0058  sd          $t6, 0x58($s1)
    ctx->pc = 0x16165cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 14));
    // 0x161660: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x161660u;
    {
        const bool branch_taken_0x161660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161660u;
        // 0x161664: 0x26320060  addiu       $s2, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161660) {
            ctx->pc = 0x161530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161530;
        }
    }
    ctx->pc = 0x161668u;
label_161668:
    // 0x161668: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x161668u;
    {
        const bool branch_taken_0x161668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161668u;
        // 0x16166c: 0x2404fff9  addiu       $a0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161668) {
            ctx->pc = 0x16143Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16143c;
        }
    }
    ctx->pc = 0x161670u;
label_161670:
    // 0x161670: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x161670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161674: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x161674u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x161678: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x161678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x16167c: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x16167Cu;
    {
        const bool branch_taken_0x16167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16167Cu;
        // 0x161680: 0x16e8821  addu        $s1, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16167c) {
            ctx->pc = 0x1614A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1614a8;
        }
    }
    ctx->pc = 0x161684u;
    // 0x161684: 0x0  nop
    ctx->pc = 0x161684u;
    // NOP
    ctx->pc = 0x161688u;
}
