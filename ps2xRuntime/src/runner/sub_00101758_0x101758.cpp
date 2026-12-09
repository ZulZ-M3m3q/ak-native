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

// Function: sub_00101758
// Address: 0x101758 - 0x101920
void sub_00101758_0x101758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101758_0x101758");
#endif

    switch (ctx->pc) {
        case 0x1017f4u: goto label_1017f4;
        case 0x101878u: goto label_101878;
        case 0x1018bcu: goto label_1018bc;
        case 0x1018c0u: goto label_1018c0;
        case 0x1018f8u: goto label_1018f8;
        default: break;
    }

    ctx->pc = 0x101758u;

    // 0x101758: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x101758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10175c: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x10175cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x101760: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x101760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x101764: 0x3e00008  jr          $ra
    ctx->pc = 0x101764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101764u;
        // 0x101768: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10176Cu;
    // 0x10176c: 0x0  nop
    ctx->pc = 0x10176cu;
    // NOP
    // 0x101770: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x101770u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x101774: 0x240e0e10  addiu       $t6, $zero, 0xE10
    ctx->pc = 0x101774u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x101778: 0x35ad5180  ori         $t5, $t5, 0x5180
    ctx->pc = 0x101778u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)20864);
    // 0x10177c: 0x240c003c  addiu       $t4, $zero, 0x3C
    ctx->pc = 0x10177cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101780: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x101780u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x101784: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101784u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101788: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x101788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10178c: 0x240b0018  addiu       $t3, $zero, 0x18
    ctx->pc = 0x10178cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x101790: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101794: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x101794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101798: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x101798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10179c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x10179cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x1017a0: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1017A0u;
    {
        const bool branch_taken_0x1017a0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1017a0) {
            ctx->pc = 0x1017A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1017A0u;
            // 0x1017a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1017A8u;
            goto label_1017a8;
        }
    }
    ctx->pc = 0x1017A8u;
label_1017a8:
    // 0x1017a8: 0x2407016e  addiu       $a3, $zero, 0x16E
    ctx->pc = 0x1017a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
    // 0x1017ac: 0x4012  mflo        $t0
    ctx->pc = 0x1017acu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1017b0: 0xae001b  divu        $zero, $a1, $t6
    ctx->pc = 0x1017b0u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1017b4: 0x250f0006  addiu       $t7, $t0, 0x6
    ctx->pc = 0x1017b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x1017b8: 0x4812  mflo        $t1
    ctx->pc = 0x1017b8u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1017bc: 0x2d0e016e  sltiu       $t6, $t0, 0x16E
    ctx->pc = 0x1017bcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)366) ? 1 : 0);
    // 0x1017c0: 0xac001b  divu        $zero, $a1, $t4
    ctx->pc = 0x1017c0u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1017c4: 0x2812  mflo        $a1
    ctx->pc = 0x1017c4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1017c8: 0x8810  mfhi        $s1
    ctx->pc = 0x1017c8u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x1017cc: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x1017ccu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1017d0: 0xc810  mfhi        $t9
    ctx->pc = 0x1017d0u;
    SET_GPR_U64(ctx, 25, ctx->hi);
    // 0x1017d4: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1017d4u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1017d8: 0x8010  mfhi        $s0
    ctx->pc = 0x1017d8u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x1017dc: 0xac001b  divu        $zero, $a1, $t4
    ctx->pc = 0x1017dcu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1017e0: 0x15c00018  bnez        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x1017E0u;
    {
        const bool branch_taken_0x1017e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1017E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1017E0u;
        // 0x1017e4: 0xc010  mfhi        $t8 (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1017e0) {
            ctx->pc = 0x101844u;
            goto label_101844;
        }
    }
    ctx->pc = 0x1017E8u;
    // 0x1017e8: 0x240d03e8  addiu       $t5, $zero, 0x3E8
    ctx->pc = 0x1017e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x1017ec: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x1017ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1017f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1017f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1017f4:
    // 0x1017f4: 0x1074023  subu        $t0, $t0, $a3
    ctx->pc = 0x1017f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1017f8: 0x30cf0003  andi        $t7, $a2, 0x3
    ctx->pc = 0x1017f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x1017fc: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1017FCu;
    {
        const bool branch_taken_0x1017fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1017FCu;
        // 0x101800: 0x2407016d  addiu       $a3, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1017fc) {
            ctx->pc = 0x101838u;
            goto label_101838;
        }
    }
    ctx->pc = 0x101804u;
    // 0x101804: 0xcd001b  divu        $zero, $a2, $t5
    ctx->pc = 0x101804u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x101808: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101808u;
    {
        const bool branch_taken_0x101808 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x101808) {
            ctx->pc = 0x10180Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101808u;
            // 0x10180c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101810u;
            goto label_101810;
        }
    }
    ctx->pc = 0x101810u;
label_101810:
    // 0x101810: 0x7810  mfhi        $t7
    ctx->pc = 0x101810u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101814: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x101814u;
    {
        const bool branch_taken_0x101814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x101814) {
            ctx->pc = 0x101818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101814u;
            // 0x101818: 0x2407016e  addiu       $a3, $zero, 0x16E (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101838u;
            goto label_101838;
        }
    }
    ctx->pc = 0x10181Cu;
    // 0x10181c: 0xcc001b  divu        $zero, $a2, $t4
    ctx->pc = 0x10181cu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x101820: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101820u;
    {
        const bool branch_taken_0x101820 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x101820) {
            ctx->pc = 0x101824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101820u;
            // 0x101824: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101828u;
            goto label_101828;
        }
    }
    ctx->pc = 0x101828u;
label_101828:
    // 0x101828: 0x7810  mfhi        $t7
    ctx->pc = 0x101828u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x10182c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10182Cu;
    {
        const bool branch_taken_0x10182c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10182Cu;
        // 0x101830: 0x107782b  sltu        $t7, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10182c) {
            ctx->pc = 0x10183Cu;
            goto label_10183c;
        }
    }
    ctx->pc = 0x101834u;
    // 0x101834: 0x2407016e  addiu       $a3, $zero, 0x16E
    ctx->pc = 0x101834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
label_101838:
    // 0x101838: 0x107782b  sltu        $t7, $t0, $a3
    ctx->pc = 0x101838u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_10183c:
    // 0x10183c: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x10183Cu;
    {
        const bool branch_taken_0x10183c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10183c) {
            ctx->pc = 0x101840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10183Cu;
            // 0x101840: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1017F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1017f4;
        }
    }
    ctx->pc = 0x101844u;
label_101844:
    // 0x101844: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x101844u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x101848: 0x2d0f001f  sltiu       $t7, $t0, 0x1F
    ctx->pc = 0x101848u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x10184c: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x10184Cu;
    {
        const bool branch_taken_0x10184c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10184Cu;
        // 0x101850: 0x240e001f  addiu       $t6, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10184c) {
            ctx->pc = 0x1018C8u;
            goto label_1018c8;
        }
    }
    ctx->pc = 0x101854u;
    // 0x101854: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x101854u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x101858: 0x30c90003  andi        $t1, $a2, 0x3
    ctx->pc = 0x101858u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x10185c: 0x240c03e8  addiu       $t4, $zero, 0x3E8
    ctx->pc = 0x10185cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x101860: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x101860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x101864: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x101864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x101868: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x101868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10186c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x10186cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x101870: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x101870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x101874: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x101874u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_101878:
    // 0x101878: 0x15ab001f  bne         $t5, $t3, . + 4 + (0x1F << 2)
    ctx->pc = 0x101878u;
    {
        const bool branch_taken_0x101878 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 11));
        ctx->pc = 0x10187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101878u;
        // 0x10187c: 0x10e4023  subu        $t0, $t0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101878) {
            ctx->pc = 0x1018F8u;
            goto label_1018f8;
        }
    }
    ctx->pc = 0x101880u;
    // 0x101880: 0x5520000e  bnel        $t1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x101880u;
    {
        const bool branch_taken_0x101880 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x101880) {
            ctx->pc = 0x101884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101880u;
            // 0x101884: 0x240e001c  addiu       $t6, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1018BCu;
            goto label_1018bc;
        }
    }
    ctx->pc = 0x101888u;
    // 0x101888: 0xcc001b  divu        $zero, $a2, $t4
    ctx->pc = 0x101888u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x10188c: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10188Cu;
    {
        const bool branch_taken_0x10188c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x10188c) {
            ctx->pc = 0x101890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10188Cu;
            // 0x101890: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101894u;
            goto label_101894;
        }
    }
    ctx->pc = 0x101894u;
label_101894:
    // 0x101894: 0x7810  mfhi        $t7
    ctx->pc = 0x101894u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101898: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x101898u;
    {
        const bool branch_taken_0x101898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101898u;
        // 0x10189c: 0x240e001d  addiu       $t6, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101898) {
            ctx->pc = 0x1018BCu;
            goto label_1018bc;
        }
    }
    ctx->pc = 0x1018A0u;
    // 0x1018a0: 0xc5001b  divu        $zero, $a2, $a1
    ctx->pc = 0x1018a0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1018a4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1018A4u;
    {
        const bool branch_taken_0x1018a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1018a4) {
            ctx->pc = 0x1018A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1018A4u;
            // 0x1018a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1018ACu;
            goto label_1018ac;
        }
    }
    ctx->pc = 0x1018ACu;
label_1018ac:
    // 0x1018ac: 0x7810  mfhi        $t7
    ctx->pc = 0x1018acu;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1018b0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1018B0u;
    {
        const bool branch_taken_0x1018b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1018B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1018B0u;
        // 0x1018b4: 0x240e001c  addiu       $t6, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1018b0) {
            ctx->pc = 0x1018BCu;
            goto label_1018bc;
        }
    }
    ctx->pc = 0x1018B8u;
    // 0x1018b8: 0x240e001d  addiu       $t6, $zero, 0x1D
    ctx->pc = 0x1018b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1018bc:
    // 0x1018bc: 0x10e782b  sltu        $t7, $t0, $t6
    ctx->pc = 0x1018bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_1018c0:
    // 0x1018c0: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1018C0u;
    {
        const bool branch_taken_0x1018c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1018c0) {
            ctx->pc = 0x1018C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1018C0u;
            // 0x1018c4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101878;
        }
    }
    ctx->pc = 0x1018C8u;
label_1018c8:
    // 0x1018c8: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x1018c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x1018cc: 0x250f0001  addiu       $t7, $t0, 0x1
    ctx->pc = 0x1018ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1018d0: 0xac900010  sw          $s0, 0x10($a0)
    ctx->pc = 0x1018d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 16));
    // 0x1018d4: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x1018d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x1018d8: 0xac980004  sw          $t8, 0x4($a0)
    ctx->pc = 0x1018d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 24));
    // 0x1018dc: 0xac990008  sw          $t9, 0x8($a0)
    ctx->pc = 0x1018dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 25));
    // 0x1018e0: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1018e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1018e4: 0xac8d0014  sw          $t5, 0x14($a0)
    ctx->pc = 0x1018e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
    // 0x1018e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1018e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1018ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1018ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1018f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1018F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1018F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1018F0u;
        // 0x1018f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1018F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1018F8u;
label_1018f8:
    // 0x1018f8: 0x11aafff0  beq         $t5, $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1018F8u;
    {
        const bool branch_taken_0x1018f8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x1018FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1018F8u;
        // 0x1018fc: 0x240e001e  addiu       $t6, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1018f8) {
            ctx->pc = 0x1018BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1018bc;
        }
    }
    ctx->pc = 0x101900u;
    // 0x101900: 0x11a7ffef  beq         $t5, $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x101900u;
    {
        const bool branch_taken_0x101900 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x101904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101900u;
        // 0x101904: 0x10e782b  sltu        $t7, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x101900) {
            ctx->pc = 0x1018C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1018c0;
        }
    }
    ctx->pc = 0x101908u;
    // 0x101908: 0x11a3ffed  beq         $t5, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x101908u;
    {
        const bool branch_taken_0x101908 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 3));
        if (branch_taken_0x101908) {
            ctx->pc = 0x1018C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1018c0;
        }
    }
    ctx->pc = 0x101910u;
    // 0x101910: 0x15a2ffea  bne         $t5, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x101910u;
    {
        const bool branch_taken_0x101910 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        ctx->pc = 0x101914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101910u;
        // 0x101914: 0x240e001f  addiu       $t6, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101910) {
            ctx->pc = 0x1018BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1018bc;
        }
    }
    ctx->pc = 0x101918u;
    // 0x101918: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x101918u;
    {
        const bool branch_taken_0x101918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101918u;
        // 0x10191c: 0x240e001e  addiu       $t6, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101918) {
            ctx->pc = 0x1018BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1018bc;
        }
    }
    ctx->pc = 0x101920u;
}
