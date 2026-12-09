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

// Function: sub_00200978
// Address: 0x200978 - 0x200b38
void sub_00200978_0x200978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200978_0x200978");
#endif

    switch (ctx->pc) {
        case 0x200978u: goto label_200978;
        case 0x20097cu: goto label_20097c;
        case 0x200980u: goto label_200980;
        case 0x200984u: goto label_200984;
        case 0x200988u: goto label_200988;
        case 0x20098cu: goto label_20098c;
        case 0x200990u: goto label_200990;
        case 0x200994u: goto label_200994;
        case 0x200998u: goto label_200998;
        case 0x20099cu: goto label_20099c;
        case 0x2009a0u: goto label_2009a0;
        case 0x2009a4u: goto label_2009a4;
        case 0x2009a8u: goto label_2009a8;
        case 0x2009acu: goto label_2009ac;
        case 0x2009b0u: goto label_2009b0;
        case 0x2009b4u: goto label_2009b4;
        case 0x2009b8u: goto label_2009b8;
        case 0x2009bcu: goto label_2009bc;
        case 0x2009c0u: goto label_2009c0;
        case 0x2009c4u: goto label_2009c4;
        case 0x2009c8u: goto label_2009c8;
        case 0x2009ccu: goto label_2009cc;
        case 0x2009d0u: goto label_2009d0;
        case 0x2009d4u: goto label_2009d4;
        case 0x2009d8u: goto label_2009d8;
        case 0x2009dcu: goto label_2009dc;
        case 0x2009e0u: goto label_2009e0;
        case 0x2009e4u: goto label_2009e4;
        case 0x2009e8u: goto label_2009e8;
        case 0x2009ecu: goto label_2009ec;
        case 0x2009f0u: goto label_2009f0;
        case 0x2009f4u: goto label_2009f4;
        case 0x2009f8u: goto label_2009f8;
        case 0x2009fcu: goto label_2009fc;
        case 0x200a00u: goto label_200a00;
        case 0x200a04u: goto label_200a04;
        case 0x200a08u: goto label_200a08;
        case 0x200a0cu: goto label_200a0c;
        case 0x200a10u: goto label_200a10;
        case 0x200a14u: goto label_200a14;
        case 0x200a18u: goto label_200a18;
        case 0x200a1cu: goto label_200a1c;
        case 0x200a20u: goto label_200a20;
        case 0x200a24u: goto label_200a24;
        case 0x200a28u: goto label_200a28;
        case 0x200a2cu: goto label_200a2c;
        case 0x200a30u: goto label_200a30;
        case 0x200a34u: goto label_200a34;
        case 0x200a38u: goto label_200a38;
        case 0x200a3cu: goto label_200a3c;
        case 0x200a40u: goto label_200a40;
        case 0x200a44u: goto label_200a44;
        case 0x200a48u: goto label_200a48;
        case 0x200a4cu: goto label_200a4c;
        case 0x200a50u: goto label_200a50;
        case 0x200a54u: goto label_200a54;
        case 0x200a58u: goto label_200a58;
        case 0x200a5cu: goto label_200a5c;
        case 0x200a60u: goto label_200a60;
        case 0x200a64u: goto label_200a64;
        case 0x200a68u: goto label_200a68;
        case 0x200a6cu: goto label_200a6c;
        case 0x200a70u: goto label_200a70;
        case 0x200a74u: goto label_200a74;
        case 0x200a78u: goto label_200a78;
        case 0x200a7cu: goto label_200a7c;
        case 0x200a80u: goto label_200a80;
        case 0x200a84u: goto label_200a84;
        case 0x200a88u: goto label_200a88;
        case 0x200a8cu: goto label_200a8c;
        case 0x200a90u: goto label_200a90;
        case 0x200a94u: goto label_200a94;
        case 0x200a98u: goto label_200a98;
        case 0x200a9cu: goto label_200a9c;
        case 0x200aa0u: goto label_200aa0;
        case 0x200aa4u: goto label_200aa4;
        case 0x200aa8u: goto label_200aa8;
        case 0x200aacu: goto label_200aac;
        case 0x200ab0u: goto label_200ab0;
        case 0x200ab4u: goto label_200ab4;
        case 0x200ab8u: goto label_200ab8;
        case 0x200abcu: goto label_200abc;
        case 0x200ac0u: goto label_200ac0;
        case 0x200ac4u: goto label_200ac4;
        case 0x200ac8u: goto label_200ac8;
        case 0x200accu: goto label_200acc;
        case 0x200ad0u: goto label_200ad0;
        case 0x200ad4u: goto label_200ad4;
        case 0x200ad8u: goto label_200ad8;
        case 0x200adcu: goto label_200adc;
        case 0x200ae0u: goto label_200ae0;
        case 0x200ae4u: goto label_200ae4;
        case 0x200ae8u: goto label_200ae8;
        case 0x200aecu: goto label_200aec;
        case 0x200af0u: goto label_200af0;
        case 0x200af4u: goto label_200af4;
        case 0x200af8u: goto label_200af8;
        case 0x200afcu: goto label_200afc;
        case 0x200b00u: goto label_200b00;
        case 0x200b04u: goto label_200b04;
        case 0x200b08u: goto label_200b08;
        case 0x200b0cu: goto label_200b0c;
        case 0x200b10u: goto label_200b10;
        case 0x200b14u: goto label_200b14;
        case 0x200b18u: goto label_200b18;
        case 0x200b1cu: goto label_200b1c;
        case 0x200b20u: goto label_200b20;
        case 0x200b24u: goto label_200b24;
        case 0x200b28u: goto label_200b28;
        case 0x200b2cu: goto label_200b2c;
        case 0x200b30u: goto label_200b30;
        case 0x200b34u: goto label_200b34;
        default: break;
    }

    ctx->pc = 0x200978u;

label_200978:
    // 0x200978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_20097c:
    // 0x20097c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20097cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200980:
    // 0x200980: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x200980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_200984:
    // 0x200984: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_200988:
    // 0x200988: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x200988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_20098c:
    // 0x20098c: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
label_200990:
    if (ctx->pc == 0x200990u) {
        ctx->pc = 0x200990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20098Cu;
        // 0x200990: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200994u;
        goto label_200994;
    }
    ctx->pc = 0x20098Cu;
    {
        const bool branch_taken_0x20098c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20098c) {
            ctx->pc = 0x200990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20098Cu;
            // 0x200990: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2009A8u;
            goto label_2009a8;
        }
    }
    ctx->pc = 0x200994u;
label_200994:
    // 0x200994: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_200998:
    // 0x200998: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x200998u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_20099c:
    // 0x20099c: 0xae0e0054  sw          $t6, 0x54($s0)
    ctx->pc = 0x20099cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 14));
label_2009a0:
    // 0x2009a0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x2009a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2009a4:
    // 0x2009a4: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x2009a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2009a8:
    // 0x2009a8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_2009ac:
    if (ctx->pc == 0x2009ACu) {
        ctx->pc = 0x2009ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009A8u;
        // 0x2009ac: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009B0u;
        goto label_2009b0;
    }
    ctx->pc = 0x2009A8u;
    {
        const bool branch_taken_0x2009a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2009a8) {
            ctx->pc = 0x2009ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2009A8u;
            // 0x2009ac: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2009BCu;
            goto label_2009bc;
        }
    }
    ctx->pc = 0x2009B0u;
label_2009b0:
    // 0x2009b0: 0xc07f6e8  jal         func_1FDBA0
label_2009b4:
    if (ctx->pc == 0x2009B4u) {
        ctx->pc = 0x2009B8u;
        goto label_2009b8;
    }
    ctx->pc = 0x2009B0u;
    SET_GPR_U32(ctx, 31, 0x2009B8u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x2009B0u, 0x2009B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2009B8u;
label_2009b8:
    // 0x2009b8: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x2009b8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_2009bc:
    // 0x2009bc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x2009bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2009c0:
    // 0x2009c0: 0x31cf0020  andi        $t7, $t6, 0x20
    ctx->pc = 0x2009c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
label_2009c4:
    // 0x2009c4: 0x15e00032  bnez        $t7, . + 4 + (0x32 << 2)
label_2009c8:
    if (ctx->pc == 0x2009C8u) {
        ctx->pc = 0x2009C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009C4u;
        // 0x2009c8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009CCu;
        goto label_2009cc;
    }
    ctx->pc = 0x2009C4u;
    {
        const bool branch_taken_0x2009c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2009C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009C4u;
        // 0x2009c8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009c4) {
            ctx->pc = 0x200A90u;
            goto label_200a90;
        }
    }
    ctx->pc = 0x2009CCu;
label_2009cc:
    // 0x2009cc: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x2009ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_2009d0:
    // 0x2009d0: 0x55e00036  bnel        $t7, $zero, . + 4 + (0x36 << 2)
label_2009d4:
    if (ctx->pc == 0x2009D4u) {
        ctx->pc = 0x2009D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009D0u;
        // 0x2009d4: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009D8u;
        goto label_2009d8;
    }
    ctx->pc = 0x2009D0u;
    {
        const bool branch_taken_0x2009d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2009d0) {
            ctx->pc = 0x2009D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2009D0u;
            // 0x2009d4: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200AACu;
            goto label_200aac;
        }
    }
    ctx->pc = 0x2009D8u;
label_2009d8:
    // 0x2009d8: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x2009d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
label_2009dc:
    // 0x2009dc: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
label_2009e0:
    if (ctx->pc == 0x2009E0u) {
        ctx->pc = 0x2009E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009DCu;
        // 0x2009e0: 0x31cf0008  andi        $t7, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009E4u;
        goto label_2009e4;
    }
    ctx->pc = 0x2009DCu;
    {
        const bool branch_taken_0x2009dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2009E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009DCu;
        // 0x2009e0: 0x31cf0008  andi        $t7, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009dc) {
            ctx->pc = 0x200A90u;
            goto label_200a90;
        }
    }
    ctx->pc = 0x2009E4u;
label_2009e4:
    // 0x2009e4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_2009e8:
    if (ctx->pc == 0x2009E8u) {
        ctx->pc = 0x2009E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009E4u;
        // 0x2009e8: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009ECu;
        goto label_2009ec;
    }
    ctx->pc = 0x2009E4u;
    {
        const bool branch_taken_0x2009e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2009E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009E4u;
        // 0x2009e8: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009e4) {
            ctx->pc = 0x200A18u;
            goto label_200a18;
        }
    }
    ctx->pc = 0x2009ECu;
label_2009ec:
    // 0x2009ec: 0xc07f614  jal         func_1FD850
label_2009f0:
    if (ctx->pc == 0x2009F0u) {
        ctx->pc = 0x2009F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009ECu;
        // 0x2009f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009F4u;
        goto label_2009f4;
    }
    ctx->pc = 0x2009ECu;
    SET_GPR_U32(ctx, 31, 0x2009F4u);
    ctx->pc = 0x2009F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2009ECu;
    // 0x2009f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x2009ECu, 0x2009F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2009F4u;
label_2009f4:
    // 0x2009f4: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_2009f8:
    if (ctx->pc == 0x2009F8u) {
        ctx->pc = 0x2009F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009F4u;
        // 0x2009f8: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2009FCu;
        goto label_2009fc;
    }
    ctx->pc = 0x2009F4u;
    {
        const bool branch_taken_0x2009f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2009F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009F4u;
        // 0x2009f8: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009f4) {
            ctx->pc = 0x200A90u;
            goto label_200a90;
        }
    }
    ctx->pc = 0x2009FCu;
label_2009fc:
    // 0x2009fc: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x2009fcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_200a00:
    // 0x200a00: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x200a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_200a04:
    // 0x200a04: 0x31effff7  andi        $t7, $t7, 0xFFF7
    ctx->pc = 0x200a04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65527);
label_200a08:
    // 0x200a08: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x200a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_200a0c:
    // 0x200a0c: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x200a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_200a10:
    // 0x200a10: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x200a10u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_200a14:
    // 0x200a14: 0x35cf0004  ori         $t7, $t6, 0x4
    ctx->pc = 0x200a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
label_200a18:
    // 0x200a18: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x200a18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_200a1c:
    // 0x200a1c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x200a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_200a20:
    // 0x200a20: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_200a24:
    if (ctx->pc == 0x200A24u) {
        ctx->pc = 0x200A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A20u;
        // 0x200a24: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A28u;
        goto label_200a28;
    }
    ctx->pc = 0x200A20u;
    {
        const bool branch_taken_0x200a20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x200a20) {
            ctx->pc = 0x200A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200A20u;
            // 0x200a24: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200A34u;
            goto label_200a34;
        }
    }
    ctx->pc = 0x200A28u;
label_200a28:
    // 0x200a28: 0xc07fbb6  jal         func_1FEED8
label_200a2c:
    if (ctx->pc == 0x200A2Cu) {
        ctx->pc = 0x200A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A28u;
        // 0x200a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A30u;
        goto label_200a30;
    }
    ctx->pc = 0x200A28u;
    SET_GPR_U32(ctx, 31, 0x200A30u);
    ctx->pc = 0x200A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200A28u;
    // 0x200a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEED8u, 0x200A28u, 0x200A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200A30u;
label_200a30:
    // 0x200a30: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x200a30u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_200a34:
    // 0x200a34: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x200a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
label_200a38:
    // 0x200a38: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_200a3c:
    if (ctx->pc == 0x200A3Cu) {
        ctx->pc = 0x200A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A38u;
        // 0x200a3c: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A40u;
        goto label_200a40;
    }
    ctx->pc = 0x200A38u;
    {
        const bool branch_taken_0x200a38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A38u;
        // 0x200a3c: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a38) {
            ctx->pc = 0x200A4Cu;
            goto label_200a4c;
        }
    }
    ctx->pc = 0x200A40u;
label_200a40:
    // 0x200a40: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x200a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_200a44:
    // 0x200a44: 0xc07fb28  jal         func_1FECA0
label_200a48:
    if (ctx->pc == 0x200A48u) {
        ctx->pc = 0x200A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A44u;
        // 0x200a48: 0x24a50948  addiu       $a1, $a1, 0x948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A4Cu;
        goto label_200a4c;
    }
    ctx->pc = 0x200A44u;
    SET_GPR_U32(ctx, 31, 0x200A4Cu);
    ctx->pc = 0x200A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200A44u;
    // 0x200a48: 0x24a50948  addiu       $a1, $a1, 0x948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FECA0u, 0x200A44u, 0x200A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200A4Cu;
label_200a4c:
    // 0x200a4c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x200a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_200a50:
    // 0x200a50: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x200a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_200a54:
    // 0x200a54: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x200a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_200a58:
    // 0x200a58: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x200a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_200a5c:
    // 0x200a5c: 0x40f809  jalr        $v0
label_200a60:
    if (ctx->pc == 0x200A60u) {
        ctx->pc = 0x200A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A5Cu;
        // 0x200a60: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A64u;
        goto label_200a64;
    }
    ctx->pc = 0x200A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x200A64u);
        ctx->pc = 0x200A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A5Cu;
        // 0x200a60: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200A5Cu, 0x200A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200A64u;
label_200a64:
    // 0x200a64: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x200a64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_200a68:
    // 0x200a68: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x200a68u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200a6c:
    // 0x200a6c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x200a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_200a70:
    // 0x200a70: 0x31efdfff  andi        $t7, $t7, 0xDFFF
    ctx->pc = 0x200a70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)57343);
label_200a74:
    // 0x200a74: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
label_200a78:
    if (ctx->pc == 0x200A78u) {
        ctx->pc = 0x200A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A74u;
        // 0x200a78: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A7Cu;
        goto label_200a7c;
    }
    ctx->pc = 0x200A74u;
    {
        const bool branch_taken_0x200a74 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x200A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A74u;
        // 0x200a78: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a74) {
            ctx->pc = 0x200A90u;
            goto label_200a90;
        }
    }
    ctx->pc = 0x200A7Cu;
label_200a7c:
    // 0x200a7c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_200a80:
    if (ctx->pc == 0x200A80u) {
        ctx->pc = 0x200A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A7Cu;
        // 0x200a80: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200A84u;
        goto label_200a84;
    }
    ctx->pc = 0x200A7Cu;
    {
        const bool branch_taken_0x200a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200a7c) {
            ctx->pc = 0x200A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200A7Cu;
            // 0x200a80: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200AA4u;
            goto label_200aa4;
        }
    }
    ctx->pc = 0x200A84u;
label_200a84:
    // 0x200a84: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x200a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
label_200a88:
    // 0x200a88: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x200a88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_200a8c:
    // 0x200a8c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x200a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200a90:
    // 0x200a90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200a90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200a94:
    // 0x200a94: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x200a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_200a98:
    // 0x200a98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x200a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200a9c:
    // 0x200a9c: 0x3e00008  jr          $ra
label_200aa0:
    if (ctx->pc == 0x200AA0u) {
        ctx->pc = 0x200AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A9Cu;
        // 0x200aa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AA4u;
        goto label_200aa4;
    }
    ctx->pc = 0x200A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A9Cu;
        // 0x200aa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200AA4u;
label_200aa4:
    // 0x200aa4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_200aa8:
    if (ctx->pc == 0x200AA8u) {
        ctx->pc = 0x200AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AA4u;
        // 0x200aa8: 0x35ef0040  ori         $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AACu;
        goto label_200aac;
    }
    ctx->pc = 0x200AA4u;
    {
        const bool branch_taken_0x200aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AA4u;
        // 0x200aa8: 0x35ef0040  ori         $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200aa4) {
            ctx->pc = 0x200A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200a88;
        }
    }
    ctx->pc = 0x200AACu;
label_200aac:
    // 0x200aac: 0x10a0ffdb  beqz        $a1, . + 4 + (-0x25 << 2)
label_200ab0:
    if (ctx->pc == 0x200AB0u) {
        ctx->pc = 0x200AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AACu;
        // 0x200ab0: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AB4u;
        goto label_200ab4;
    }
    ctx->pc = 0x200AACu;
    {
        const bool branch_taken_0x200aac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AACu;
        // 0x200ab0: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200aac) {
            ctx->pc = 0x200A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200a1c;
        }
    }
    ctx->pc = 0x200AB4u;
label_200ab4:
    // 0x200ab4: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
label_200ab8:
    if (ctx->pc == 0x200AB8u) {
        ctx->pc = 0x200AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AB4u;
        // 0x200ab8: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200ABCu;
        goto label_200abc;
    }
    ctx->pc = 0x200AB4u;
    {
        const bool branch_taken_0x200ab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x200ab4) {
            ctx->pc = 0x200AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200AB4u;
            // 0x200ab8: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200AC8u;
            goto label_200ac8;
        }
    }
    ctx->pc = 0x200ABCu;
label_200abc:
    // 0x200abc: 0xc07f7b2  jal         func_1FDEC8
label_200ac0:
    if (ctx->pc == 0x200AC0u) {
        ctx->pc = 0x200AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ABCu;
        // 0x200ac0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AC4u;
        goto label_200ac4;
    }
    ctx->pc = 0x200ABCu;
    SET_GPR_U32(ctx, 31, 0x200AC4u);
    ctx->pc = 0x200AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200ABCu;
    // 0x200ac0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x200ABCu, 0x200AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200AC4u;
label_200ac4:
    // 0x200ac4: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x200ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_200ac8:
    // 0x200ac8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x200ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_200acc:
    // 0x200acc: 0x11e0ffd3  beqz        $t7, . + 4 + (-0x2D << 2)
label_200ad0:
    if (ctx->pc == 0x200AD0u) {
        ctx->pc = 0x200AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ACCu;
        // 0x200ad0: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AD4u;
        goto label_200ad4;
    }
    ctx->pc = 0x200ACCu;
    {
        const bool branch_taken_0x200acc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ACCu;
        // 0x200ad0: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200acc) {
            ctx->pc = 0x200A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200a1c;
        }
    }
    ctx->pc = 0x200AD4u;
label_200ad4:
    // 0x200ad4: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x200ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_200ad8:
    // 0x200ad8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x200ad8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200adc:
    // 0x200adc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_200ae0:
    if (ctx->pc == 0x200AE0u) {
        ctx->pc = 0x200AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ADCu;
        // 0x200ae0: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AE4u;
        goto label_200ae4;
    }
    ctx->pc = 0x200ADCu;
    {
        const bool branch_taken_0x200adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ADCu;
        // 0x200ae0: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200adc) {
            ctx->pc = 0x200A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200a90;
        }
    }
    ctx->pc = 0x200AE4u;
label_200ae4:
    // 0x200ae4: 0x0  nop
    ctx->pc = 0x200ae4u;
    // NOP
label_200ae8:
    // 0x200ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_200aec:
    // 0x200aec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200af0:
    // 0x200af0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x200af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_200af4:
    // 0x200af4: 0xc08025e  jal         func_200978
label_200af8:
    if (ctx->pc == 0x200AF8u) {
        ctx->pc = 0x200AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AF4u;
        // 0x200af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200AFCu;
        goto label_200afc;
    }
    ctx->pc = 0x200AF4u;
    SET_GPR_U32(ctx, 31, 0x200AFCu);
    ctx->pc = 0x200AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200AF4u;
    // 0x200af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    goto label_200978;
    ctx->pc = 0x200AFCu;
label_200afc:
    // 0x200afc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_200b00:
    if (ctx->pc == 0x200B00u) {
        ctx->pc = 0x200B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AFCu;
        // 0x200b00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200B04u;
        goto label_200b04;
    }
    ctx->pc = 0x200AFCu;
    {
        const bool branch_taken_0x200afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AFCu;
        // 0x200b00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200afc) {
            ctx->pc = 0x200B24u;
            goto label_200b24;
        }
    }
    ctx->pc = 0x200B04u;
label_200b04:
    // 0x200b04: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x200b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_200b08:
    // 0x200b08: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x200b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_200b0c:
    // 0x200b0c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x200b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_200b10:
    // 0x200b10: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x200b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_200b14:
    // 0x200b14: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x200b14u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_200b18:
    // 0x200b18: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x200b18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_200b1c:
    // 0x200b1c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x200b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_200b20:
    // 0x200b20: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x200b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_200b24:
    // 0x200b24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200b24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200b28:
    // 0x200b28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x200b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200b2c:
    // 0x200b2c: 0x3e00008  jr          $ra
label_200b30:
    if (ctx->pc == 0x200B30u) {
        ctx->pc = 0x200B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B2Cu;
        // 0x200b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200B34u;
        goto label_200b34;
    }
    ctx->pc = 0x200B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B2Cu;
        // 0x200b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200B34u;
label_200b34:
    // 0x200b34: 0x0  nop
    ctx->pc = 0x200b34u;
    // NOP
    ctx->pc = 0x200b38u;
}
