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

// Function: sub_0011C620
// Address: 0x11c620 - 0x11ca88
void sub_0011C620_0x11c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C620_0x11c620");
#endif

    switch (ctx->pc) {
        case 0x11c66cu: goto label_11c66c;
        case 0x11c694u: goto label_11c694;
        case 0x11c6b4u: goto label_11c6b4;
        case 0x11c6f8u: goto label_11c6f8;
        case 0x11c6fcu: goto label_11c6fc;
        case 0x11c728u: goto label_11c728;
        case 0x11c730u: goto label_11c730;
        case 0x11c740u: goto label_11c740;
        case 0x11c744u: goto label_11c744;
        case 0x11c7b0u: goto label_11c7b0;
        case 0x11c7d0u: goto label_11c7d0;
        case 0x11c7ecu: goto label_11c7ec;
        case 0x11c7fcu: goto label_11c7fc;
        case 0x11c848u: goto label_11c848;
        case 0x11c858u: goto label_11c858;
        case 0x11c87cu: goto label_11c87c;
        case 0x11c880u: goto label_11c880;
        case 0x11c88cu: goto label_11c88c;
        case 0x11c8ccu: goto label_11c8cc;
        case 0x11c910u: goto label_11c910;
        case 0x11c920u: goto label_11c920;
        case 0x11c980u: goto label_11c980;
        case 0x11c988u: goto label_11c988;
        case 0x11c9c8u: goto label_11c9c8;
        case 0x11c9d4u: goto label_11c9d4;
        case 0x11ca04u: goto label_11ca04;
        case 0x11ca18u: goto label_11ca18;
        case 0x11ca28u: goto label_11ca28;
        case 0x11ca34u: goto label_11ca34;
        case 0x11ca5cu: goto label_11ca5c;
        case 0x11ca6cu: goto label_11ca6c;
        case 0x11ca78u: goto label_11ca78;
        default: break;
    }

    ctx->pc = 0x11c620u;

    // 0x11c620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11c624: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x11c624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x11c628: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11c628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11c62c: 0x57840  sll         $t7, $a1, 1
    ctx->pc = 0x11c62cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x11c630: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11c630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11c634: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11c638: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x11c638u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x11c63c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11c63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11c640: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11c640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c644: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11c644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11c648: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11c648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11c64c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11c64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11c650: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x11c650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x11c654: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x11c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x11c658: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x11c658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x11c65c: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C65Cu;
    {
        const bool branch_taken_0x11c65c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C65Cu;
        // 0x11c660: 0x1f09025  or          $s2, $t7, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c65c) {
            ctx->pc = 0x11C684u;
            goto label_11c684;
        }
    }
    ctx->pc = 0x11C664u;
    // 0x11c664: 0xc046cb6  jal         func_11B2D8
    ctx->pc = 0x11C664u;
    SET_GPR_U32(ctx, 31, 0x11C66Cu);
    ctx->pc = 0x11C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C664u;
    // 0x11c668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B2D8u, 0x11C664u, 0x11C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C66Cu;
label_11c66c:
    // 0x11c66c: 0xa22005c9  sb          $zero, 0x5C9($s1)
    ctx->pc = 0x11c66cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1481), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c670: 0xa22005d5  sb          $zero, 0x5D5($s1)
    ctx->pc = 0x11c670u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1493), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c674: 0xa22005e1  sb          $zero, 0x5E1($s1)
    ctx->pc = 0x11c674u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1505), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c678: 0xa22005ed  sb          $zero, 0x5ED($s1)
    ctx->pc = 0x11c678u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1517), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c67c: 0xa22005f0  sb          $zero, 0x5F0($s1)
    ctx->pc = 0x11c67cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1520), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c680: 0xa22005f1  sb          $zero, 0x5F1($s1)
    ctx->pc = 0x11c680u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1521), (uint8_t)GPR_U32(ctx, 0));
label_11c684:
    // 0x11c684: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C684u;
    {
        const bool branch_taken_0x11c684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C684u;
        // 0x11c688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c684) {
            ctx->pc = 0x11C6ACu;
            goto label_11c6ac;
        }
    }
    ctx->pc = 0x11C68Cu;
    // 0x11c68c: 0xc046cb6  jal         func_11B2D8
    ctx->pc = 0x11C68Cu;
    SET_GPR_U32(ctx, 31, 0x11C694u);
    ctx->pc = 0x11C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C68Cu;
    // 0x11c690: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B2D8u, 0x11C68Cu, 0x11C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C694u;
label_11c694:
    // 0x11c694: 0xa2200b05  sb          $zero, 0xB05($s1)
    ctx->pc = 0x11c694u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2821), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c698: 0xa2200b11  sb          $zero, 0xB11($s1)
    ctx->pc = 0x11c698u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2833), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c69c: 0xa2200b1d  sb          $zero, 0xB1D($s1)
    ctx->pc = 0x11c69cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2845), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c6a0: 0xa2200b29  sb          $zero, 0xB29($s1)
    ctx->pc = 0x11c6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2857), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c6a4: 0xa2200b2c  sb          $zero, 0xB2C($s1)
    ctx->pc = 0x11c6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2860), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c6a8: 0xa2200b2d  sb          $zero, 0xB2D($s1)
    ctx->pc = 0x11c6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2861), (uint8_t)GPR_U32(ctx, 0));
label_11c6ac:
    // 0x11c6ac: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11C6ACu;
    SET_GPR_U32(ctx, 31, 0x11C6B4u);
    ctx->pc = 0x11C6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C6ACu;
    // 0x11c6b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11C6ACu, 0x11C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6B4u;
label_11c6b4:
    // 0x11c6b4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11C6B4u;
    {
        const bool branch_taken_0x11c6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6B4u;
        // 0x11c6b8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6b4) {
            ctx->pc = 0x11C6E0u;
            goto label_11c6e0;
        }
    }
    ctx->pc = 0x11C6BCu;
    // 0x11c6bc: 0x8e2f0338  lw          $t7, 0x338($s1)
    ctx->pc = 0x11c6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x11c6c0: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c6c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c6c4: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x11C6C4u;
    {
        const bool branch_taken_0x11c6c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6C4u;
        // 0x11c6c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6c4) {
            ctx->pc = 0x11C6FCu;
            goto label_11c6fc;
        }
    }
    ctx->pc = 0x11C6CCu;
    // 0x11c6cc: 0x8e2f0874  lw          $t7, 0x874($s1)
    ctx->pc = 0x11c6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2164)));
    // 0x11c6d0: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c6d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c6d4: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11C6D4u;
    {
        const bool branch_taken_0x11c6d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c6d4) {
            ctx->pc = 0x11C6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C6D4u;
            // 0x11c6d8: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C700u;
            goto label_11c700;
        }
    }
    ctx->pc = 0x11C6DCu;
    // 0x11c6dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11c6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11c6e0:
    // 0x11c6e0: 0x124f00e2  beq         $s2, $t7, . + 4 + (0xE2 << 2)
    ctx->pc = 0x11C6E0u;
    {
        const bool branch_taken_0x11c6e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x11C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6E0u;
        // 0x11c6e4: 0x2a4f0002  slti        $t7, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6e0) {
            ctx->pc = 0x11CA6Cu;
            goto label_11ca6c;
        }
    }
    ctx->pc = 0x11C6E8u;
    // 0x11c6e8: 0x51e000d7  beql        $t7, $zero, . + 4 + (0xD7 << 2)
    ctx->pc = 0x11C6E8u;
    {
        const bool branch_taken_0x11c6e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c6e8) {
            ctx->pc = 0x11C6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C6E8u;
            // 0x11c6ec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CA48u;
            goto label_11ca48;
        }
    }
    ctx->pc = 0x11C6F0u;
    // 0x11c6f0: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x11C6F0u;
    {
        const bool branch_taken_0x11c6f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c6f0) {
            ctx->pc = 0x11C728u;
            goto label_11c728;
        }
    }
    ctx->pc = 0x11C6F8u;
label_11c6f8:
    // 0x11c6f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11c6f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c6fc:
    // 0x11c6fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11c6fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11c700:
    // 0x11c700: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11c700u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c704: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11c704u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11c708: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11c708u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c70c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11c70cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11c710: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11c710u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c714: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11c714u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11c718: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x11c718u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c71c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x11c71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11c720: 0x3e00008  jr          $ra
    ctx->pc = 0x11C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C720u;
        // 0x11c724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C728u;
label_11c728:
    // 0x11c728: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11C728u;
    SET_GPR_U32(ctx, 31, 0x11C730u);
    ctx->pc = 0x11C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C728u;
    // 0x11c72c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11C728u, 0x11C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C730u;
label_11c730:
    // 0x11c730: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x11C730u;
    {
        const bool branch_taken_0x11c730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C730u;
        // 0x11c734: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c730) {
            ctx->pc = 0x11C6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c6fc;
        }
    }
    ctx->pc = 0x11C738u;
    // 0x11c738: 0x922f05bc  lbu         $t7, 0x5BC($s1)
    ctx->pc = 0x11c738u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1468)));
    // 0x11c73c: 0x2df60001  sltiu       $s6, $t7, 0x1
    ctx->pc = 0x11c73cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_11c740:
    // 0x11c740: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11c740u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_11c744:
    // 0x11c744: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x11c744u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11c748: 0x2ce7818  mult        $t7, $s6, $t6
    ctx->pc = 0x11c748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c74c: 0x3ade0001  xori        $fp, $s6, 0x1
    ctx->pc = 0x11c74cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x11c750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c754: 0x73ce7018  mult1       $t6, $fp, $t6
    ctx->pc = 0x11c754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c758: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x11c758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x11c75c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x11c75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x11c760: 0x91ed04fc  lbu         $t5, 0x4FC($t7)
    ctx->pc = 0x11c760u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1276)));
    // 0x11c764: 0x8deb04ec  lw          $t3, 0x4EC($t7)
    ctx->pc = 0x11c764u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1260)));
    // 0x11c768: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x11c768u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x11c76c: 0x8dec0248  lw          $t4, 0x248($t7)
    ctx->pc = 0x11c76cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 584)));
    // 0x11c770: 0x8dca0308  lw          $t2, 0x308($t6)
    ctx->pc = 0x11c770u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 776)));
    // 0x11c774: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x11c774u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x11c778: 0x240e001b  addiu       $t6, $zero, 0x1B
    ctx->pc = 0x11c778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11c77c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11c77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11c780: 0x1ae6818  mult        $t5, $t5, $t6
    ctx->pc = 0x11c780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c784: 0xb70c0  sll         $t6, $t3, 3
    ctx->pc = 0x11c784u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x11c788: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11c788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11c78c: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x11c78cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x11c790: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x11c790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x11c794: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11c794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11c798: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11c798u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11c79c: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x11c79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x11c7a0: 0x91f00a74  lbu         $s0, 0xA74($t7)
    ctx->pc = 0x11c7a0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2676)));
    // 0x11c7a4: 0x91f30a76  lbu         $s3, 0xA76($t7)
    ctx->pc = 0x11c7a4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2678)));
    // 0x11c7a8: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11C7A8u;
    SET_GPR_U32(ctx, 31, 0x11C7B0u);
    ctx->pc = 0x11C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7A8u;
    // 0x11c7ac: 0x91f40a75  lbu         $s4, 0xA75($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2677)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11C7A8u, 0x11C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7B0u;
label_11c7b0:
    // 0x11c7b0: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x11c7b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x11c7b4: 0xae330054  sw          $s3, 0x54($s1)
    ctx->pc = 0x11c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 19));
    // 0x11c7b8: 0xae340058  sw          $s4, 0x58($s1)
    ctx->pc = 0x11c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 20));
    // 0x11c7bc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c7c0: 0xae30005c  sw          $s0, 0x5C($s1)
    ctx->pc = 0x11c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
    // 0x11c7c4: 0x24846b98  addiu       $a0, $a0, 0x6B98
    ctx->pc = 0x11c7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27544));
    // 0x11c7c8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C7C8u;
    SET_GPR_U32(ctx, 31, 0x11C7D0u);
    ctx->pc = 0x11C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7C8u;
    // 0x11c7cc: 0x274b821  addu        $s7, $s3, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C7C8u, 0x11C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7D0u;
label_11c7d0:
    // 0x11c7d0: 0x2f0a821  addu        $s5, $s7, $s0
    ctx->pc = 0x11c7d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x11c7d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c7d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x11c7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11c7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7e0: 0x24846bc0  addiu       $a0, $a0, 0x6BC0
    ctx->pc = 0x11c7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27584));
    // 0x11c7e4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C7E4u;
    SET_GPR_U32(ctx, 31, 0x11C7ECu);
    ctx->pc = 0x11C7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7E4u;
    // 0x11c7e8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C7E4u, 0x11C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7ECu;
label_11c7ec:
    // 0x11c7ec: 0x1aa00091  blez        $s5, . + 4 + (0x91 << 2)
    ctx->pc = 0x11C7ECu;
    {
        const bool branch_taken_0x11c7ec = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x11c7ec) {
            ctx->pc = 0x11CA34u;
            goto label_11ca34;
        }
    }
    ctx->pc = 0x11C7F4u;
    // 0x11c7f4: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11C7F4u;
    SET_GPR_U32(ctx, 31, 0x11C7FCu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11C7F4u, 0x11C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7FCu;
label_11c7fc:
    // 0x11c7fc: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11c7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11c800: 0x44951000  mtc1        $s5, $f2
    ctx->pc = 0x11c800u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11c804: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11c804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11c808: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11c808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11c80c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11c80cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11c810: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11c810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c814: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11c814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11c818: 0x25efa174  addiu       $t7, $t7, -0x5E8C
    ctx->pc = 0x11c818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943092));
    // 0x11c81c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11c81cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c820: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11c820u;
    { uint32_t bits = FAST_READ32(0x37A174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c824: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11c824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11c828: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c82c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c82cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11c830: 0x12600079  beqz        $s3, . + 4 + (0x79 << 2)
    ctx->pc = 0x11C830u;
    {
        const bool branch_taken_0x11c830 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C830u;
        // 0x11c834: 0x440e0800  mfc1        $t6, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c830) {
            ctx->pc = 0x11CA18u;
            goto label_11ca18;
        }
    }
    ctx->pc = 0x11C838u;
    // 0x11c838: 0x1d3782a  slt         $t7, $t6, $s3
    ctx->pc = 0x11c838u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x11c83c: 0x11e00076  beqz        $t7, . + 4 + (0x76 << 2)
    ctx->pc = 0x11C83Cu;
    {
        const bool branch_taken_0x11c83c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c83c) {
            ctx->pc = 0x11CA18u;
            goto label_11ca18;
        }
    }
    ctx->pc = 0x11C844u;
    // 0x11c844: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x11c844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
label_11c848:
    // 0x11c848: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c84c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x11c84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x11c850: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C850u;
    SET_GPR_U32(ctx, 31, 0x11C858u);
    ctx->pc = 0x11C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C850u;
    // 0x11c854: 0x24846be0  addiu       $a0, $a0, 0x6BE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C850u, 0x11C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C858u;
label_11c858:
    // 0x11c858: 0x12400049  beqz        $s2, . + 4 + (0x49 << 2)
    ctx->pc = 0x11C858u;
    {
        const bool branch_taken_0x11c858 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C858u;
        // 0x11c85c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c858) {
            ctx->pc = 0x11C980u;
            goto label_11c980;
        }
    }
    ctx->pc = 0x11C860u;
    // 0x11c860: 0x8e2e0060  lw          $t6, 0x60($s1)
    ctx->pc = 0x11c860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x11c864: 0x11cc003e  beq         $t6, $t4, . + 4 + (0x3E << 2)
    ctx->pc = 0x11C864u;
    {
        const bool branch_taken_0x11c864 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x11C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C864u;
        // 0x11c868: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c864) {
            ctx->pc = 0x11C960u;
            goto label_11c960;
        }
    }
    ctx->pc = 0x11C86Cu;
    // 0x11c86c: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x11C86Cu;
    {
        const bool branch_taken_0x11c86c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C86Cu;
        // 0x11c870: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c86c) {
            ctx->pc = 0x11C920u;
            goto label_11c920;
        }
    }
    ctx->pc = 0x11C874u;
    // 0x11c874: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x11C874u;
    {
        const bool branch_taken_0x11c874 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C874u;
        // 0x11c878: 0x240d053c  addiu       $t5, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c874) {
            ctx->pc = 0x11C8CCu;
            goto label_11c8cc;
        }
    }
    ctx->pc = 0x11C87Cu;
label_11c87c:
    // 0x11c87c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x11c87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_11c880:
    // 0x11c880: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c884: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C884u;
    SET_GPR_U32(ctx, 31, 0x11C88Cu);
    ctx->pc = 0x11C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C884u;
    // 0x11c888: 0x24846bf8  addiu       $a0, $a0, 0x6BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C884u, 0x11C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C88Cu;
label_11c88c:
    // 0x11c88c: 0x8e26084c  lw          $a2, 0x84C($s1)
    ctx->pc = 0x11c88cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2124)));
    // 0x11c890: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c894: 0x8e250310  lw          $a1, 0x310($s1)
    ctx->pc = 0x11c894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x11c898: 0x24846c10  addiu       $a0, $a0, 0x6C10
    ctx->pc = 0x11c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27664));
    // 0x11c89c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11c89cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c8a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11c8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11c8a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11c8a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c8a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11c8a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11c8ac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11c8acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c8b0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11c8b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11c8b4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11c8b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c8b8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11c8b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11c8bc: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x11c8bcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c8c0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x11c8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11c8c4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11C8C4u;
    ctx->pc = 0x11C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8C4u;
    // 0x11c8c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11C8CCu;
label_11c8cc:
    // 0x11c8cc: 0xae360064  sw          $s6, 0x64($s1)
    ctx->pc = 0x11c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 22));
    // 0x11c8d0: 0x3cd7018  mult        $t6, $fp, $t5
    ctx->pc = 0x11c8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c8d4: 0xae3e0068  sw          $fp, 0x68($s1)
    ctx->pc = 0x11c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 30));
    // 0x11c8d8: 0x2cd6818  mult        $t5, $s6, $t5
    ctx->pc = 0x11c8d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c8dc: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11c8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11c8e0: 0x8dcf0310  lw          $t7, 0x310($t6)
    ctx->pc = 0x11c8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c8e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11c8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11c8e8: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11c8e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11c8ec: 0xadaf0310  sw          $t7, 0x310($t5)
    ctx->pc = 0x11c8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 784), GPR_U32(ctx, 15));
    // 0x11c8f0: 0x29ef0006  slti        $t7, $t7, 0x6
    ctx->pc = 0x11c8f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x11c8f4: 0x55e0ffe2  bnel        $t7, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x11C8F4u;
    {
        const bool branch_taken_0x11c8f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c8f4) {
            ctx->pc = 0x11C8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C8F4u;
            // 0x11c8f8: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C8FCu;
    // 0x11c8fc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C8FCu;
    {
        const bool branch_taken_0x11c8fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8FCu;
        // 0x11c900: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8fc) {
            ctx->pc = 0x11C910u;
            goto label_11c910;
        }
    }
    ctx->pc = 0x11C904u;
    // 0x11c904: 0xadaf0310  sw          $t7, 0x310($t5)
    ctx->pc = 0x11c904u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 784), GPR_U32(ctx, 15));
    // 0x11c908: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x11C908u;
    {
        const bool branch_taken_0x11c908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C908u;
        // 0x11c90c: 0xae2c0060  sw          $t4, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c908) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11C910u;
label_11c910:
    // 0x11c910: 0xada00310  sw          $zero, 0x310($t5)
    ctx->pc = 0x11c910u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 784), GPR_U32(ctx, 0));
    // 0x11c914: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11c914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c918: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x11C918u;
    {
        const bool branch_taken_0x11c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C918u;
        // 0x11c91c: 0xae2f0060  sw          $t7, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c918) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11C920u;
label_11c920:
    // 0x11c920: 0x55cfffd7  bnel        $t6, $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x11C920u;
    {
        const bool branch_taken_0x11c920 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11c920) {
            ctx->pc = 0x11C924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C920u;
            // 0x11c924: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C928u;
    // 0x11c928: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11c928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c92c: 0xae3e0064  sw          $fp, 0x64($s1)
    ctx->pc = 0x11c92cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 30));
    // 0x11c930: 0x2ce6818  mult        $t5, $s6, $t6
    ctx->pc = 0x11c930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c934: 0xae360068  sw          $s6, 0x68($s1)
    ctx->pc = 0x11c934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 22));
    // 0x11c938: 0x73ce7018  mult1       $t6, $fp, $t6
    ctx->pc = 0x11c938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c93c: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11c93cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11c940: 0xada00310  sw          $zero, 0x310($t5)
    ctx->pc = 0x11c940u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 784), GPR_U32(ctx, 0));
    // 0x11c944: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11c944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11c948: 0x8dcf0310  lw          $t7, 0x310($t6)
    ctx->pc = 0x11c948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c94c: 0x55e0ffcc  bnel        $t7, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x11C94Cu;
    {
        const bool branch_taken_0x11c94c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c94c) {
            ctx->pc = 0x11C950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C94Cu;
            // 0x11c950: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C954u;
    // 0x11c954: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x11C954u;
    {
        const bool branch_taken_0x11c954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C954u;
        // 0x11c958: 0xae2c0060  sw          $t4, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c954) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11C95Cu;
    // 0x11c95c: 0x0  nop
    ctx->pc = 0x11c95cu;
    // NOP
label_11c960:
    // 0x11c960: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c964: 0x3cf7018  mult        $t6, $fp, $t7
    ctx->pc = 0x11c964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c968: 0x72cf7818  mult1       $t7, $s6, $t7
    ctx->pc = 0x11c968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c96c: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11c96cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11c970: 0x8dcd0310  lw          $t5, 0x310($t6)
    ctx->pc = 0x11c970u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c974: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11c974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11c978: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x11C978u;
    {
        const bool branch_taken_0x11c978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C978u;
        // 0x11c97c: 0xaded0310  sw          $t5, 0x310($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c978) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11C980u;
label_11c980:
    // 0x11c980: 0xc0469c8  jal         func_11A720
    ctx->pc = 0x11C980u;
    SET_GPR_U32(ctx, 31, 0x11C988u);
    ctx->pc = 0x11C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C980u;
    // 0x11c984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A720u, 0x11C980u, 0x11C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C988u;
label_11c988:
    // 0x11c988: 0x8e2e0060  lw          $t6, 0x60($s1)
    ctx->pc = 0x11c988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x11c98c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11c98cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c990: 0x11cc001c  beq         $t6, $t4, . + 4 + (0x1C << 2)
    ctx->pc = 0x11C990u;
    {
        const bool branch_taken_0x11c990 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x11C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C990u;
        // 0x11c994: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c990) {
            ctx->pc = 0x11CA04u;
            goto label_11ca04;
        }
    }
    ctx->pc = 0x11C998u;
    // 0x11c998: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x11c998u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c99c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x11C99Cu;
    {
        const bool branch_taken_0x11c99c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C99Cu;
        // 0x11c9a0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c99c) {
            ctx->pc = 0x11C9D4u;
            goto label_11c9d4;
        }
    }
    ctx->pc = 0x11C9A4u;
    // 0x11c9a4: 0x55c0ffb6  bnel        $t6, $zero, . + 4 + (-0x4A << 2)
    ctx->pc = 0x11C9A4u;
    {
        const bool branch_taken_0x11c9a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c9a4) {
            ctx->pc = 0x11C9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C9A4u;
            // 0x11c9a8: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C9ACu;
    // 0x11c9ac: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c9acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c9b0: 0xae360064  sw          $s6, 0x64($s1)
    ctx->pc = 0x11c9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 22));
    // 0x11c9b4: 0x2cf7018  mult        $t6, $s6, $t7
    ctx->pc = 0x11c9b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c9b8: 0xae3e0068  sw          $fp, 0x68($s1)
    ctx->pc = 0x11c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 30));
    // 0x11c9bc: 0x73cf7818  mult1       $t7, $fp, $t7
    ctx->pc = 0x11c9bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c9c0: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11c9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11c9c4: 0xadcc0310  sw          $t4, 0x310($t6)
    ctx->pc = 0x11c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 784), GPR_U32(ctx, 12));
label_11c9c8:
    // 0x11c9c8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11c9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11c9cc: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x11C9CCu;
    {
        const bool branch_taken_0x11c9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9CCu;
        // 0x11c9d0: 0xade00310  sw          $zero, 0x310($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c9cc) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11C9D4u;
label_11c9d4:
    // 0x11c9d4: 0x55cfffaa  bnel        $t6, $t7, . + 4 + (-0x56 << 2)
    ctx->pc = 0x11C9D4u;
    {
        const bool branch_taken_0x11c9d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11c9d4) {
            ctx->pc = 0x11C9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C9D4u;
            // 0x11c9d8: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C9DCu;
    // 0x11c9dc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c9e0: 0xae3e0064  sw          $fp, 0x64($s1)
    ctx->pc = 0x11c9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 30));
    // 0x11c9e4: 0x2cf7018  mult        $t6, $s6, $t7
    ctx->pc = 0x11c9e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c9e8: 0xae360068  sw          $s6, 0x68($s1)
    ctx->pc = 0x11c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 22));
    // 0x11c9ec: 0x73cf7818  mult1       $t7, $fp, $t7
    ctx->pc = 0x11c9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c9f0: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11c9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11c9f4: 0xadc00310  sw          $zero, 0x310($t6)
    ctx->pc = 0x11c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 784), GPR_U32(ctx, 0));
    // 0x11c9f8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11c9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11c9fc: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x11C9FCu;
    {
        const bool branch_taken_0x11c9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9FCu;
        // 0x11ca00: 0xadec0310  sw          $t4, 0x310($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c9fc) {
            ctx->pc = 0x11C87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c87c;
        }
    }
    ctx->pc = 0x11CA04u;
label_11ca04:
    // 0x11ca04: 0x2cf7018  mult        $t6, $s6, $t7
    ctx->pc = 0x11ca04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11ca08: 0x73cf7818  mult1       $t7, $fp, $t7
    ctx->pc = 0x11ca08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11ca0c: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11ca0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11ca10: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x11CA10u;
    {
        const bool branch_taken_0x11ca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA10u;
        // 0x11ca14: 0xadc00310  sw          $zero, 0x310($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca10) {
            ctx->pc = 0x11C9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9c8;
        }
    }
    ctx->pc = 0x11CA18u;
label_11ca18:
    // 0x11ca18: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CA18u;
    {
        const bool branch_taken_0x11ca18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA18u;
        // 0x11ca1c: 0x1d7782a  slt         $t7, $t6, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca18) {
            ctx->pc = 0x11CA28u;
            goto label_11ca28;
        }
    }
    ctx->pc = 0x11CA20u;
    // 0x11ca20: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11CA20u;
    {
        const bool branch_taken_0x11ca20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA20u;
        // 0x11ca24: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca20) {
            ctx->pc = 0x11CA2Cu;
            goto label_11ca2c;
        }
    }
    ctx->pc = 0x11CA28u;
label_11ca28:
    // 0x11ca28: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ca28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11ca2c:
    // 0x11ca2c: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x11CA2Cu;
    {
        const bool branch_taken_0x11ca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA2Cu;
        // 0x11ca30: 0xae2f0060  sw          $t7, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca2c) {
            ctx->pc = 0x11C848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c848;
        }
    }
    ctx->pc = 0x11CA34u;
label_11ca34:
    // 0x11ca34: 0x1280fffc  beqz        $s4, . + 4 + (-0x4 << 2)
    ctx->pc = 0x11CA34u;
    {
        const bool branch_taken_0x11ca34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA34u;
        // 0x11ca38: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca34) {
            ctx->pc = 0x11CA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ca28;
        }
    }
    ctx->pc = 0x11CA3Cu;
    // 0x11ca3c: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x11CA3Cu;
    {
        const bool branch_taken_0x11ca3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA3Cu;
        // 0x11ca40: 0xae2f0060  sw          $t7, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca3c) {
            ctx->pc = 0x11C848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c848;
        }
    }
    ctx->pc = 0x11CA44u;
    // 0x11ca44: 0x0  nop
    ctx->pc = 0x11ca44u;
    // NOP
label_11ca48:
    // 0x11ca48: 0x164fff2c  bne         $s2, $t7, . + 4 + (-0xD4 << 2)
    ctx->pc = 0x11CA48u;
    {
        const bool branch_taken_0x11ca48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x11CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA48u;
        // 0x11ca4c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca48) {
            ctx->pc = 0x11C6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c6fc;
        }
    }
    ctx->pc = 0x11CA50u;
    // 0x11ca50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ca50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca54: 0xc0455fa  jal         func_1157E8
    ctx->pc = 0x11CA54u;
    SET_GPR_U32(ctx, 31, 0x11CA5Cu);
    ctx->pc = 0x11CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA54u;
    // 0x11ca58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1157E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1157E8u, 0x11CA54u, 0x11CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA5Cu;
label_11ca5c:
    // 0x11ca5c: 0x1040ff26  beqz        $v0, . + 4 + (-0xDA << 2)
    ctx->pc = 0x11CA5Cu;
    {
        const bool branch_taken_0x11ca5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA5Cu;
        // 0x11ca60: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca5c) {
            ctx->pc = 0x11C6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c6f8;
        }
    }
    ctx->pc = 0x11CA64u;
    // 0x11ca64: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x11CA64u;
    {
        const bool branch_taken_0x11ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA64u;
        // 0x11ca68: 0x240e053c  addiu       $t6, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca64) {
            ctx->pc = 0x11C744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c744;
        }
    }
    ctx->pc = 0x11CA6Cu;
label_11ca6c:
    // 0x11ca6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ca6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca70: 0xc0455fa  jal         func_1157E8
    ctx->pc = 0x11CA70u;
    SET_GPR_U32(ctx, 31, 0x11CA78u);
    ctx->pc = 0x11CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA70u;
    // 0x11ca74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1157E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1157E8u, 0x11CA70u, 0x11CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA78u;
label_11ca78:
    // 0x11ca78: 0x1440ff31  bnez        $v0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x11CA78u;
    {
        const bool branch_taken_0x11ca78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA78u;
        // 0x11ca7c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca78) {
            ctx->pc = 0x11C740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c740;
        }
    }
    ctx->pc = 0x11CA80u;
    // 0x11ca80: 0x1000ff1e  b           . + 4 + (-0xE2 << 2)
    ctx->pc = 0x11CA80u;
    {
        const bool branch_taken_0x11ca80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA80u;
        // 0x11ca84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca80) {
            ctx->pc = 0x11C6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c6fc;
        }
    }
    ctx->pc = 0x11CA88u;
}
