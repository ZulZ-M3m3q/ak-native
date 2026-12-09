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

// Function: sub_001EC890
// Address: 0x1ec890 - 0x1ecb18
void sub_001EC890_0x1ec890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC890_0x1ec890");
#endif

    switch (ctx->pc) {
        case 0x1ec890u: goto label_1ec890;
        case 0x1ec894u: goto label_1ec894;
        case 0x1ec898u: goto label_1ec898;
        case 0x1ec89cu: goto label_1ec89c;
        case 0x1ec8a0u: goto label_1ec8a0;
        case 0x1ec8a4u: goto label_1ec8a4;
        case 0x1ec8a8u: goto label_1ec8a8;
        case 0x1ec8acu: goto label_1ec8ac;
        case 0x1ec8b0u: goto label_1ec8b0;
        case 0x1ec8b4u: goto label_1ec8b4;
        case 0x1ec8b8u: goto label_1ec8b8;
        case 0x1ec8bcu: goto label_1ec8bc;
        case 0x1ec8c0u: goto label_1ec8c0;
        case 0x1ec8c4u: goto label_1ec8c4;
        case 0x1ec8c8u: goto label_1ec8c8;
        case 0x1ec8ccu: goto label_1ec8cc;
        case 0x1ec8d0u: goto label_1ec8d0;
        case 0x1ec8d4u: goto label_1ec8d4;
        case 0x1ec8d8u: goto label_1ec8d8;
        case 0x1ec8dcu: goto label_1ec8dc;
        case 0x1ec8e0u: goto label_1ec8e0;
        case 0x1ec8e4u: goto label_1ec8e4;
        case 0x1ec8e8u: goto label_1ec8e8;
        case 0x1ec8ecu: goto label_1ec8ec;
        case 0x1ec8f0u: goto label_1ec8f0;
        case 0x1ec8f4u: goto label_1ec8f4;
        case 0x1ec8f8u: goto label_1ec8f8;
        case 0x1ec8fcu: goto label_1ec8fc;
        case 0x1ec900u: goto label_1ec900;
        case 0x1ec904u: goto label_1ec904;
        case 0x1ec908u: goto label_1ec908;
        case 0x1ec90cu: goto label_1ec90c;
        case 0x1ec910u: goto label_1ec910;
        case 0x1ec914u: goto label_1ec914;
        case 0x1ec918u: goto label_1ec918;
        case 0x1ec91cu: goto label_1ec91c;
        case 0x1ec920u: goto label_1ec920;
        case 0x1ec924u: goto label_1ec924;
        case 0x1ec928u: goto label_1ec928;
        case 0x1ec92cu: goto label_1ec92c;
        case 0x1ec930u: goto label_1ec930;
        case 0x1ec934u: goto label_1ec934;
        case 0x1ec938u: goto label_1ec938;
        case 0x1ec93cu: goto label_1ec93c;
        case 0x1ec940u: goto label_1ec940;
        case 0x1ec944u: goto label_1ec944;
        case 0x1ec948u: goto label_1ec948;
        case 0x1ec94cu: goto label_1ec94c;
        case 0x1ec950u: goto label_1ec950;
        case 0x1ec954u: goto label_1ec954;
        case 0x1ec958u: goto label_1ec958;
        case 0x1ec95cu: goto label_1ec95c;
        case 0x1ec960u: goto label_1ec960;
        case 0x1ec964u: goto label_1ec964;
        case 0x1ec968u: goto label_1ec968;
        case 0x1ec96cu: goto label_1ec96c;
        case 0x1ec970u: goto label_1ec970;
        case 0x1ec974u: goto label_1ec974;
        case 0x1ec978u: goto label_1ec978;
        case 0x1ec97cu: goto label_1ec97c;
        case 0x1ec980u: goto label_1ec980;
        case 0x1ec984u: goto label_1ec984;
        case 0x1ec988u: goto label_1ec988;
        case 0x1ec98cu: goto label_1ec98c;
        case 0x1ec990u: goto label_1ec990;
        case 0x1ec994u: goto label_1ec994;
        case 0x1ec998u: goto label_1ec998;
        case 0x1ec99cu: goto label_1ec99c;
        case 0x1ec9a0u: goto label_1ec9a0;
        case 0x1ec9a4u: goto label_1ec9a4;
        case 0x1ec9a8u: goto label_1ec9a8;
        case 0x1ec9acu: goto label_1ec9ac;
        case 0x1ec9b0u: goto label_1ec9b0;
        case 0x1ec9b4u: goto label_1ec9b4;
        case 0x1ec9b8u: goto label_1ec9b8;
        case 0x1ec9bcu: goto label_1ec9bc;
        case 0x1ec9c0u: goto label_1ec9c0;
        case 0x1ec9c4u: goto label_1ec9c4;
        case 0x1ec9c8u: goto label_1ec9c8;
        case 0x1ec9ccu: goto label_1ec9cc;
        case 0x1ec9d0u: goto label_1ec9d0;
        case 0x1ec9d4u: goto label_1ec9d4;
        case 0x1ec9d8u: goto label_1ec9d8;
        case 0x1ec9dcu: goto label_1ec9dc;
        case 0x1ec9e0u: goto label_1ec9e0;
        case 0x1ec9e4u: goto label_1ec9e4;
        case 0x1ec9e8u: goto label_1ec9e8;
        case 0x1ec9ecu: goto label_1ec9ec;
        case 0x1ec9f0u: goto label_1ec9f0;
        case 0x1ec9f4u: goto label_1ec9f4;
        case 0x1ec9f8u: goto label_1ec9f8;
        case 0x1ec9fcu: goto label_1ec9fc;
        case 0x1eca00u: goto label_1eca00;
        case 0x1eca04u: goto label_1eca04;
        case 0x1eca08u: goto label_1eca08;
        case 0x1eca0cu: goto label_1eca0c;
        case 0x1eca10u: goto label_1eca10;
        case 0x1eca14u: goto label_1eca14;
        case 0x1eca18u: goto label_1eca18;
        case 0x1eca1cu: goto label_1eca1c;
        case 0x1eca20u: goto label_1eca20;
        case 0x1eca24u: goto label_1eca24;
        case 0x1eca28u: goto label_1eca28;
        case 0x1eca2cu: goto label_1eca2c;
        case 0x1eca30u: goto label_1eca30;
        case 0x1eca34u: goto label_1eca34;
        case 0x1eca38u: goto label_1eca38;
        case 0x1eca3cu: goto label_1eca3c;
        case 0x1eca40u: goto label_1eca40;
        case 0x1eca44u: goto label_1eca44;
        case 0x1eca48u: goto label_1eca48;
        case 0x1eca4cu: goto label_1eca4c;
        case 0x1eca50u: goto label_1eca50;
        case 0x1eca54u: goto label_1eca54;
        case 0x1eca58u: goto label_1eca58;
        case 0x1eca5cu: goto label_1eca5c;
        case 0x1eca60u: goto label_1eca60;
        case 0x1eca64u: goto label_1eca64;
        case 0x1eca68u: goto label_1eca68;
        case 0x1eca6cu: goto label_1eca6c;
        case 0x1eca70u: goto label_1eca70;
        case 0x1eca74u: goto label_1eca74;
        case 0x1eca78u: goto label_1eca78;
        case 0x1eca7cu: goto label_1eca7c;
        case 0x1eca80u: goto label_1eca80;
        case 0x1eca84u: goto label_1eca84;
        case 0x1eca88u: goto label_1eca88;
        case 0x1eca8cu: goto label_1eca8c;
        case 0x1eca90u: goto label_1eca90;
        case 0x1eca94u: goto label_1eca94;
        case 0x1eca98u: goto label_1eca98;
        case 0x1eca9cu: goto label_1eca9c;
        case 0x1ecaa0u: goto label_1ecaa0;
        case 0x1ecaa4u: goto label_1ecaa4;
        case 0x1ecaa8u: goto label_1ecaa8;
        case 0x1ecaacu: goto label_1ecaac;
        case 0x1ecab0u: goto label_1ecab0;
        case 0x1ecab4u: goto label_1ecab4;
        case 0x1ecab8u: goto label_1ecab8;
        case 0x1ecabcu: goto label_1ecabc;
        case 0x1ecac0u: goto label_1ecac0;
        case 0x1ecac4u: goto label_1ecac4;
        case 0x1ecac8u: goto label_1ecac8;
        case 0x1ecaccu: goto label_1ecacc;
        case 0x1ecad0u: goto label_1ecad0;
        case 0x1ecad4u: goto label_1ecad4;
        case 0x1ecad8u: goto label_1ecad8;
        case 0x1ecadcu: goto label_1ecadc;
        case 0x1ecae0u: goto label_1ecae0;
        case 0x1ecae4u: goto label_1ecae4;
        case 0x1ecae8u: goto label_1ecae8;
        case 0x1ecaecu: goto label_1ecaec;
        case 0x1ecaf0u: goto label_1ecaf0;
        case 0x1ecaf4u: goto label_1ecaf4;
        case 0x1ecaf8u: goto label_1ecaf8;
        case 0x1ecafcu: goto label_1ecafc;
        case 0x1ecb00u: goto label_1ecb00;
        case 0x1ecb04u: goto label_1ecb04;
        case 0x1ecb08u: goto label_1ecb08;
        case 0x1ecb0cu: goto label_1ecb0c;
        case 0x1ecb10u: goto label_1ecb10;
        case 0x1ecb14u: goto label_1ecb14;
        default: break;
    }

    ctx->pc = 0x1ec890u;

label_1ec890:
    // 0x1ec890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ec890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1ec894:
    // 0x1ec894: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ec894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1ec898:
    // 0x1ec898: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1ec898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_1ec89c:
    // 0x1ec89c: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1ec89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
label_1ec8a0:
    // 0x1ec8a0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1ec8a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8a4:
    // 0x1ec8a4: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1ec8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
label_1ec8a8:
    // 0x1ec8a8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1ec8a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8ac:
    // 0x1ec8ac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ec8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1ec8b0:
    // 0x1ec8b0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1ec8b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8b4:
    // 0x1ec8b4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ec8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1ec8b8:
    // 0x1ec8b8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ec8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1ec8bc:
    // 0x1ec8bc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ec8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1ec8c0:
    // 0x1ec8c0: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1ec8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_1ec8c4:
    // 0x1ec8c4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1ec8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_1ec8c8:
    // 0x1ec8c8: 0xc07b1fa  jal         func_1EC7E8
label_1ec8cc:
    if (ctx->pc == 0x1EC8CCu) {
        ctx->pc = 0x1EC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8C8u;
        // 0x1ec8cc: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC8D0u;
        goto label_1ec8d0;
    }
    ctx->pc = 0x1EC8C8u;
    SET_GPR_U32(ctx, 31, 0x1EC8D0u);
    ctx->pc = 0x1EC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC8C8u;
    // 0x1ec8cc: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC7E8u, 0x1EC8C8u, 0x1EC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC8D0u;
label_1ec8d0:
    // 0x1ec8d0: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_1ec8d4:
    if (ctx->pc == 0x1EC8D4u) {
        ctx->pc = 0x1EC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8D0u;
        // 0x1ec8d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC8D8u;
        goto label_1ec8d8;
    }
    ctx->pc = 0x1EC8D0u;
    {
        const bool branch_taken_0x1ec8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8D0u;
        // 0x1ec8d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec8d0) {
            ctx->pc = 0x1ECA54u;
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1EC8D8u;
label_1ec8d8:
    // 0x1ec8d8: 0x8e550008  lw          $s5, 0x8($s2)
    ctx->pc = 0x1ec8d8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1ec8dc:
    // 0x1ec8dc: 0x32af0010  andi        $t7, $s5, 0x10
    ctx->pc = 0x1ec8dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_1ec8e0:
    // 0x1ec8e0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_1ec8e4:
    if (ctx->pc == 0x1EC8E4u) {
        ctx->pc = 0x1EC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8E0u;
        // 0x1ec8e4: 0x8ed50008  lw          $s5, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC8E8u;
        goto label_1ec8e8;
    }
    ctx->pc = 0x1EC8E0u;
    {
        const bool branch_taken_0x1ec8e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec8e0) {
            ctx->pc = 0x1EC8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC8E0u;
            // 0x1ec8e4: 0x8ed50008  lw          $s5, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC8E8u;
            goto label_1ec8e8;
        }
    }
    ctx->pc = 0x1EC8E8u;
label_1ec8e8:
    // 0x1ec8e8: 0x8ed0000c  lw          $s0, 0xC($s6)
    ctx->pc = 0x1ec8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_1ec8ec:
    // 0x1ec8ec: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ec8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ec8f0:
    // 0x1ec8f0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1ec8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1ec8f4:
    // 0x1ec8f4: 0x120f0055  beq         $s0, $t7, . + 4 + (0x55 << 2)
label_1ec8f8:
    if (ctx->pc == 0x1EC8F8u) {
        ctx->pc = 0x1EC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8F4u;
        // 0x1ec8f8: 0x3aaf0001  xori        $t7, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC8FCu;
        goto label_1ec8fc;
    }
    ctx->pc = 0x1EC8F4u;
    {
        const bool branch_taken_0x1ec8f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8F4u;
        // 0x1ec8f8: 0x3aaf0001  xori        $t7, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec8f4) {
            ctx->pc = 0x1ECA4Cu;
            goto label_1eca4c;
        }
    }
    ctx->pc = 0x1EC8FCu;
label_1ec8fc:
    // 0x1ec8fc: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x1ec8fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1ec900:
    // 0x1ec900: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec904:
    // 0x1ec904: 0x1d68821  addu        $s1, $t6, $s6
    ctx->pc = 0x1ec904u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
label_1ec908:
    // 0x1ec908: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec90c:
    // 0x1ec90c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1ec90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_1ec910:
    // 0x1ec910: 0xde2f0018  ld          $t7, 0x18($s1)
    ctx->pc = 0x1ec910u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 24)));
label_1ec914:
    // 0x1ec914: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1ec914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ec918:
    // 0x1ec918: 0x8e2d0018  lw          $t5, 0x18($s1)
    ctx->pc = 0x1ec918u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_1ec91c:
    // 0x1ec91c: 0xf77f8  dsll        $t6, $t7, 31
    ctx->pc = 0x1ec91cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << 31);
label_1ec920:
    // 0x1ec920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ec920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ec924:
    // 0x1ec924: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1ec924u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_1ec928:
    // 0x1ec928: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ec928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1ec92c:
    // 0x1ec92c: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x1ec92cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_1ec930:
    // 0x1ec930: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x1ec930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_1ec934:
    // 0x1ec934: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec934u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec938:
    // 0x1ec938: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ec938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1ec93c:
    // 0x1ec93c: 0xd6a03  sra         $t5, $t5, 8
    ctx->pc = 0x1ec93cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 8));
label_1ec940:
    // 0x1ec940: 0x31d300ff  andi        $s3, $t6, 0xFF
    ctx->pc = 0x1ec940u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1ec944:
    // 0x1ec944: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
label_1ec948:
    if (ctx->pc == 0x1EC948u) {
        ctx->pc = 0x1EC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC944u;
        // 0x1ec948: 0x31f400ff  andi        $s4, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC94Cu;
        goto label_1ec94c;
    }
    ctx->pc = 0x1EC944u;
    {
        const bool branch_taken_0x1ec944 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC944u;
        // 0x1ec948: 0x31f400ff  andi        $s4, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec944) {
            ctx->pc = 0x1EC958u;
            goto label_1ec958;
        }
    }
    ctx->pc = 0x1EC94Cu;
label_1ec94c:
    // 0x1ec94c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1ec94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ec950:
    // 0x1ec950: 0x55e0003b  bnel        $t7, $zero, . + 4 + (0x3B << 2)
label_1ec954:
    if (ctx->pc == 0x1EC954u) {
        ctx->pc = 0x1EC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC950u;
        // 0x1ec954: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC958u;
        goto label_1ec958;
    }
    ctx->pc = 0x1EC950u;
    {
        const bool branch_taken_0x1ec950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec950) {
            ctx->pc = 0x1EC954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC950u;
            // 0x1ec954: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECA40u;
            goto label_1eca40;
        }
    }
    ctx->pc = 0x1EC958u;
label_1ec958:
    // 0x1ec958: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_1ec95c:
    if (ctx->pc == 0x1EC95Cu) {
        ctx->pc = 0x1EC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC958u;
        // 0x1ec95c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC960u;
        goto label_1ec960;
    }
    ctx->pc = 0x1EC958u;
    {
        const bool branch_taken_0x1ec958 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec958) {
            ctx->pc = 0x1EC95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC958u;
            // 0x1ec95c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC97Cu;
            goto label_1ec97c;
        }
    }
    ctx->pc = 0x1EC960u;
label_1ec960:
    // 0x1ec960: 0x52800005  beql        $s4, $zero, . + 4 + (0x5 << 2)
label_1ec964:
    if (ctx->pc == 0x1EC964u) {
        ctx->pc = 0x1EC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC960u;
        // 0x1ec964: 0xcd3021  addu        $a2, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC968u;
        goto label_1ec968;
    }
    ctx->pc = 0x1EC960u;
    {
        const bool branch_taken_0x1ec960 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec960) {
            ctx->pc = 0x1EC964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC960u;
            // 0x1ec964: 0xcd3021  addu        $a2, $a2, $t5 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC978u;
            goto label_1ec978;
        }
    }
    ctx->pc = 0x1EC968u;
label_1ec968:
    // 0x1ec968: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1ec968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1ec96c:
    // 0x1ec96c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1ec96cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1ec970:
    // 0x1ec970: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ec970u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ec974:
    // 0x1ec974: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x1ec974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
label_1ec978:
    // 0x1ec978: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1ec978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1ec97c:
    // 0x1ec97c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1ec97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ec980:
    // 0x1ec980: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ec980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ec984:
    // 0x1ec984: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x1ec984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ec988:
    // 0x1ec988: 0x40f809  jalr        $v0
label_1ec98c:
    if (ctx->pc == 0x1EC98Cu) {
        ctx->pc = 0x1EC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC988u;
        // 0x1ec98c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC990u;
        goto label_1ec990;
    }
    ctx->pc = 0x1EC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC990u);
        ctx->pc = 0x1EC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC988u;
        // 0x1ec98c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC988u, 0x1EC990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC990u;
label_1ec990:
    // 0x1ec990: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_1ec994:
    if (ctx->pc == 0x1EC994u) {
        ctx->pc = 0x1EC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC990u;
        // 0x1ec994: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC998u;
        goto label_1ec998;
    }
    ctx->pc = 0x1EC990u;
    {
        const bool branch_taken_0x1ec990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC990u;
        // 0x1ec994: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec990) {
            ctx->pc = 0x1ECA3Cu;
            goto label_1eca3c;
        }
    }
    ctx->pc = 0x1EC998u;
label_1ec998:
    // 0x1ec998: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1ec998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ec99c:
    // 0x1ec99c: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
label_1ec9a0:
    if (ctx->pc == 0x1EC9A0u) {
        ctx->pc = 0x1EC9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC99Cu;
        // 0x1ec9a0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC9A4u;
        goto label_1ec9a4;
    }
    ctx->pc = 0x1EC99Cu;
    {
        const bool branch_taken_0x1ec99c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC99Cu;
        // 0x1ec9a0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec99c) {
            ctx->pc = 0x1EC9B8u;
            goto label_1ec9b8;
        }
    }
    ctx->pc = 0x1EC9A4u;
label_1ec9a4:
    // 0x1ec9a4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_1ec9a8:
    if (ctx->pc == 0x1EC9A8u) {
        ctx->pc = 0x1EC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9A4u;
        // 0x1ec9a8: 0x29cf0004  slti        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC9ACu;
        goto label_1ec9ac;
    }
    ctx->pc = 0x1EC9A4u;
    {
        const bool branch_taken_0x1ec9a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9A4u;
        // 0x1ec9a8: 0x29cf0004  slti        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec9a4) {
            ctx->pc = 0x1EC9BCu;
            goto label_1ec9bc;
        }
    }
    ctx->pc = 0x1EC9ACu;
label_1ec9ac:
    // 0x1ec9ac: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1ec9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1ec9b0:
    // 0x1ec9b0: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x1ec9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_1ec9b4:
    // 0x1ec9b4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1ec9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec9b8:
    // 0x1ec9b8: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x1ec9b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec9bc:
    // 0x1ec9bc: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec9bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec9c0:
    // 0x1ec9c0: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
label_1ec9c4:
    if (ctx->pc == 0x1EC9C4u) {
        ctx->pc = 0x1EC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9C0u;
        // 0x1ec9c4: 0x8e4d000c  lw          $t5, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC9C8u;
        goto label_1ec9c8;
    }
    ctx->pc = 0x1EC9C0u;
    {
        const bool branch_taken_0x1ec9c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec9c0) {
            ctx->pc = 0x1EC9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC9C0u;
            // 0x1ec9c4: 0x8e4d000c  lw          $t5, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC9E0u;
            goto label_1ec9e0;
        }
    }
    ctx->pc = 0x1EC9C8u;
label_1ec9c8:
    // 0x1ec9c8: 0x56600005  bnel        $s3, $zero, . + 4 + (0x5 << 2)
label_1ec9cc:
    if (ctx->pc == 0x1EC9CCu) {
        ctx->pc = 0x1EC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9C8u;
        // 0x1ec9cc: 0x8e4d000c  lw          $t5, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC9D0u;
        goto label_1ec9d0;
    }
    ctx->pc = 0x1EC9C8u;
    {
        const bool branch_taken_0x1ec9c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec9c8) {
            ctx->pc = 0x1EC9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC9C8u;
            // 0x1ec9cc: 0x8e4d000c  lw          $t5, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC9E0u;
            goto label_1ec9e0;
        }
    }
    ctx->pc = 0x1EC9D0u;
label_1ec9d0:
    // 0x1ec9d0: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1ec9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1ec9d4:
    // 0x1ec9d4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1ec9d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ec9d8:
    // 0x1ec9d8: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1ec9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_1ec9dc:
    // 0x1ec9dc: 0x8e4d000c  lw          $t5, 0xC($s2)
    ctx->pc = 0x1ec9dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1ec9e0:
    // 0x1ec9e0: 0x55a00033  bnel        $t5, $zero, . + 4 + (0x33 << 2)
label_1ec9e4:
    if (ctx->pc == 0x1EC9E4u) {
        ctx->pc = 0x1EC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9E0u;
        // 0x1ec9e4: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC9E8u;
        goto label_1ec9e8;
    }
    ctx->pc = 0x1EC9E0u;
    {
        const bool branch_taken_0x1ec9e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec9e0) {
            ctx->pc = 0x1EC9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC9E0u;
            // 0x1ec9e4: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECAB0u;
            goto label_1ecab0;
        }
    }
    ctx->pc = 0x1EC9E8u;
label_1ec9e8:
    // 0x1ec9e8: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x1ec9e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec9ec:
    // 0x1ec9ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ec9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec9f0:
    // 0x1ec9f0: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x1ec9f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1ec9f4:
    // 0x1ec9f4: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x1ec9f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ec9f8:
    // 0x1ec9f8: 0x296e0004  slti        $t6, $t3, 0x4
    ctx->pc = 0x1ec9f8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec9fc:
    // 0x1ec9fc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1ec9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1eca00:
    // 0x1eca00: 0x39ce0001  xori        $t6, $t6, 0x1
    ctx->pc = 0x1eca00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)1);
label_1eca04:
    // 0x1eca04: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1eca04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1eca08:
    // 0x1eca08: 0xae4c0008  sw          $t4, 0x8($s2)
    ctx->pc = 0x1eca08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 12));
label_1eca0c:
    // 0x1eca0c: 0xae4d000c  sw          $t5, 0xC($s2)
    ctx->pc = 0x1eca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 13));
label_1eca10:
    // 0x1eca10: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
label_1eca14:
    if (ctx->pc == 0x1ECA14u) {
        ctx->pc = 0x1ECA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA10u;
        // 0x1eca14: 0xae4b0004  sw          $t3, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA18u;
        goto label_1eca18;
    }
    ctx->pc = 0x1ECA10u;
    {
        const bool branch_taken_0x1eca10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA10u;
        // 0x1eca14: 0xae4b0004  sw          $t3, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca10) {
            ctx->pc = 0x1ECA54u;
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1ECA18u;
label_1eca18:
    // 0x1eca18: 0x316f0002  andi        $t7, $t3, 0x2
    ctx->pc = 0x1eca18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)2);
label_1eca1c:
    // 0x1eca1c: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_1eca20:
    if (ctx->pc == 0x1ECA20u) {
        ctx->pc = 0x1ECA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA1Cu;
        // 0x1eca20: 0x316f0001  andi        $t7, $t3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA24u;
        goto label_1eca24;
    }
    ctx->pc = 0x1ECA1Cu;
    {
        const bool branch_taken_0x1eca1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA1Cu;
        // 0x1eca20: 0x316f0001  andi        $t7, $t3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca1c) {
            ctx->pc = 0x1ECA88u;
            goto label_1eca88;
        }
    }
    ctx->pc = 0x1ECA24u;
label_1eca24:
    // 0x1eca24: 0x92cf0008  lbu         $t7, 0x8($s6)
    ctx->pc = 0x1eca24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 8)));
label_1eca28:
    // 0x1eca28: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1eca28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1eca2c:
    // 0x1eca2c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1eca2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1eca30:
    // 0x1eca30: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1eca30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1eca34:
    // 0x1eca34: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
label_1eca38:
    if (ctx->pc == 0x1ECA38u) {
        ctx->pc = 0x1ECA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA34u;
        // 0x1eca38: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA3Cu;
        goto label_1eca3c;
    }
    ctx->pc = 0x1ECA34u;
    {
        const bool branch_taken_0x1eca34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eca34) {
            ctx->pc = 0x1ECA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECA34u;
            // 0x1eca38: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECA58u;
            goto label_1eca58;
        }
    }
    ctx->pc = 0x1ECA3Cu;
label_1eca3c:
    // 0x1eca3c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1eca3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1eca40:
    // 0x1eca40: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1eca40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1eca44:
    // 0x1eca44: 0x160fffb2  bne         $s0, $t7, . + 4 + (-0x4E << 2)
label_1eca48:
    if (ctx->pc == 0x1ECA48u) {
        ctx->pc = 0x1ECA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA44u;
        // 0x1eca48: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA4Cu;
        goto label_1eca4c;
    }
    ctx->pc = 0x1ECA44u;
    {
        const bool branch_taken_0x1eca44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ECA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA44u;
        // 0x1eca48: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca44) {
            ctx->pc = 0x1EC910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec910;
        }
    }
    ctx->pc = 0x1ECA4Cu;
label_1eca4c:
    // 0x1eca4c: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x1eca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1eca50:
    // 0x1eca50: 0xf382b  sltu        $a3, $zero, $t7
    ctx->pc = 0x1eca50u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1eca54:
    // 0x1eca54: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1eca54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1eca58:
    // 0x1eca58: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1eca58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1eca5c:
    // 0x1eca5c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1eca5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1eca60:
    // 0x1eca60: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1eca60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1eca64:
    // 0x1eca64: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1eca64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1eca68:
    // 0x1eca68: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1eca68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1eca6c:
    // 0x1eca6c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1eca6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1eca70:
    // 0x1eca70: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1eca70u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1eca74:
    // 0x1eca74: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1eca74u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1eca78:
    // 0x1eca78: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1eca78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1eca7c:
    // 0x1eca7c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1eca7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1eca80:
    // 0x1eca80: 0x3e00008  jr          $ra
label_1eca84:
    if (ctx->pc == 0x1ECA84u) {
        ctx->pc = 0x1ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA80u;
        // 0x1eca84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA88u;
        goto label_1eca88;
    }
    ctx->pc = 0x1ECA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA80u;
        // 0x1eca84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECA88u;
label_1eca88:
    // 0x1eca88: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
label_1eca8c:
    if (ctx->pc == 0x1ECA8Cu) {
        ctx->pc = 0x1ECA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA88u;
        // 0x1eca8c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECA90u;
        goto label_1eca90;
    }
    ctx->pc = 0x1ECA88u;
    {
        const bool branch_taken_0x1eca88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA88u;
        // 0x1eca8c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca88) {
            ctx->pc = 0x1ECA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1ECA90u;
label_1eca90:
    // 0x1eca90: 0x8ecf0008  lw          $t7, 0x8($s6)
    ctx->pc = 0x1eca90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1eca94:
    // 0x1eca94: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1eca94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1eca98:
    // 0x1eca98: 0x11e0ffee  beqz        $t7, . + 4 + (-0x12 << 2)
label_1eca9c:
    if (ctx->pc == 0x1ECA9Cu) {
        ctx->pc = 0x1ECA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA98u;
        // 0x1eca9c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAA0u;
        goto label_1ecaa0;
    }
    ctx->pc = 0x1ECA98u;
    {
        const bool branch_taken_0x1eca98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA98u;
        // 0x1eca9c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca98) {
            ctx->pc = 0x1ECA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1ECAA0u;
label_1ecaa0:
    // 0x1ecaa0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_1ecaa4:
    if (ctx->pc == 0x1ECAA4u) {
        ctx->pc = 0x1ECAA8u;
        goto label_1ecaa8;
    }
    ctx->pc = 0x1ECAA0u;
    {
        const bool branch_taken_0x1ecaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecaa0) {
            ctx->pc = 0x1ECA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca40;
        }
    }
    ctx->pc = 0x1ECAA8u;
label_1ecaa8:
    // 0x1ecaa8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1ecaac:
    if (ctx->pc == 0x1ECAACu) {
        ctx->pc = 0x1ECAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAA8u;
        // 0x1ecaac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAB0u;
        goto label_1ecab0;
    }
    ctx->pc = 0x1ECAA8u;
    {
        const bool branch_taken_0x1ecaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAA8u;
        // 0x1ecaac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecaa8) {
            ctx->pc = 0x1ECA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1ECAB0u;
label_1ecab0:
    // 0x1ecab0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1ecab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ecab4:
    // 0x1ecab4: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
label_1ecab8:
    if (ctx->pc == 0x1ECAB8u) {
        ctx->pc = 0x1ECAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAB4u;
        // 0x1ecab8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECABCu;
        goto label_1ecabc;
    }
    ctx->pc = 0x1ECAB4u;
    {
        const bool branch_taken_0x1ecab4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ECAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAB4u;
        // 0x1ecab8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecab4) {
            ctx->pc = 0x1ECB0Cu;
            goto label_1ecb0c;
        }
    }
    ctx->pc = 0x1ECABCu;
label_1ecabc:
    // 0x1ecabc: 0x55c0000f  bnel        $t6, $zero, . + 4 + (0xF << 2)
label_1ecac0:
    if (ctx->pc == 0x1ECAC0u) {
        ctx->pc = 0x1ECAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECABCu;
        // 0x1ecac0: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAC4u;
        goto label_1ecac4;
    }
    ctx->pc = 0x1ECABCu;
    {
        const bool branch_taken_0x1ecabc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecabc) {
            ctx->pc = 0x1ECAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECABCu;
            // 0x1ecac0: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECAFCu;
            goto label_1ecafc;
        }
    }
    ctx->pc = 0x1ECAC4u;
label_1ecac4:
    // 0x1ecac4: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1ecac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ecac8:
    // 0x1ecac8: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x1ecac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ecacc:
    // 0x1ecacc: 0x51ee0007  beql        $t7, $t6, . + 4 + (0x7 << 2)
label_1ecad0:
    if (ctx->pc == 0x1ECAD0u) {
        ctx->pc = 0x1ECAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECACCu;
        // 0x1ecad0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAD4u;
        goto label_1ecad4;
    }
    ctx->pc = 0x1ECACCu;
    {
        const bool branch_taken_0x1ecacc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1ecacc) {
            ctx->pc = 0x1ECAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECACCu;
            // 0x1ecad0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECAECu;
            goto label_1ecaec;
        }
    }
    ctx->pc = 0x1ECAD4u;
label_1ecad4:
    // 0x1ecad4: 0x51ae0005  beql        $t5, $t6, . + 4 + (0x5 << 2)
label_1ecad8:
    if (ctx->pc == 0x1ECAD8u) {
        ctx->pc = 0x1ECAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAD4u;
        // 0x1ecad8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECADCu;
        goto label_1ecadc;
    }
    ctx->pc = 0x1ECAD4u;
    {
        const bool branch_taken_0x1ecad4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x1ecad4) {
            ctx->pc = 0x1ECAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECAD4u;
            // 0x1ecad8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECAECu;
            goto label_1ecaec;
        }
    }
    ctx->pc = 0x1ECADCu;
label_1ecadc:
    // 0x1ecadc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1ecadcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1ecae0:
    // 0x1ecae0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ecae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1ecae4:
    // 0x1ecae4: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
label_1ecae8:
    if (ctx->pc == 0x1ECAE8u) {
        ctx->pc = 0x1ECAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAE4u;
        // 0x1ecae8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAECu;
        goto label_1ecaec;
    }
    ctx->pc = 0x1ECAE4u;
    {
        const bool branch_taken_0x1ecae4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1ECAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAE4u;
        // 0x1ecae8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecae4) {
            ctx->pc = 0x1ECAF8u;
            goto label_1ecaf8;
        }
    }
    ctx->pc = 0x1ECAECu;
label_1ecaec:
    // 0x1ecaec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ecaecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ecaf0:
    // 0x1ecaf0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_1ecaf4:
    if (ctx->pc == 0x1ECAF4u) {
        ctx->pc = 0x1ECAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAF0u;
        // 0x1ecaf4: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECAF8u;
        goto label_1ecaf8;
    }
    ctx->pc = 0x1ECAF0u;
    {
        const bool branch_taken_0x1ecaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAF0u;
        // 0x1ecaf4: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecaf0) {
            ctx->pc = 0x1ECA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca54;
        }
    }
    ctx->pc = 0x1ECAF8u;
label_1ecaf8:
    // 0x1ecaf8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x1ecaf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1ecafc:
    // 0x1ecafc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1ecafcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ecb00:
    // 0x1ecb00: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1ecb00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1ecb04:
    // 0x1ecb04: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_1ecb08:
    if (ctx->pc == 0x1ECB08u) {
        ctx->pc = 0x1ECB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB04u;
        // 0x1ecb08: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECB0Cu;
        goto label_1ecb0c;
    }
    ctx->pc = 0x1ECB04u;
    {
        const bool branch_taken_0x1ecb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB04u;
        // 0x1ecb08: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb04) {
            ctx->pc = 0x1ECA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca3c;
        }
    }
    ctx->pc = 0x1ECB0Cu;
label_1ecb0c:
    // 0x1ecb0c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1ecb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_1ecb10:
    // 0x1ecb10: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1ecb14:
    if (ctx->pc == 0x1ECB14u) {
        ctx->pc = 0x1ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB10u;
        // 0x1ecb14: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECB18u;
        goto label_fallthrough_0x1ecb10;
    }
    ctx->pc = 0x1ECB10u;
    {
        const bool branch_taken_0x1ecb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB10u;
        // 0x1ecb14: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb10) {
            ctx->pc = 0x1ECAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecaa8;
        }
    }
label_fallthrough_0x1ecb10:
    ctx->pc = 0x1ECB18u;
}
