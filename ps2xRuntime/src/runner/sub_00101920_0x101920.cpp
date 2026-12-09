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

// Function: sub_00101920
// Address: 0x101920 - 0x101ad0
void sub_00101920_0x101920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101920_0x101920");
#endif

    switch (ctx->pc) {
        case 0x1019a4u: goto label_1019a4;
        case 0x101a28u: goto label_101a28;
        case 0x101a6cu: goto label_101a6c;
        case 0x101a70u: goto label_101a70;
        case 0x101aa8u: goto label_101aa8;
        default: break;
    }

    ctx->pc = 0x101920u;

    // 0x101920: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x101920u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x101924: 0x240e0e10  addiu       $t6, $zero, 0xE10
    ctx->pc = 0x101924u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x101928: 0x35ad5180  ori         $t5, $t5, 0x5180
    ctx->pc = 0x101928u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)20864);
    // 0x10192c: 0x240c003c  addiu       $t4, $zero, 0x3C
    ctx->pc = 0x10192cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101930: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x101930u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x101934: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101934u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101938: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x101938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10193c: 0x240b0018  addiu       $t3, $zero, 0x18
    ctx->pc = 0x10193cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x101940: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101944: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x101944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101948: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x101948u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10194c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x10194cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x101950: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101950u;
    {
        const bool branch_taken_0x101950 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x101950) {
            ctx->pc = 0x101954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101950u;
            // 0x101954: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101958u;
            goto label_101958;
        }
    }
    ctx->pc = 0x101958u;
label_101958:
    // 0x101958: 0x2407016e  addiu       $a3, $zero, 0x16E
    ctx->pc = 0x101958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
    // 0x10195c: 0x4012  mflo        $t0
    ctx->pc = 0x10195cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x101960: 0xae001b  divu        $zero, $a1, $t6
    ctx->pc = 0x101960u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x101964: 0x250f0006  addiu       $t7, $t0, 0x6
    ctx->pc = 0x101964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x101968: 0x4812  mflo        $t1
    ctx->pc = 0x101968u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x10196c: 0x2d0e016e  sltiu       $t6, $t0, 0x16E
    ctx->pc = 0x10196cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)366) ? 1 : 0);
    // 0x101970: 0xac001b  divu        $zero, $a1, $t4
    ctx->pc = 0x101970u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x101974: 0x2812  mflo        $a1
    ctx->pc = 0x101974u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x101978: 0x8810  mfhi        $s1
    ctx->pc = 0x101978u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x10197c: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x10197cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x101980: 0xc810  mfhi        $t9
    ctx->pc = 0x101980u;
    SET_GPR_U64(ctx, 25, ctx->hi);
    // 0x101984: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x101984u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101988: 0x8010  mfhi        $s0
    ctx->pc = 0x101988u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x10198c: 0xac001b  divu        $zero, $a1, $t4
    ctx->pc = 0x10198cu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x101990: 0x15c00018  bnez        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x101990u;
    {
        const bool branch_taken_0x101990 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x101994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101990u;
        // 0x101994: 0xc010  mfhi        $t8 (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x101990) {
            ctx->pc = 0x1019F4u;
            goto label_1019f4;
        }
    }
    ctx->pc = 0x101998u;
    // 0x101998: 0x240d03e8  addiu       $t5, $zero, 0x3E8
    ctx->pc = 0x101998u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x10199c: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x10199cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1019a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1019a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1019a4:
    // 0x1019a4: 0x1074023  subu        $t0, $t0, $a3
    ctx->pc = 0x1019a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1019a8: 0x30cf0003  andi        $t7, $a2, 0x3
    ctx->pc = 0x1019a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x1019ac: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1019ACu;
    {
        const bool branch_taken_0x1019ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1019B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1019ACu;
        // 0x1019b0: 0x2407016d  addiu       $a3, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1019ac) {
            ctx->pc = 0x1019E8u;
            goto label_1019e8;
        }
    }
    ctx->pc = 0x1019B4u;
    // 0x1019b4: 0xcd001b  divu        $zero, $a2, $t5
    ctx->pc = 0x1019b4u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1019b8: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1019B8u;
    {
        const bool branch_taken_0x1019b8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1019b8) {
            ctx->pc = 0x1019BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1019B8u;
            // 0x1019bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1019C0u;
            goto label_1019c0;
        }
    }
    ctx->pc = 0x1019C0u;
label_1019c0:
    // 0x1019c0: 0x7810  mfhi        $t7
    ctx->pc = 0x1019c0u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1019c4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1019C4u;
    {
        const bool branch_taken_0x1019c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1019c4) {
            ctx->pc = 0x1019C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1019C4u;
            // 0x1019c8: 0x2407016e  addiu       $a3, $zero, 0x16E (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1019E8u;
            goto label_1019e8;
        }
    }
    ctx->pc = 0x1019CCu;
    // 0x1019cc: 0xcc001b  divu        $zero, $a2, $t4
    ctx->pc = 0x1019ccu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1019d0: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1019D0u;
    {
        const bool branch_taken_0x1019d0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1019d0) {
            ctx->pc = 0x1019D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1019D0u;
            // 0x1019d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1019D8u;
            goto label_1019d8;
        }
    }
    ctx->pc = 0x1019D8u;
label_1019d8:
    // 0x1019d8: 0x7810  mfhi        $t7
    ctx->pc = 0x1019d8u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1019dc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1019DCu;
    {
        const bool branch_taken_0x1019dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1019E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1019DCu;
        // 0x1019e0: 0x107782b  sltu        $t7, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1019dc) {
            ctx->pc = 0x1019ECu;
            goto label_1019ec;
        }
    }
    ctx->pc = 0x1019E4u;
    // 0x1019e4: 0x2407016e  addiu       $a3, $zero, 0x16E
    ctx->pc = 0x1019e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
label_1019e8:
    // 0x1019e8: 0x107782b  sltu        $t7, $t0, $a3
    ctx->pc = 0x1019e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1019ec:
    // 0x1019ec: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1019ECu;
    {
        const bool branch_taken_0x1019ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1019ec) {
            ctx->pc = 0x1019F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1019ECu;
            // 0x1019f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1019A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1019a4;
        }
    }
    ctx->pc = 0x1019F4u;
label_1019f4:
    // 0x1019f4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1019f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1019f8: 0x2d0f001f  sltiu       $t7, $t0, 0x1F
    ctx->pc = 0x1019f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1019fc: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1019FCu;
    {
        const bool branch_taken_0x1019fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1019FCu;
        // 0x101a00: 0x240e001f  addiu       $t6, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1019fc) {
            ctx->pc = 0x101A78u;
            goto label_101a78;
        }
    }
    ctx->pc = 0x101A04u;
    // 0x101a04: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x101a04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x101a08: 0x30c90003  andi        $t1, $a2, 0x3
    ctx->pc = 0x101a08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x101a0c: 0x240c03e8  addiu       $t4, $zero, 0x3E8
    ctx->pc = 0x101a0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x101a10: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x101a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x101a14: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x101a14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x101a18: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x101a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x101a1c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x101a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x101a20: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x101a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x101a24: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x101a24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_101a28:
    // 0x101a28: 0x15ab001f  bne         $t5, $t3, . + 4 + (0x1F << 2)
    ctx->pc = 0x101A28u;
    {
        const bool branch_taken_0x101a28 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 11));
        ctx->pc = 0x101A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101A28u;
        // 0x101a2c: 0x10e4023  subu        $t0, $t0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101a28) {
            ctx->pc = 0x101AA8u;
            goto label_101aa8;
        }
    }
    ctx->pc = 0x101A30u;
    // 0x101a30: 0x5520000e  bnel        $t1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x101A30u;
    {
        const bool branch_taken_0x101a30 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x101a30) {
            ctx->pc = 0x101A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101A30u;
            // 0x101a34: 0x240e001c  addiu       $t6, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101A6Cu;
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101A38u;
    // 0x101a38: 0xcc001b  divu        $zero, $a2, $t4
    ctx->pc = 0x101a38u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x101a3c: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101A3Cu;
    {
        const bool branch_taken_0x101a3c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x101a3c) {
            ctx->pc = 0x101A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101A3Cu;
            // 0x101a40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101A44u;
            goto label_101a44;
        }
    }
    ctx->pc = 0x101A44u;
label_101a44:
    // 0x101a44: 0x7810  mfhi        $t7
    ctx->pc = 0x101a44u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101a48: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x101A48u;
    {
        const bool branch_taken_0x101a48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101A48u;
        // 0x101a4c: 0x240e001d  addiu       $t6, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101a48) {
            ctx->pc = 0x101A6Cu;
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101A50u;
    // 0x101a50: 0xc5001b  divu        $zero, $a2, $a1
    ctx->pc = 0x101a50u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x101a54: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101A54u;
    {
        const bool branch_taken_0x101a54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x101a54) {
            ctx->pc = 0x101A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101A54u;
            // 0x101a58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101A5Cu;
            goto label_101a5c;
        }
    }
    ctx->pc = 0x101A5Cu;
label_101a5c:
    // 0x101a5c: 0x7810  mfhi        $t7
    ctx->pc = 0x101a5cu;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101a60: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x101A60u;
    {
        const bool branch_taken_0x101a60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101A60u;
        // 0x101a64: 0x240e001c  addiu       $t6, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101a60) {
            ctx->pc = 0x101A6Cu;
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101A68u;
    // 0x101a68: 0x240e001d  addiu       $t6, $zero, 0x1D
    ctx->pc = 0x101a68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_101a6c:
    // 0x101a6c: 0x10e782b  sltu        $t7, $t0, $t6
    ctx->pc = 0x101a6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_101a70:
    // 0x101a70: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x101A70u;
    {
        const bool branch_taken_0x101a70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x101a70) {
            ctx->pc = 0x101A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101A70u;
            // 0x101a74: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a28;
        }
    }
    ctx->pc = 0x101A78u;
label_101a78:
    // 0x101a78: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x101a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x101a7c: 0x250f0001  addiu       $t7, $t0, 0x1
    ctx->pc = 0x101a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x101a80: 0xac900010  sw          $s0, 0x10($a0)
    ctx->pc = 0x101a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 16));
    // 0x101a84: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x101a84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x101a88: 0xac980004  sw          $t8, 0x4($a0)
    ctx->pc = 0x101a88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 24));
    // 0x101a8c: 0xac990008  sw          $t9, 0x8($a0)
    ctx->pc = 0x101a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 25));
    // 0x101a90: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x101a90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x101a94: 0xac8d0014  sw          $t5, 0x14($a0)
    ctx->pc = 0x101a94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
    // 0x101a98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101a98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101a9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x101a9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x101AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101AA0u;
        // 0x101aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AA8u;
label_101aa8:
    // 0x101aa8: 0x11aafff0  beq         $t5, $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x101AA8u;
    {
        const bool branch_taken_0x101aa8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x101AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101AA8u;
        // 0x101aac: 0x240e001e  addiu       $t6, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101aa8) {
            ctx->pc = 0x101A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101AB0u;
    // 0x101ab0: 0x11a7ffef  beq         $t5, $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x101AB0u;
    {
        const bool branch_taken_0x101ab0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x101AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101AB0u;
        // 0x101ab4: 0x10e782b  sltu        $t7, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x101ab0) {
            ctx->pc = 0x101A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a70;
        }
    }
    ctx->pc = 0x101AB8u;
    // 0x101ab8: 0x11a3ffed  beq         $t5, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x101AB8u;
    {
        const bool branch_taken_0x101ab8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 3));
        if (branch_taken_0x101ab8) {
            ctx->pc = 0x101A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a70;
        }
    }
    ctx->pc = 0x101AC0u;
    // 0x101ac0: 0x15a2ffea  bne         $t5, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x101AC0u;
    {
        const bool branch_taken_0x101ac0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        ctx->pc = 0x101AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101AC0u;
        // 0x101ac4: 0x240e001f  addiu       $t6, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101ac0) {
            ctx->pc = 0x101A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101AC8u;
    // 0x101ac8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x101AC8u;
    {
        const bool branch_taken_0x101ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x101ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101AC8u;
        // 0x101acc: 0x240e001e  addiu       $t6, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101ac8) {
            ctx->pc = 0x101A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101a6c;
        }
    }
    ctx->pc = 0x101AD0u;
}
