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

// Function: sub_001E20C8
// Address: 0x1e20c8 - 0x1e23a8
void sub_001E20C8_0x1e20c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E20C8_0x1e20c8");
#endif

    switch (ctx->pc) {
        case 0x1e2100u: goto label_1e2100;
        case 0x1e2108u: goto label_1e2108;
        case 0x1e2124u: goto label_1e2124;
        case 0x1e2164u: goto label_1e2164;
        case 0x1e21a8u: goto label_1e21a8;
        case 0x1e21bcu: goto label_1e21bc;
        case 0x1e21c4u: goto label_1e21c4;
        case 0x1e21e8u: goto label_1e21e8;
        case 0x1e21f0u: goto label_1e21f0;
        case 0x1e2200u: goto label_1e2200;
        case 0x1e2210u: goto label_1e2210;
        case 0x1e2240u: goto label_1e2240;
        case 0x1e22c8u: goto label_1e22c8;
        case 0x1e2324u: goto label_1e2324;
        case 0x1e2348u: goto label_1e2348;
        case 0x1e235cu: goto label_1e235c;
        case 0x1e2364u: goto label_1e2364;
        default: break;
    }

    ctx->pc = 0x1e20c8u;

    // 0x1e20c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e20c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e20cc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e20ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e20d0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e20d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e20d4: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x1e20d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x1e20d8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e20d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e20dc: 0x3c143000  lui         $s4, 0x3000
    ctx->pc = 0x1e20dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12288 << 16));
    // 0x1e20e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e20e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e20e4: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x1e20e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e20e8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e20e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e20ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e20ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e20f0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e20f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e20f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e20f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e20f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e20f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e20fc: 0x0  nop
    ctx->pc = 0x1e20fcu;
    // NOP
label_1e2100:
    // 0x1e2100: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E2100u;
    SET_GPR_U32(ctx, 31, 0x1E2108u);
    ctx->pc = 0x1E2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2100u;
    // 0x1e2104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E2100u, 0x1E2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2108u;
label_1e2108:
    // 0x1e2108: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e2108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e210c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e210cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2110: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e2110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e2114: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x1e2114u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 20)); // MMIO: 0x10002000
    // 0x1e2118: 0xae34082c  sw          $s4, 0x82C($s1)
    ctx->pc = 0x1e2118u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 20));
    // 0x1e211c: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E211Cu;
    SET_GPR_U32(ctx, 31, 0x1E2124u);
    ctx->pc = 0x1E2120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E211Cu;
    // 0x1e2120: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E211Cu, 0x1E2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2124u;
label_1e2124:
    // 0x1e2124: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2128: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e2128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e212c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e212cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2130: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e2130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e2134: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e2134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e2138: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e2138u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e213c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e213cu;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e2140: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e2140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e2144: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e2144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e2148: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2148u;
    {
        const bool branch_taken_0x1e2148 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2148u;
        // 0x1e214c: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2148) {
            ctx->pc = 0x1E2164u;
            goto label_1e2164;
        }
    }
    ctx->pc = 0x1E2150u;
    // 0x1e2150: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e2150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e2154: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1e2154u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1e2158: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1e2158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1e215c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E215Cu;
    {
        const bool branch_taken_0x1e215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E215Cu;
        // 0x1e2160: 0xae22084c  sw          $v0, 0x84C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e215c) {
            ctx->pc = 0x1E2168u;
            goto label_1e2168;
        }
    }
    ctx->pc = 0x1E2164u;
label_1e2164:
    // 0x1e2164: 0xae33084c  sw          $s3, 0x84C($s1)
    ctx->pc = 0x1e2164u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 19));
label_1e2168:
    // 0x1e2168: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1e2168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e216c: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x1e216cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e2170: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2170u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2174: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e2174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e2178: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1e2178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e217c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1e217cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1e2180: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x1e2180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e2184: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E2184u;
    {
        const bool branch_taken_0x1e2184 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2184u;
        // 0x1e2188: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2184) {
            ctx->pc = 0x1E21E8u;
            goto label_1e21e8;
        }
    }
    ctx->pc = 0x1E218Cu;
    // 0x1e218c: 0x2e020023  sltiu       $v0, $s0, 0x23
    ctx->pc = 0x1e218cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x1e2190: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2190u;
    {
        const bool branch_taken_0x1e2190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2190u;
        // 0x1e2194: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2190) {
            ctx->pc = 0x1E21A8u;
            goto label_1e21a8;
        }
    }
    ctx->pc = 0x1E2198u;
    // 0x1e2198: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2198u;
    {
        const bool branch_taken_0x1e2198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2198u;
        // 0x1e219c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2198) {
            ctx->pc = 0x1E21BCu;
            goto label_1e21bc;
        }
    }
    ctx->pc = 0x1E21A0u;
    // 0x1e21a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E21A0u;
    {
        const bool branch_taken_0x1e21a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21A0u;
        // 0x1e21a4: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21a0) {
            ctx->pc = 0x1E2210u;
            goto label_1e2210;
        }
    }
    ctx->pc = 0x1E21A8u;
label_1e21a8:
    // 0x1e21a8: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E21A8u;
    {
        const bool branch_taken_0x1e21a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e21a8) {
            ctx->pc = 0x1E21ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E21A8u;
            // 0x1e21ac: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2210u;
            goto label_1e2210;
        }
    }
    ctx->pc = 0x1E21B0u;
    // 0x1e21b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e21b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E21B4u;
    {
        const bool branch_taken_0x1e21b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21B4u;
        // 0x1e21b8: 0x26520021  addiu       $s2, $s2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21b4) {
            ctx->pc = 0x1E2214u;
            goto label_1e2214;
        }
    }
    ctx->pc = 0x1E21BCu;
label_1e21bc:
    // 0x1e21bc: 0xc078984  jal         func_1E2610
    ctx->pc = 0x1E21BCu;
    SET_GPR_U32(ctx, 31, 0x1E21C4u);
    ctx->pc = 0x1E21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E21BCu;
    // 0x1e21c0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E21BCu, 0x1E21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E21C4u;
label_1e21c4:
    // 0x1e21c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e21c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21c8: 0x8e220858  lw          $v0, 0x858($s1)
    ctx->pc = 0x1e21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2136)));
    // 0x1e21cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E21CCu;
    {
        const bool branch_taken_0x1e21cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21CCu;
        // 0x1e21d0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21cc) {
            ctx->pc = 0x1E21F0u;
            goto label_1e21f0;
        }
    }
    ctx->pc = 0x1E21D4u;
    // 0x1e21d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E21D4u;
    {
        const bool branch_taken_0x1e21d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E21D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21D4u;
        // 0x1e21d8: 0x26a53010  addiu       $a1, $s5, 0x3010 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21d4) {
            ctx->pc = 0x1E21F4u;
            goto label_1e21f4;
        }
    }
    ctx->pc = 0x1E21DCu;
    // 0x1e21dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e21dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21e0: 0xc0789dc  jal         func_1E2770
    ctx->pc = 0x1E21E0u;
    SET_GPR_U32(ctx, 31, 0x1E21E8u);
    ctx->pc = 0x1E21E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E21E0u;
    // 0x1e21e4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2770u, 0x1E21E0u, 0x1E21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E21E8u;
label_1e21e8:
    // 0x1e21e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E21E8u;
    {
        const bool branch_taken_0x1e21e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21E8u;
        // 0x1e21ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21e8) {
            ctx->pc = 0x1E2214u;
            goto label_1e2214;
        }
    }
    ctx->pc = 0x1E21F0u;
label_1e21f0:
    // 0x1e21f0: 0x26a53010  addiu       $a1, $s5, 0x3010
    ctx->pc = 0x1e21f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12304));
label_1e21f4:
    // 0x1e21f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e21f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21f8: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E21F8u;
    SET_GPR_U32(ctx, 31, 0x1E2200u);
    ctx->pc = 0x1E21FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E21F8u;
    // 0x1e21fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E21F8u, 0x1E2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2200u;
label_1e2200:
    // 0x1e2200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e2200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2208: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2208u;
    {
        const bool branch_taken_0x1e2208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2208u;
        // 0x1e220c: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2208) {
            ctx->pc = 0x1E221Cu;
            goto label_1e221c;
        }
    }
    ctx->pc = 0x1E2210u;
label_1e2210:
    // 0x1e2210: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e2210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2214:
    // 0x1e2214: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1E2214u;
    {
        const bool branch_taken_0x1e2214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2214u;
        // 0x1e2218: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2214) {
            ctx->pc = 0x1E2100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2100;
        }
    }
    ctx->pc = 0x1E221Cu;
label_1e221c:
    // 0x1e221c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e221cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2220: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e2220u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2224: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e2224u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2228: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e2228u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e222c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e222cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2230: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2234: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2238: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2238u;
        // 0x1e223c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2240u;
label_1e2240:
    // 0x1e2240: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e2240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e2244: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e2244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2248: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e2248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e224c: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e224cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e2250: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e2250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e2254: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1e2254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2258: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1e2258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1e225c: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x1e225cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x1e2260: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1e2260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x1e2264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2268: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1e2268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1e226c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e226cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2270: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e2270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e2274: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e2274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e2278: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e2278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e227c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e227cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e2280: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e2280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e2284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e2284u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e2288: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1e2288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1e228c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1e228cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1e2290: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E2290u;
    {
        const bool branch_taken_0x1e2290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2290) {
            ctx->pc = 0x1E2294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2290u;
            // 0x1e2294: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2378u;
            goto label_1e2378;
        }
    }
    ctx->pc = 0x1E2298u;
    // 0x1e2298: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x1e2298u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x1e229c: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x1e229cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x1e22a0: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x1e22a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x1e22a4: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x1e22a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x1e22a8: 0x36942020  ori         $s4, $s4, 0x2020
    ctx->pc = 0x1e22a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8224);
    // 0x1e22ac: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x1e22acu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x1e22b0: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x1e22b0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x1e22b4: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x1e22b4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x1e22b8: 0x3673b420  ori         $s3, $s3, 0xB420
    ctx->pc = 0x1e22b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46112);
    // 0x1e22bc: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x1e22bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x1e22c0: 0x36314000  ori         $s1, $s1, 0x4000
    ctx->pc = 0x1e22c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x1e22c4: 0x3c158000  lui         $s5, 0x8000
    ctx->pc = 0x1e22c4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32768 << 16));
label_1e22c8:
    // 0x1e22c8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1e22c8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 20), 0))); // MMIO: 0x10002020
    // 0x1e22cc: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x1e22ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x1e22d0: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x1e22d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x1e22d4: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x1e22d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x1e22d8: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x1e22d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x1e22dc: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x1e22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x1e22e0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1e22e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1e22e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e22e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e22e8: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x1e22e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x1e22ec: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E22ECu;
    {
        const bool branch_taken_0x1e22ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x1E22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E22ECu;
        // 0x1e22f0: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e22ec) {
            ctx->pc = 0x1E2304u;
            goto label_1e2304;
        }
    }
    ctx->pc = 0x1E22F4u;
    // 0x1e22f4: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E22F4u;
    {
        const bool branch_taken_0x1e22f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x1e22f4) {
            ctx->pc = 0x1E22F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E22F4u;
            // 0x1e22f8: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2308u;
            goto label_1e2308;
        }
    }
    ctx->pc = 0x1E22FCu;
    // 0x1e22fc: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x1E22FCu;
    {
        const bool branch_taken_0x1e22fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x1e22fc) {
            ctx->pc = 0x1E2300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E22FCu;
            // 0x1e2300: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2334u;
            goto label_1e2334;
        }
    }
    ctx->pc = 0x1E2304u;
label_1e2304:
    // 0x1e2304: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x1e2304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_1e2308:
    // 0x1e2308: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2308u;
    {
        const bool branch_taken_0x1e2308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2308u;
        // 0x1e230c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2308) {
            ctx->pc = 0x1E2334u;
            goto label_1e2334;
        }
    }
    ctx->pc = 0x1E2310u;
    // 0x1e2310: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e2310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e2314: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2314u;
    {
        const bool branch_taken_0x1e2314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2314u;
        // 0x1e2318: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2314) {
            ctx->pc = 0x1E2334u;
            goto label_1e2334;
        }
    }
    ctx->pc = 0x1E231Cu;
    // 0x1e231c: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E231Cu;
    SET_GPR_U32(ctx, 31, 0x1E2324u);
    ctx->pc = 0x1E2320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E231Cu;
    // 0x1e2320: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E231Cu, 0x1E2324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2324u;
label_1e2324:
    // 0x1e2324: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x1e2324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e2328: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2328u;
    {
        const bool branch_taken_0x1e2328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2328u;
        // 0x1e232c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2328) {
            ctx->pc = 0x1E2354u;
            goto label_1e2354;
        }
    }
    ctx->pc = 0x1E2330u;
    // 0x1e2330: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1e2330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e2334:
    // 0x1e2334: 0x28421389  slti        $v0, $v0, 0x1389
    ctx->pc = 0x1e2334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x1e2338: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2338u;
    {
        const bool branch_taken_0x1e2338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2338u;
        // 0x1e233c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2338) {
            ctx->pc = 0x1E2364u;
            goto label_1e2364;
        }
    }
    ctx->pc = 0x1E2340u;
    // 0x1e2340: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E2340u;
    SET_GPR_U32(ctx, 31, 0x1E2348u);
    ctx->pc = 0x1E2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2340u;
    // 0x1e2344: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E2340u, 0x1E2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2348u;
label_1e2348:
    // 0x1e2348: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x1e2348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e234c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E234Cu;
    {
        const bool branch_taken_0x1e234c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E234Cu;
        // 0x1e2350: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e234c) {
            ctx->pc = 0x1E2364u;
            goto label_1e2364;
        }
    }
    ctx->pc = 0x1E2354u;
label_1e2354:
    // 0x1e2354: 0xc077f2a  jal         func_1DFCA8
    ctx->pc = 0x1E2354u;
    SET_GPR_U32(ctx, 31, 0x1E235Cu);
    ctx->pc = 0x1DFCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCA8u, 0x1E2354u, 0x1E235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E235Cu;
label_1e235c:
    // 0x1e235c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E235Cu;
    {
        const bool branch_taken_0x1e235c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E235Cu;
        // 0x1e2360: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e235c) {
            ctx->pc = 0x1E2378u;
            goto label_1e2378;
        }
    }
    ctx->pc = 0x1E2364u;
label_1e2364:
    // 0x1e2364: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e2364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e2368: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x1e2368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x1e236c: 0x1055ffd6  beq         $v0, $s5, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1E236Cu;
    {
        const bool branch_taken_0x1e236c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1e236c) {
            ctx->pc = 0x1E22C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e22c8;
        }
    }
    ctx->pc = 0x1E2374u;
    // 0x1e2374: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x1e2374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_1e2378:
    // 0x1e2378: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e2378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e237c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1e237cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e2380: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1e2380u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2384: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1e2384u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2388: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e2388u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e238c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e238cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2390: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e2390u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2394: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e2394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2398: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2398u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e239c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e239cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e23a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E23A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E23A0u;
        // 0x1e23a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E23A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E23A8u;
}
