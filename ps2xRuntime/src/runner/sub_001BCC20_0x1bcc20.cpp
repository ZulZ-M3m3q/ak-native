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

// Function: sub_001BCC20
// Address: 0x1bcc20 - 0x1bce20
void sub_001BCC20_0x1bcc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCC20_0x1bcc20");
#endif

    switch (ctx->pc) {
        case 0x1bcc20u: goto label_1bcc20;
        case 0x1bcc24u: goto label_1bcc24;
        case 0x1bcc28u: goto label_1bcc28;
        case 0x1bcc2cu: goto label_1bcc2c;
        case 0x1bcc30u: goto label_1bcc30;
        case 0x1bcc34u: goto label_1bcc34;
        case 0x1bcc38u: goto label_1bcc38;
        case 0x1bcc3cu: goto label_1bcc3c;
        case 0x1bcc40u: goto label_1bcc40;
        case 0x1bcc44u: goto label_1bcc44;
        case 0x1bcc48u: goto label_1bcc48;
        case 0x1bcc4cu: goto label_1bcc4c;
        case 0x1bcc50u: goto label_1bcc50;
        case 0x1bcc54u: goto label_1bcc54;
        case 0x1bcc58u: goto label_1bcc58;
        case 0x1bcc5cu: goto label_1bcc5c;
        case 0x1bcc60u: goto label_1bcc60;
        case 0x1bcc64u: goto label_1bcc64;
        case 0x1bcc68u: goto label_1bcc68;
        case 0x1bcc6cu: goto label_1bcc6c;
        case 0x1bcc70u: goto label_1bcc70;
        case 0x1bcc74u: goto label_1bcc74;
        case 0x1bcc78u: goto label_1bcc78;
        case 0x1bcc7cu: goto label_1bcc7c;
        case 0x1bcc80u: goto label_1bcc80;
        case 0x1bcc84u: goto label_1bcc84;
        case 0x1bcc88u: goto label_1bcc88;
        case 0x1bcc8cu: goto label_1bcc8c;
        case 0x1bcc90u: goto label_1bcc90;
        case 0x1bcc94u: goto label_1bcc94;
        case 0x1bcc98u: goto label_1bcc98;
        case 0x1bcc9cu: goto label_1bcc9c;
        case 0x1bcca0u: goto label_1bcca0;
        case 0x1bcca4u: goto label_1bcca4;
        case 0x1bcca8u: goto label_1bcca8;
        case 0x1bccacu: goto label_1bccac;
        case 0x1bccb0u: goto label_1bccb0;
        case 0x1bccb4u: goto label_1bccb4;
        case 0x1bccb8u: goto label_1bccb8;
        case 0x1bccbcu: goto label_1bccbc;
        case 0x1bccc0u: goto label_1bccc0;
        case 0x1bccc4u: goto label_1bccc4;
        case 0x1bccc8u: goto label_1bccc8;
        case 0x1bccccu: goto label_1bcccc;
        case 0x1bccd0u: goto label_1bccd0;
        case 0x1bccd4u: goto label_1bccd4;
        case 0x1bccd8u: goto label_1bccd8;
        case 0x1bccdcu: goto label_1bccdc;
        case 0x1bcce0u: goto label_1bcce0;
        case 0x1bcce4u: goto label_1bcce4;
        case 0x1bcce8u: goto label_1bcce8;
        case 0x1bccecu: goto label_1bccec;
        case 0x1bccf0u: goto label_1bccf0;
        case 0x1bccf4u: goto label_1bccf4;
        case 0x1bccf8u: goto label_1bccf8;
        case 0x1bccfcu: goto label_1bccfc;
        case 0x1bcd00u: goto label_1bcd00;
        case 0x1bcd04u: goto label_1bcd04;
        case 0x1bcd08u: goto label_1bcd08;
        case 0x1bcd0cu: goto label_1bcd0c;
        case 0x1bcd10u: goto label_1bcd10;
        case 0x1bcd14u: goto label_1bcd14;
        case 0x1bcd18u: goto label_1bcd18;
        case 0x1bcd1cu: goto label_1bcd1c;
        case 0x1bcd20u: goto label_1bcd20;
        case 0x1bcd24u: goto label_1bcd24;
        case 0x1bcd28u: goto label_1bcd28;
        case 0x1bcd2cu: goto label_1bcd2c;
        case 0x1bcd30u: goto label_1bcd30;
        case 0x1bcd34u: goto label_1bcd34;
        case 0x1bcd38u: goto label_1bcd38;
        case 0x1bcd3cu: goto label_1bcd3c;
        case 0x1bcd40u: goto label_1bcd40;
        case 0x1bcd44u: goto label_1bcd44;
        case 0x1bcd48u: goto label_1bcd48;
        case 0x1bcd4cu: goto label_1bcd4c;
        case 0x1bcd50u: goto label_1bcd50;
        case 0x1bcd54u: goto label_1bcd54;
        case 0x1bcd58u: goto label_1bcd58;
        case 0x1bcd5cu: goto label_1bcd5c;
        case 0x1bcd60u: goto label_1bcd60;
        case 0x1bcd64u: goto label_1bcd64;
        case 0x1bcd68u: goto label_1bcd68;
        case 0x1bcd6cu: goto label_1bcd6c;
        case 0x1bcd70u: goto label_1bcd70;
        case 0x1bcd74u: goto label_1bcd74;
        case 0x1bcd78u: goto label_1bcd78;
        case 0x1bcd7cu: goto label_1bcd7c;
        case 0x1bcd80u: goto label_1bcd80;
        case 0x1bcd84u: goto label_1bcd84;
        case 0x1bcd88u: goto label_1bcd88;
        case 0x1bcd8cu: goto label_1bcd8c;
        case 0x1bcd90u: goto label_1bcd90;
        case 0x1bcd94u: goto label_1bcd94;
        case 0x1bcd98u: goto label_1bcd98;
        case 0x1bcd9cu: goto label_1bcd9c;
        case 0x1bcda0u: goto label_1bcda0;
        case 0x1bcda4u: goto label_1bcda4;
        case 0x1bcda8u: goto label_1bcda8;
        case 0x1bcdacu: goto label_1bcdac;
        case 0x1bcdb0u: goto label_1bcdb0;
        case 0x1bcdb4u: goto label_1bcdb4;
        case 0x1bcdb8u: goto label_1bcdb8;
        case 0x1bcdbcu: goto label_1bcdbc;
        case 0x1bcdc0u: goto label_1bcdc0;
        case 0x1bcdc4u: goto label_1bcdc4;
        case 0x1bcdc8u: goto label_1bcdc8;
        case 0x1bcdccu: goto label_1bcdcc;
        case 0x1bcdd0u: goto label_1bcdd0;
        case 0x1bcdd4u: goto label_1bcdd4;
        case 0x1bcdd8u: goto label_1bcdd8;
        case 0x1bcddcu: goto label_1bcddc;
        case 0x1bcde0u: goto label_1bcde0;
        case 0x1bcde4u: goto label_1bcde4;
        case 0x1bcde8u: goto label_1bcde8;
        case 0x1bcdecu: goto label_1bcdec;
        case 0x1bcdf0u: goto label_1bcdf0;
        case 0x1bcdf4u: goto label_1bcdf4;
        case 0x1bcdf8u: goto label_1bcdf8;
        case 0x1bcdfcu: goto label_1bcdfc;
        case 0x1bce00u: goto label_1bce00;
        case 0x1bce04u: goto label_1bce04;
        case 0x1bce08u: goto label_1bce08;
        case 0x1bce0cu: goto label_1bce0c;
        case 0x1bce10u: goto label_1bce10;
        case 0x1bce14u: goto label_1bce14;
        case 0x1bce18u: goto label_1bce18;
        case 0x1bce1cu: goto label_1bce1c;
        default: break;
    }

    ctx->pc = 0x1bcc20u;

label_1bcc20:
    // 0x1bcc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bcc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1bcc24:
    // 0x1bcc24: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bcc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1bcc28:
    // 0x1bcc28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bcc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bcc2c:
    // 0x1bcc2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bcc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bcc30:
    // 0x1bcc30: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1bcc30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc34:
    // 0x1bcc34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bcc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bcc38:
    // 0x1bcc38: 0x3c048100  lui         $a0, 0x8100
    ctx->pc = 0x1bcc38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33024 << 16));
label_1bcc3c:
    // 0x1bcc3c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bcc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bcc40:
    // 0x1bcc40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bcc40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc44:
    // 0x1bcc44: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bcc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bcc48:
    // 0x1bcc48: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bcc48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc4c:
    // 0x1bcc4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bcc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1bcc50:
    // 0x1bcc50: 0xc066b8e  jal         func_19AE38
label_1bcc54:
    if (ctx->pc == 0x1BCC54u) {
        ctx->pc = 0x1BCC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC50u;
        // 0x1bcc54: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCC58u;
        goto label_1bcc58;
    }
    ctx->pc = 0x1BCC50u;
    SET_GPR_U32(ctx, 31, 0x1BCC58u);
    ctx->pc = 0x1BCC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC50u;
    // 0x1bcc54: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1BCC50u, 0x1BCC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC58u;
label_1bcc58:
    // 0x1bcc58: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x1bcc58u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
label_1bcc5c:
    // 0x1bcc5c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bcc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1bcc60:
    // 0x1bcc60: 0x25f14580  addiu       $s1, $t7, 0x4580
    ctx->pc = 0x1bcc60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1bcc64:
    // 0x1bcc64: 0x8e2e0090  lw          $t6, 0x90($s1)
    ctx->pc = 0x1bcc64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_1bcc68:
    // 0x1bcc68: 0x26340068  addiu       $s4, $s1, 0x68
    ctx->pc = 0x1bcc68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_1bcc6c:
    // 0x1bcc6c: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bcc70:
    if (ctx->pc == 0x1BCC70u) {
        ctx->pc = 0x1BCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC6Cu;
        // 0x1bcc70: 0x26330090  addiu       $s3, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCC74u;
        goto label_1bcc74;
    }
    ctx->pc = 0x1BCC6Cu;
    {
        const bool branch_taken_0x1bcc6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC6Cu;
        // 0x1bcc70: 0x26330090  addiu       $s3, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc6c) {
            ctx->pc = 0x1BCC80u;
            goto label_1bcc80;
        }
    }
    ctx->pc = 0x1BCC74u;
label_1bcc74:
    // 0x1bcc74: 0xc07084a  jal         func_1C2128
label_1bcc78:
    if (ctx->pc == 0x1BCC78u) {
        ctx->pc = 0x1BCC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC74u;
        // 0x1bcc78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCC7Cu;
        goto label_1bcc7c;
    }
    ctx->pc = 0x1BCC74u;
    SET_GPR_U32(ctx, 31, 0x1BCC7Cu);
    ctx->pc = 0x1BCC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC74u;
    // 0x1bcc78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2128u, 0x1BCC74u, 0x1BCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC7Cu;
label_1bcc7c:
    // 0x1bcc7c: 0xae200090  sw          $zero, 0x90($s1)
    ctx->pc = 0x1bcc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 0));
label_1bcc80:
    // 0x1bcc80: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1bcc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1bcc84:
    // 0x1bcc84: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bcc84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1bcc88:
    // 0x1bcc88: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bcc88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
label_1bcc8c:
    // 0x1bcc8c: 0x15ee0060  bne         $t7, $t6, . + 4 + (0x60 << 2)
label_1bcc90:
    if (ctx->pc == 0x1BCC90u) {
        ctx->pc = 0x1BCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC8Cu;
        // 0x1bcc90: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCC94u;
        goto label_1bcc94;
    }
    ctx->pc = 0x1BCC8Cu;
    {
        const bool branch_taken_0x1bcc8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC8Cu;
        // 0x1bcc90: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc8c) {
            ctx->pc = 0x1BCE10u;
            goto label_1bce10;
        }
    }
    ctx->pc = 0x1BCC94u;
label_1bcc94:
    // 0x1bcc94: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bcc94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1bcc98:
    // 0x1bcc98: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bcc98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bcc9c:
    // 0x1bcc9c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bcc9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1bcca0:
    // 0x1bcca0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bcca4:
    // 0x1bcca4: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bcca4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
label_1bcca8:
    // 0x1bcca8: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bcca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bccac:
    // 0x1bccac: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bccacu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bccb0:
    // 0x1bccb0: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bccb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
label_1bccb4:
    // 0x1bccb4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bccb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1bccb8:
    // 0x1bccb8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bccb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bccbc:
    // 0x1bccbc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bccbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1bccc0:
    // 0x1bccc0: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bccc0u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
label_1bccc4:
    // 0x1bccc4: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x1bccc4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
label_1bccc8:
    // 0x1bccc8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bccc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bcccc:
    // 0x1bcccc: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x1bccccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1bccd0:
    // 0x1bccd0: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bccd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
label_1bccd4:
    // 0x1bccd4: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1bccd8:
    // 0x1bccd8: 0x8e8e0030  lw          $t6, 0x30($s4)
    ctx->pc = 0x1bccd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_1bccdc:
    // 0x1bccdc: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bcce0:
    if (ctx->pc == 0x1BCCE0u) {
        ctx->pc = 0x1BCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCDCu;
        // 0x1bcce0: 0x26900030  addiu       $s0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCCE4u;
        goto label_1bcce4;
    }
    ctx->pc = 0x1BCCDCu;
    {
        const bool branch_taken_0x1bccdc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCDCu;
        // 0x1bcce0: 0x26900030  addiu       $s0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bccdc) {
            ctx->pc = 0x1BCCF0u;
            goto label_1bccf0;
        }
    }
    ctx->pc = 0x1BCCE4u;
label_1bcce4:
    // 0x1bcce4: 0xc070868  jal         func_1C21A0
label_1bcce8:
    if (ctx->pc == 0x1BCCE8u) {
        ctx->pc = 0x1BCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCE4u;
        // 0x1bcce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCCECu;
        goto label_1bccec;
    }
    ctx->pc = 0x1BCCE4u;
    SET_GPR_U32(ctx, 31, 0x1BCCECu);
    ctx->pc = 0x1BCCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCE4u;
    // 0x1bcce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21A0u, 0x1BCCE4u, 0x1BCCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCECu;
label_1bccec:
    // 0x1bccec: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x1bccecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
label_1bccf0:
    // 0x1bccf0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1bccf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bccf4:
    // 0x1bccf4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bccf4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1bccf8:
    // 0x1bccf8: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bccf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
label_1bccfc:
    // 0x1bccfc: 0x15ee0041  bne         $t7, $t6, . + 4 + (0x41 << 2)
label_1bcd00:
    if (ctx->pc == 0x1BCD00u) {
        ctx->pc = 0x1BCD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCFCu;
        // 0x1bcd00: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCD04u;
        goto label_1bcd04;
    }
    ctx->pc = 0x1BCCFCu;
    {
        const bool branch_taken_0x1bccfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BCD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCFCu;
        // 0x1bcd00: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bccfc) {
            ctx->pc = 0x1BCE04u;
            goto label_1bce04;
        }
    }
    ctx->pc = 0x1BCD04u;
label_1bcd04:
    // 0x1bcd04: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bcd04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1bcd08:
    // 0x1bcd08: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bcd08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bcd0c:
    // 0x1bcd0c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bcd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1bcd10:
    // 0x1bcd10: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcd10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bcd14:
    // 0x1bcd14: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bcd14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
label_1bcd18:
    // 0x1bcd18: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bcd18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bcd1c:
    // 0x1bcd1c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bcd1cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bcd20:
    // 0x1bcd20: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bcd20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
label_1bcd24:
    // 0x1bcd24: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bcd24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1bcd28:
    // 0x1bcd28: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bcd28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bcd2c:
    // 0x1bcd2c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bcd2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1bcd30:
    // 0x1bcd30: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bcd30u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
label_1bcd34:
    // 0x1bcd34: 0x7e240000  sq          $a0, 0x0($s1)
    ctx->pc = 0x1bcd34u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 4));
label_1bcd38:
    // 0x1bcd38: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bcd38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bcd3c:
    // 0x1bcd3c: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x1bcd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1bcd40:
    // 0x1bcd40: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1bcd40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1bcd44:
    // 0x1bcd44: 0x3c0c6c02  lui         $t4, 0x6C02
    ctx->pc = 0x1bcd44u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27650 << 16));
label_1bcd48:
    // 0x1bcd48: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bcd48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
label_1bcd4c:
    // 0x1bcd4c: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1bcd4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
label_1bcd50:
    // 0x1bcd50: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bcd50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1bcd54:
    // 0x1bcd54: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1bcd54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
label_1bcd58:
    // 0x1bcd58: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x1bcd58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
label_1bcd5c:
    // 0x1bcd5c: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1bcd5cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
label_1bcd60:
    // 0x1bcd60: 0x8ea70010  lw          $a3, 0x10($s5)
    ctx->pc = 0x1bcd60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_1bcd64:
    // 0x1bcd64: 0x356b0002  ori         $t3, $t3, 0x2
    ctx->pc = 0x1bcd64u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2);
label_1bcd68:
    // 0x1bcd68: 0x94ef0002  lhu         $t7, 0x2($a3)
    ctx->pc = 0x1bcd68u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_1bcd6c:
    // 0x1bcd6c: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x1bcd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
label_1bcd70:
    // 0x1bcd70: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x1bcd70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bcd74:
    // 0x1bcd74: 0xae0e0024  sw          $t6, 0x24($s0)
    ctx->pc = 0x1bcd74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 14));
label_1bcd78:
    // 0x1bcd78: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1bcd78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1bcd7c:
    // 0x1bcd7c: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x1bcd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_1bcd80:
    // 0x1bcd80: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1bcd80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1bcd84:
    // 0x1bcd84: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1bcd84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bcd88:
    // 0x1bcd88: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1bcd88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_1bcd8c:
    // 0x1bcd8c: 0xae0e002c  sw          $t6, 0x2C($s0)
    ctx->pc = 0x1bcd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 14));
label_1bcd90:
    // 0x1bcd90: 0x90ef0001  lbu         $t7, 0x1($a3)
    ctx->pc = 0x1bcd90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_1bcd94:
    // 0x1bcd94: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1bcd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1bcd98:
    // 0x1bcd98: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x1bcd98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_1bcd9c:
    // 0x1bcd9c: 0x94ee0004  lhu         $t6, 0x4($a3)
    ctx->pc = 0x1bcd9cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_1bcda0:
    // 0x1bcda0: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1bcda0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1bcda4:
    // 0x1bcda4: 0x9e4f0000  lwu         $t7, 0x0($s2)
    ctx->pc = 0x1bcda4u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bcda8:
    // 0x1bcda8: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1bcda8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_1bcdac:
    // 0x1bcdac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcdacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bcdb0:
    // 0x1bcdb0: 0x71eb5b89  pcpyld      $t3, $t7, $t3
    ctx->pc = 0x1bcdb0u;
    SET_GPR_VEC(ctx, 11, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 11)));
label_1bcdb4:
    // 0x1bcdb4: 0x7e2b0010  sq          $t3, 0x10($s1)
    ctx->pc = 0x1bcdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 11));
label_1bcdb8:
    // 0x1bcdb8: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1bcdb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bcdbc:
    // 0x1bcdbc: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1bcdbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_1bcdc0:
    // 0x1bcdc0: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1bcdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
label_1bcdc4:
    // 0x1bcdc4: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x1bcdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_1bcdc8:
    // 0x1bcdc8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1bcdcc:
    if (ctx->pc == 0x1BCDCCu) {
        ctx->pc = 0x1BCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDC8u;
        // 0x1bcdcc: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCDD0u;
        goto label_1bcdd0;
    }
    ctx->pc = 0x1BCDC8u;
    {
        const bool branch_taken_0x1bcdc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDC8u;
        // 0x1bcdcc: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdc8) {
            ctx->pc = 0x1BCDE0u;
            goto label_1bcde0;
        }
    }
    ctx->pc = 0x1BCDD0u;
label_1bcdd0:
    // 0x1bcdd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcdd4:
    // 0x1bcdd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bcdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bcdd8:
    // 0x1bcdd8: 0x1e0f809  jalr        $t7
label_1bcddc:
    if (ctx->pc == 0x1BCDDCu) {
        ctx->pc = 0x1BCDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDD8u;
        // 0x1bcddc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCDE0u;
        goto label_1bcde0;
    }
    ctx->pc = 0x1BCDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BCDE0u);
        ctx->pc = 0x1BCDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDD8u;
        // 0x1bcddc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCDD8u, 0x1BCDE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BCDE0u;
label_1bcde0:
    // 0x1bcde0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bcde0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bcde4:
    // 0x1bcde4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bcde4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bcde8:
    // 0x1bcde8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bcde8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bcdec:
    // 0x1bcdec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bcdecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bcdf0:
    // 0x1bcdf0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bcdf0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bcdf4:
    // 0x1bcdf4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bcdf4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bcdf8:
    // 0x1bcdf8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bcdf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1bcdfc:
    // 0x1bcdfc: 0x3e00008  jr          $ra
label_1bce00:
    if (ctx->pc == 0x1BCE00u) {
        ctx->pc = 0x1BCE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDFCu;
        // 0x1bce00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCE04u;
        goto label_1bce04;
    }
    ctx->pc = 0x1BCDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDFCu;
        // 0x1bce00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCE04u;
label_1bce04:
    // 0x1bce04: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bce04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bce08:
    // 0x1bce08: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_1bce0c:
    if (ctx->pc == 0x1BCE0Cu) {
        ctx->pc = 0x1BCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE08u;
        // 0x1bce0c: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCE10u;
        goto label_1bce10;
    }
    ctx->pc = 0x1BCE08u;
    {
        const bool branch_taken_0x1bce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE08u;
        // 0x1bce0c: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce08) {
            ctx->pc = 0x1BCD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcd0c;
        }
    }
    ctx->pc = 0x1BCE10u;
label_1bce10:
    // 0x1bce10: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bce10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bce14:
    // 0x1bce14: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_1bce18:
    if (ctx->pc == 0x1BCE18u) {
        ctx->pc = 0x1BCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE14u;
        // 0x1bce18: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCE1Cu;
        goto label_1bce1c;
    }
    ctx->pc = 0x1BCE14u;
    {
        const bool branch_taken_0x1bce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE14u;
        // 0x1bce18: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce14) {
            ctx->pc = 0x1BCC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcc9c;
        }
    }
    ctx->pc = 0x1BCE1Cu;
label_1bce1c:
    // 0x1bce1c: 0x0  nop
    ctx->pc = 0x1bce1cu;
    // NOP
    ctx->pc = 0x1bce20u;
}
