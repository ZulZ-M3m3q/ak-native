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

// Function: sub_001D22D0
// Address: 0x1d22d0 - 0x1d2448
void sub_001D22D0_0x1d22d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D22D0_0x1d22d0");
#endif

    switch (ctx->pc) {
        case 0x1d240cu: goto label_1d240c;
        case 0x1d2414u: goto label_1d2414;
        case 0x1d2438u: goto label_1d2438;
        default: break;
    }

    ctx->pc = 0x1d22d0u;

    // 0x1d22d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d22d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d22d4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d22d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d22d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d22d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d22dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d22dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d22e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d22e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d22e4: 0x8dee4800  lw          $t6, 0x4800($t7)
    ctx->pc = 0x1d22e4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x414800u));
    // 0x1d22e8: 0x15c00040  bnez        $t6, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D22E8u;
    {
        const bool branch_taken_0x1d22e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D22E8u;
        // 0x1d22ec: 0x25ed4800  addiu       $t5, $t7, 0x4800 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 18432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d22e8) {
            ctx->pc = 0x1D23ECu;
            goto label_1d23ec;
        }
    }
    ctx->pc = 0x1D22F0u;
    // 0x1d22f0: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1d22f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1d22f4: 0x240f1111  addiu       $t7, $zero, 0x1111
    ctx->pc = 0x1d22f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4369));
    // 0x1d22f8: 0x55cf003d  bnel        $t6, $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x1D22F8u;
    {
        const bool branch_taken_0x1d22f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d22f8) {
            ctx->pc = 0x1D22FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D22F8u;
            // 0x1d22fc: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2300u;
    // 0x1d2300: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1d2300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1d2304: 0x240f2222  addiu       $t7, $zero, 0x2222
    ctx->pc = 0x1d2304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8738));
    // 0x1d2308: 0x55cf0039  bnel        $t6, $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D2308u;
    {
        const bool branch_taken_0x1d2308 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d2308) {
            ctx->pc = 0x1D230Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2308u;
            // 0x1d230c: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2310u;
    // 0x1d2310: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1d2310u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1d2314: 0x240f3333  addiu       $t7, $zero, 0x3333
    ctx->pc = 0x1d2314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13107));
    // 0x1d2318: 0x55cf0035  bnel        $t6, $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D2318u;
    {
        const bool branch_taken_0x1d2318 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d2318) {
            ctx->pc = 0x1D231Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2318u;
            // 0x1d231c: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2320u;
    // 0x1d2320: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2320u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2324: 0x240e4444  addiu       $t6, $zero, 0x4444
    ctx->pc = 0x1d2324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17476));
    // 0x1d2328: 0x8ded0b48  lw          $t5, 0xB48($t7)
    ctx->pc = 0x1d2328u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x340B48u));
    // 0x1d232c: 0x15ae002f  bne         $t5, $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D232Cu;
    {
        const bool branch_taken_0x1d232c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D232Cu;
        // 0x1d2330: 0x25ec0b48  addiu       $t4, $t7, 0xB48 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 2888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d232c) {
            ctx->pc = 0x1D23ECu;
            goto label_1d23ec;
        }
    }
    ctx->pc = 0x1D2334u;
    // 0x1d2334: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1d2334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d2338: 0x240f5555  addiu       $t7, $zero, 0x5555
    ctx->pc = 0x1d2338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21845));
    // 0x1d233c: 0x55cf002c  bnel        $t6, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D233Cu;
    {
        const bool branch_taken_0x1d233c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d233c) {
            ctx->pc = 0x1D2340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D233Cu;
            // 0x1d2340: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2344u;
    // 0x1d2344: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x1d2344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1d2348: 0x240f6666  addiu       $t7, $zero, 0x6666
    ctx->pc = 0x1d2348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 26214));
    // 0x1d234c: 0x55cf0028  bnel        $t6, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D234Cu;
    {
        const bool branch_taken_0x1d234c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d234c) {
            ctx->pc = 0x1D2350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D234Cu;
            // 0x1d2350: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2354u;
    // 0x1d2354: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x1d2354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1d2358: 0x240f7777  addiu       $t7, $zero, 0x7777
    ctx->pc = 0x1d2358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30583));
    // 0x1d235c: 0x55cf0024  bnel        $t6, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D235Cu;
    {
        const bool branch_taken_0x1d235c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d235c) {
            ctx->pc = 0x1D2360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D235Cu;
            // 0x1d2360: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2364u;
    // 0x1d2364: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d2364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d2368: 0x340e8888  ori         $t6, $zero, 0x8888
    ctx->pc = 0x1d2368u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34952);
    // 0x1d236c: 0x8ded0cd8  lw          $t5, 0xCD8($t7)
    ctx->pc = 0x1d236cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x430CD8u));
    // 0x1d2370: 0x15ae001e  bne         $t5, $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D2370u;
    {
        const bool branch_taken_0x1d2370 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2370u;
        // 0x1d2374: 0x25ec0cd8  addiu       $t4, $t7, 0xCD8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 3288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2370) {
            ctx->pc = 0x1D23ECu;
            goto label_1d23ec;
        }
    }
    ctx->pc = 0x1D2378u;
    // 0x1d2378: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1d2378u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d237c: 0x340f9999  ori         $t7, $zero, 0x9999
    ctx->pc = 0x1d237cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d2380: 0x55cf001b  bnel        $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D2380u;
    {
        const bool branch_taken_0x1d2380 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d2380) {
            ctx->pc = 0x1D2384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2380u;
            // 0x1d2384: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2388u;
    // 0x1d2388: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x1d2388u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1d238c: 0x340faaaa  ori         $t7, $zero, 0xAAAA
    ctx->pc = 0x1d238cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43690);
    // 0x1d2390: 0x55cf0017  bnel        $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D2390u;
    {
        const bool branch_taken_0x1d2390 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d2390) {
            ctx->pc = 0x1D2394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2390u;
            // 0x1d2394: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D2398u;
    // 0x1d2398: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x1d2398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1d239c: 0x340fbbbb  ori         $t7, $zero, 0xBBBB
    ctx->pc = 0x1d239cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48059);
    // 0x1d23a0: 0x55cf0013  bnel        $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D23A0u;
    {
        const bool branch_taken_0x1d23a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d23a0) {
            ctx->pc = 0x1D23A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D23A0u;
            // 0x1d23a4: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D23A8u;
    // 0x1d23a8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d23a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d23ac: 0x340ecccc  ori         $t6, $zero, 0xCCCC
    ctx->pc = 0x1d23acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52428);
    // 0x1d23b0: 0x8ded0de8  lw          $t5, 0xDE8($t7)
    ctx->pc = 0x1d23b0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x340DE8u));
    // 0x1d23b4: 0x15ae000d  bne         $t5, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D23B4u;
    {
        const bool branch_taken_0x1d23b4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23B4u;
        // 0x1d23b8: 0x25ec0de8  addiu       $t4, $t7, 0xDE8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 3560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23b4) {
            ctx->pc = 0x1D23ECu;
            goto label_1d23ec;
        }
    }
    ctx->pc = 0x1D23BCu;
    // 0x1d23bc: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1d23bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d23c0: 0x340fdddd  ori         $t7, $zero, 0xDDDD
    ctx->pc = 0x1d23c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56797);
    // 0x1d23c4: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1D23C4u;
    {
        const bool branch_taken_0x1d23c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D23C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23C4u;
        // 0x1d23c8: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23c4) {
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D23CCu;
    // 0x1d23cc: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x1d23ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1d23d0: 0x340feeee  ori         $t7, $zero, 0xEEEE
    ctx->pc = 0x1d23d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61166);
    // 0x1d23d4: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D23D4u;
    {
        const bool branch_taken_0x1d23d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23D4u;
        // 0x1d23d8: 0x8e2e0b58  lw          $t6, 0xB58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23d4) {
            ctx->pc = 0x1D23F4u;
            goto label_1d23f4;
        }
    }
    ctx->pc = 0x1D23DCu;
    // 0x1d23dc: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x1d23dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1d23e0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d23e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d23e4: 0x11cf0014  beq         $t6, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D23E4u;
    {
        const bool branch_taken_0x1d23e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23E4u;
        // 0x1d23e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23e4) {
            ctx->pc = 0x1D2438u;
            goto label_1d2438;
        }
    }
    ctx->pc = 0x1D23ECu;
label_1d23ec:
    // 0x1d23ec: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1d23ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
label_1d23f0:
    // 0x1d23f0: 0x8e2e0b58  lw          $t6, 0xB58($s1)
    ctx->pc = 0x1d23f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2904)));
label_1d23f4:
    // 0x1d23f4: 0x29cf0020  slti        $t7, $t6, 0x20
    ctx->pc = 0x1d23f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d23f8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D23F8u;
    {
        const bool branch_taken_0x1d23f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D23FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23F8u;
        // 0x1d23fc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23f8) {
            ctx->pc = 0x1D2418u;
            goto label_1d2418;
        }
    }
    ctx->pc = 0x1D2400u;
    // 0x1d2400: 0x2610eec0  addiu       $s0, $s0, -0x1140
    ctx->pc = 0x1d2400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962880));
    // 0x1d2404: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2404u;
    SET_GPR_U32(ctx, 31, 0x1D240Cu);
    ctx->pc = 0x1D2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2404u;
    // 0x1d2408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2404u, 0x1D240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D240Cu;
label_1d240c:
    // 0x1d240c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D240Cu;
    SET_GPR_U32(ctx, 31, 0x1D2414u);
    ctx->pc = 0x1D2410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D240Cu;
    // 0x1d2410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D240Cu, 0x1D2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2414u;
label_1d2414:
    // 0x1d2414: 0x8e2e0b58  lw          $t6, 0xB58($s1)
    ctx->pc = 0x1d2414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2904)));
label_1d2418:
    // 0x1d2418: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1d2418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d241c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d241cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2420: 0x1ef700b  movn        $t6, $t7, $t7
    ctx->pc = 0x1d2420u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x1d2424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d2424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2428: 0xae2e0b58  sw          $t6, 0xB58($s1)
    ctx->pc = 0x1d2428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2904), GPR_U32(ctx, 14));
    // 0x1d242c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d242cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2430: 0x807488c  j           func_1D2230
    ctx->pc = 0x1D2430u;
    ctx->pc = 0x1D2434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2430u;
    // 0x1d2434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2230u;
    sub_001D2230_0x1d2230(rdram, ctx, runtime); return;
    ctx->pc = 0x1D2438u;
label_1d2438:
    // 0x1d2438: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d243c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d243cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2440: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2440u;
        // 0x1d2444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2448u;
}
