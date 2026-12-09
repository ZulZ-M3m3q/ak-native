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

// Function: sub_001E23A8
// Address: 0x1e23a8 - 0x1e2528
void sub_001E23A8_0x1e23a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E23A8_0x1e23a8");
#endif

    switch (ctx->pc) {
        case 0x1e2438u: goto label_1e2438;
        case 0x1e2494u: goto label_1e2494;
        case 0x1e24b8u: goto label_1e24b8;
        case 0x1e24ccu: goto label_1e24cc;
        case 0x1e24d4u: goto label_1e24d4;
        default: break;
    }

    ctx->pc = 0x1e23a8u;

    // 0x1e23a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e23a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e23ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e23acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e23b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e23b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e23b4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e23b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e23b8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e23b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e23bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e23bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23c0: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1e23c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1e23c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e23c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23c8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1e23c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x1e23cc: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1e23ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1e23d0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e23d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e23d4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e23d8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e23d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e23dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e23dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e23e0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e23e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e23e4: 0xdc510000  ld          $s1, 0x0($v0)
    ctx->pc = 0x1e23e4u;
    SET_GPR_U64(ctx, 17, runtime->Load64(rdram, ctx, 0x10002000u));
    // 0x1e23e8: 0x6230042  bgezl       $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1E23E8u;
    {
        const bool branch_taken_0x1e23e8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1e23e8) {
            ctx->pc = 0x1E23ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E23E8u;
            // 0x1e23ec: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E24F4u;
            goto label_1e24f4;
        }
    }
    ctx->pc = 0x1E23F0u;
    // 0x1e23f0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e23f4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e23f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e23f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e23fc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1e23fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1e2400: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E2400u;
    {
        const bool branch_taken_0x1e2400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2400) {
            ctx->pc = 0x1E2404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2400u;
            // 0x1e2404: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E24F4u;
            goto label_1e24f4;
        }
    }
    ctx->pc = 0x1E2408u;
    // 0x1e2408: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x1e2408u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
    // 0x1e240c: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x1e240cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2410: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x1e2410u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2414: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x1e2414u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2418: 0x36b52020  ori         $s5, $s5, 0x2020
    ctx->pc = 0x1e2418u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8224);
    // 0x1e241c: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x1e241cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x1e2420: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x1e2420u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x1e2424: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x1e2424u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2428: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x1e2428u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x1e242c: 0x36732000  ori         $s3, $s3, 0x2000
    ctx->pc = 0x1e242cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8192);
    // 0x1e2430: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x1e2430u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x1e2434: 0x0  nop
    ctx->pc = 0x1e2434u;
    // NOP
label_1e2438:
    // 0x1e2438: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1e2438u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 21), 0))); // MMIO: 0x10002020
    // 0x1e243c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x1e243cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x1e2440: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x1e2440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x1e2444: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x1e2444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x1e2448: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x1e2448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x1e244c: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x1e244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x1e2450: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1e2450u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1e2454: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e2454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2458: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x1e2458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x1e245c: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E245Cu;
    {
        const bool branch_taken_0x1e245c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x1E2460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E245Cu;
        // 0x1e2460: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e245c) {
            ctx->pc = 0x1E2474u;
            goto label_1e2474;
        }
    }
    ctx->pc = 0x1E2464u;
    // 0x1e2464: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2464u;
    {
        const bool branch_taken_0x1e2464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x1e2464) {
            ctx->pc = 0x1E2468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2464u;
            // 0x1e2468: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2478u;
            goto label_1e2478;
        }
    }
    ctx->pc = 0x1E246Cu;
    // 0x1e246c: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x1E246Cu;
    {
        const bool branch_taken_0x1e246c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x1e246c) {
            ctx->pc = 0x1E2470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E246Cu;
            // 0x1e2470: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E24A4u;
            goto label_1e24a4;
        }
    }
    ctx->pc = 0x1E2474u;
label_1e2474:
    // 0x1e2474: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x1e2474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_1e2478:
    // 0x1e2478: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2478u;
    {
        const bool branch_taken_0x1e2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2478u;
        // 0x1e247c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2478) {
            ctx->pc = 0x1E24A4u;
            goto label_1e24a4;
        }
    }
    ctx->pc = 0x1E2480u;
    // 0x1e2480: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1e2480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e2484: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2484u;
    {
        const bool branch_taken_0x1e2484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2484u;
        // 0x1e2488: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2484) {
            ctx->pc = 0x1E24A4u;
            goto label_1e24a4;
        }
    }
    ctx->pc = 0x1E248Cu;
    // 0x1e248c: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E248Cu;
    SET_GPR_U32(ctx, 31, 0x1E2494u);
    ctx->pc = 0x1E2490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E248Cu;
    // 0x1e2490: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E248Cu, 0x1E2494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2494u;
label_1e2494:
    // 0x1e2494: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x1e2494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e2498: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2498u;
    {
        const bool branch_taken_0x1e2498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2498u;
        // 0x1e249c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2498) {
            ctx->pc = 0x1E24C4u;
            goto label_1e24c4;
        }
    }
    ctx->pc = 0x1E24A0u;
    // 0x1e24a0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1e24a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e24a4:
    // 0x1e24a4: 0x284201f5  slti        $v0, $v0, 0x1F5
    ctx->pc = 0x1e24a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)501) ? 1 : 0);
    // 0x1e24a8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E24A8u;
    {
        const bool branch_taken_0x1e24a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24A8u;
        // 0x1e24ac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e24a8) {
            ctx->pc = 0x1E24D4u;
            goto label_1e24d4;
        }
    }
    ctx->pc = 0x1E24B0u;
    // 0x1e24b0: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E24B0u;
    SET_GPR_U32(ctx, 31, 0x1E24B8u);
    ctx->pc = 0x1E24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E24B0u;
    // 0x1e24b4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E24B0u, 0x1E24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E24B8u;
label_1e24b8:
    // 0x1e24b8: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x1e24b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e24bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E24BCu;
    {
        const bool branch_taken_0x1e24bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24BCu;
        // 0x1e24c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e24bc) {
            ctx->pc = 0x1E24D4u;
            goto label_1e24d4;
        }
    }
    ctx->pc = 0x1E24C4u;
label_1e24c4:
    // 0x1e24c4: 0xc077f2a  jal         func_1DFCA8
    ctx->pc = 0x1E24C4u;
    SET_GPR_U32(ctx, 31, 0x1E24CCu);
    ctx->pc = 0x1DFCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCA8u, 0x1E24C4u, 0x1E24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E24CCu;
label_1e24cc:
    // 0x1e24cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E24CCu;
    {
        const bool branch_taken_0x1e24cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24CCu;
        // 0x1e24d0: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e24cc) {
            ctx->pc = 0x1E24F4u;
            goto label_1e24f4;
        }
    }
    ctx->pc = 0x1E24D4u;
label_1e24d4:
    // 0x1e24d4: 0xde710000  ld          $s1, 0x0($s3)
    ctx->pc = 0x1e24d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e24d8: 0x6230006  bgezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E24D8u;
    {
        const bool branch_taken_0x1e24d8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1e24d8) {
            ctx->pc = 0x1E24DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E24D8u;
            // 0x1e24dc: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E24F4u;
            goto label_1e24f4;
        }
    }
    ctx->pc = 0x1E24E0u;
    // 0x1e24e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e24e4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1e24e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1e24e8: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E24E8u;
    {
        const bool branch_taken_0x1e24e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e24e8) {
            ctx->pc = 0x1E2438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2438;
        }
    }
    ctx->pc = 0x1E24F0u;
    // 0x1e24f0: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x1e24f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_1e24f4:
    // 0x1e24f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e24f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e24f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e24fc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1e24fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e2500: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1e2500u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2504: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1e2504u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2508: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e2508u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e250c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e250cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2510: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e2510u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2514: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e2514u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2518: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e251c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e251cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2520: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2520u;
        // 0x1e2524: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2528u;
}
