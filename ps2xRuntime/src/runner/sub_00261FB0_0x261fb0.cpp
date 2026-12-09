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

// Function: sub_00261FB0
// Address: 0x261fb0 - 0x262200
void sub_00261FB0_0x261fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261FB0_0x261fb0");
#endif

    switch (ctx->pc) {
        case 0x261fb0u: goto label_261fb0;
        case 0x261fb4u: goto label_261fb4;
        case 0x261fb8u: goto label_261fb8;
        case 0x261fbcu: goto label_261fbc;
        case 0x261fc0u: goto label_261fc0;
        case 0x261fc4u: goto label_261fc4;
        case 0x261fc8u: goto label_261fc8;
        case 0x261fccu: goto label_261fcc;
        case 0x261fd0u: goto label_261fd0;
        case 0x261fd4u: goto label_261fd4;
        case 0x261fd8u: goto label_261fd8;
        case 0x261fdcu: goto label_261fdc;
        case 0x261fe0u: goto label_261fe0;
        case 0x261fe4u: goto label_261fe4;
        case 0x261fe8u: goto label_261fe8;
        case 0x261fecu: goto label_261fec;
        case 0x261ff0u: goto label_261ff0;
        case 0x261ff4u: goto label_261ff4;
        case 0x261ff8u: goto label_261ff8;
        case 0x261ffcu: goto label_261ffc;
        case 0x262000u: goto label_262000;
        case 0x262004u: goto label_262004;
        case 0x262008u: goto label_262008;
        case 0x26200cu: goto label_26200c;
        case 0x262010u: goto label_262010;
        case 0x262014u: goto label_262014;
        case 0x262018u: goto label_262018;
        case 0x26201cu: goto label_26201c;
        case 0x262020u: goto label_262020;
        case 0x262024u: goto label_262024;
        case 0x262028u: goto label_262028;
        case 0x26202cu: goto label_26202c;
        case 0x262030u: goto label_262030;
        case 0x262034u: goto label_262034;
        case 0x262038u: goto label_262038;
        case 0x26203cu: goto label_26203c;
        case 0x262040u: goto label_262040;
        case 0x262044u: goto label_262044;
        case 0x262048u: goto label_262048;
        case 0x26204cu: goto label_26204c;
        case 0x262050u: goto label_262050;
        case 0x262054u: goto label_262054;
        case 0x262058u: goto label_262058;
        case 0x26205cu: goto label_26205c;
        case 0x262060u: goto label_262060;
        case 0x262064u: goto label_262064;
        case 0x262068u: goto label_262068;
        case 0x26206cu: goto label_26206c;
        case 0x262070u: goto label_262070;
        case 0x262074u: goto label_262074;
        case 0x262078u: goto label_262078;
        case 0x26207cu: goto label_26207c;
        case 0x262080u: goto label_262080;
        case 0x262084u: goto label_262084;
        case 0x262088u: goto label_262088;
        case 0x26208cu: goto label_26208c;
        case 0x262090u: goto label_262090;
        case 0x262094u: goto label_262094;
        case 0x262098u: goto label_262098;
        case 0x26209cu: goto label_26209c;
        case 0x2620a0u: goto label_2620a0;
        case 0x2620a4u: goto label_2620a4;
        case 0x2620a8u: goto label_2620a8;
        case 0x2620acu: goto label_2620ac;
        case 0x2620b0u: goto label_2620b0;
        case 0x2620b4u: goto label_2620b4;
        case 0x2620b8u: goto label_2620b8;
        case 0x2620bcu: goto label_2620bc;
        case 0x2620c0u: goto label_2620c0;
        case 0x2620c4u: goto label_2620c4;
        case 0x2620c8u: goto label_2620c8;
        case 0x2620ccu: goto label_2620cc;
        case 0x2620d0u: goto label_2620d0;
        case 0x2620d4u: goto label_2620d4;
        case 0x2620d8u: goto label_2620d8;
        case 0x2620dcu: goto label_2620dc;
        case 0x2620e0u: goto label_2620e0;
        case 0x2620e4u: goto label_2620e4;
        case 0x2620e8u: goto label_2620e8;
        case 0x2620ecu: goto label_2620ec;
        case 0x2620f0u: goto label_2620f0;
        case 0x2620f4u: goto label_2620f4;
        case 0x2620f8u: goto label_2620f8;
        case 0x2620fcu: goto label_2620fc;
        case 0x262100u: goto label_262100;
        case 0x262104u: goto label_262104;
        case 0x262108u: goto label_262108;
        case 0x26210cu: goto label_26210c;
        case 0x262110u: goto label_262110;
        case 0x262114u: goto label_262114;
        case 0x262118u: goto label_262118;
        case 0x26211cu: goto label_26211c;
        case 0x262120u: goto label_262120;
        case 0x262124u: goto label_262124;
        case 0x262128u: goto label_262128;
        case 0x26212cu: goto label_26212c;
        case 0x262130u: goto label_262130;
        case 0x262134u: goto label_262134;
        case 0x262138u: goto label_262138;
        case 0x26213cu: goto label_26213c;
        case 0x262140u: goto label_262140;
        case 0x262144u: goto label_262144;
        case 0x262148u: goto label_262148;
        case 0x26214cu: goto label_26214c;
        case 0x262150u: goto label_262150;
        case 0x262154u: goto label_262154;
        case 0x262158u: goto label_262158;
        case 0x26215cu: goto label_26215c;
        case 0x262160u: goto label_262160;
        case 0x262164u: goto label_262164;
        case 0x262168u: goto label_262168;
        case 0x26216cu: goto label_26216c;
        case 0x262170u: goto label_262170;
        case 0x262174u: goto label_262174;
        case 0x262178u: goto label_262178;
        case 0x26217cu: goto label_26217c;
        case 0x262180u: goto label_262180;
        case 0x262184u: goto label_262184;
        case 0x262188u: goto label_262188;
        case 0x26218cu: goto label_26218c;
        case 0x262190u: goto label_262190;
        case 0x262194u: goto label_262194;
        case 0x262198u: goto label_262198;
        case 0x26219cu: goto label_26219c;
        case 0x2621a0u: goto label_2621a0;
        case 0x2621a4u: goto label_2621a4;
        case 0x2621a8u: goto label_2621a8;
        case 0x2621acu: goto label_2621ac;
        case 0x2621b0u: goto label_2621b0;
        case 0x2621b4u: goto label_2621b4;
        case 0x2621b8u: goto label_2621b8;
        case 0x2621bcu: goto label_2621bc;
        case 0x2621c0u: goto label_2621c0;
        case 0x2621c4u: goto label_2621c4;
        case 0x2621c8u: goto label_2621c8;
        case 0x2621ccu: goto label_2621cc;
        case 0x2621d0u: goto label_2621d0;
        case 0x2621d4u: goto label_2621d4;
        case 0x2621d8u: goto label_2621d8;
        case 0x2621dcu: goto label_2621dc;
        case 0x2621e0u: goto label_2621e0;
        case 0x2621e4u: goto label_2621e4;
        case 0x2621e8u: goto label_2621e8;
        case 0x2621ecu: goto label_2621ec;
        case 0x2621f0u: goto label_2621f0;
        case 0x2621f4u: goto label_2621f4;
        case 0x2621f8u: goto label_2621f8;
        case 0x2621fcu: goto label_2621fc;
        default: break;
    }

    ctx->pc = 0x261fb0u;

label_261fb0:
    // 0x261fb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x261fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_261fb4:
    // 0x261fb4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x261fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_261fb8:
    // 0x261fb8: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x261fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_261fbc:
    // 0x261fbc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x261fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_261fc0:
    // 0x261fc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_261fc4:
    // 0x261fc4: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x261fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_261fc8:
    // 0x261fc8: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x261fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_261fcc:
    // 0x261fcc: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x261fccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_261fd0:
    // 0x261fd0: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x261fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_261fd4:
    // 0x261fd4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x261fd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_261fd8:
    // 0x261fd8: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x261fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_261fdc:
    // 0x261fdc: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x261fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_261fe0:
    // 0x261fe0: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x261fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_261fe4:
    // 0x261fe4: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x261fe4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_261fe8:
    // 0x261fe8: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x261fe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_261fec:
    // 0x261fec: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
label_261ff0:
    if (ctx->pc == 0x261FF0u) {
        ctx->pc = 0x261FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FECu;
        // 0x261ff0: 0xe982b  sltu        $s3, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x261FF4u;
        goto label_261ff4;
    }
    ctx->pc = 0x261FECu;
    {
        const bool branch_taken_0x261fec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FECu;
        // 0x261ff0: 0xe982b  sltu        $s3, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261fec) {
            ctx->pc = 0x262124u;
            goto label_262124;
        }
    }
    ctx->pc = 0x261FF4u;
label_261ff4:
    // 0x261ff4: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x261ff4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
label_261ff8:
    // 0x261ff8: 0x51e00014  beql        $t7, $zero, . + 4 + (0x14 << 2)
label_261ffc:
    if (ctx->pc == 0x261FFCu) {
        ctx->pc = 0x261FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FF8u;
        // 0x261ffc: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262000u;
        goto label_262000;
    }
    ctx->pc = 0x261FF8u;
    {
        const bool branch_taken_0x261ff8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x261ff8) {
            ctx->pc = 0x261FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261FF8u;
            // 0x261ffc: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26204Cu;
            goto label_26204c;
        }
    }
    ctx->pc = 0x262000u;
label_262000:
    // 0x262000: 0xc097ece  jal         func_25FB38
label_262004:
    if (ctx->pc == 0x262004u) {
        ctx->pc = 0x262008u;
        goto label_262008;
    }
    ctx->pc = 0x262000u;
    SET_GPR_U32(ctx, 31, 0x262008u);
    ctx->pc = 0x25FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB38u, 0x262000u, 0x262008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262008u;
label_262008:
    // 0x262008: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x262008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26200c:
    // 0x26200c: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x26200cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_262010:
    // 0x262010: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x262010u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262014:
    // 0x262014: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_262018:
    if (ctx->pc == 0x262018u) {
        ctx->pc = 0x26201Cu;
        goto label_26201c;
    }
    ctx->pc = 0x262014u;
    {
        const bool branch_taken_0x262014 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x262014) {
            ctx->pc = 0x26204Cu;
            goto label_26204c;
        }
    }
    ctx->pc = 0x26201Cu;
label_26201c:
    // 0x26201c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x26201cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_262020:
    // 0x262020: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x262020u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_262024:
    // 0x262024: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x262024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_262028:
    // 0x262028: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x262028u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_26202c:
    // 0x26202c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x26202cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_262030:
    // 0x262030: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x262030u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_262034:
    // 0x262034: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x262034u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_262038:
    // 0x262038: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x262038u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_26203c:
    // 0x26203c: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x26203cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_262040:
    // 0x262040: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x262040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_262044:
    // 0x262044: 0x3e00008  jr          $ra
label_262048:
    if (ctx->pc == 0x262048u) {
        ctx->pc = 0x262048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262044u;
        // 0x262048: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26204Cu;
        goto label_26204c;
    }
    ctx->pc = 0x262044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262044u;
        // 0x262048: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26204Cu;
label_26204c:
    // 0x26204c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_262050:
    if (ctx->pc == 0x262050u) {
        ctx->pc = 0x262050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26204Cu;
        // 0x262050: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262054u;
        goto label_262054;
    }
    ctx->pc = 0x26204Cu;
    {
        const bool branch_taken_0x26204c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26204Cu;
        // 0x262050: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26204c) {
            ctx->pc = 0x26205Cu;
            goto label_26205c;
        }
    }
    ctx->pc = 0x262054u;
label_262054:
    // 0x262054: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x262054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_262058:
    // 0x262058: 0x1e2882b  sltu        $s1, $t7, $v0
    ctx->pc = 0x262058u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26205c:
    // 0x26205c: 0xc097f6c  jal         func_25FDB0
label_262060:
    if (ctx->pc == 0x262060u) {
        ctx->pc = 0x262060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26205Cu;
        // 0x262060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262064u;
        goto label_262064;
    }
    ctx->pc = 0x26205Cu;
    SET_GPR_U32(ctx, 31, 0x262064u);
    ctx->pc = 0x262060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26205Cu;
    // 0x262060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FDB0u, 0x26205Cu, 0x262064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262064u;
label_262064:
    // 0x262064: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_262068:
    if (ctx->pc == 0x262068u) {
        ctx->pc = 0x262068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262064u;
        // 0x262068: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26206Cu;
        goto label_26206c;
    }
    ctx->pc = 0x262064u;
    {
        const bool branch_taken_0x262064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x262068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262064u;
        // 0x262068: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262064) {
            ctx->pc = 0x26207Cu;
            goto label_26207c;
        }
    }
    ctx->pc = 0x26206Cu;
label_26206c:
    // 0x26206c: 0x12600056  beqz        $s3, . + 4 + (0x56 << 2)
label_262070:
    if (ctx->pc == 0x262070u) {
        ctx->pc = 0x262070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26206Cu;
        // 0x262070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262074u;
        goto label_262074;
    }
    ctx->pc = 0x26206Cu;
    {
        const bool branch_taken_0x26206c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x262070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26206Cu;
        // 0x262070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26206c) {
            ctx->pc = 0x2621C8u;
            goto label_2621c8;
        }
    }
    ctx->pc = 0x262074u;
label_262074:
    // 0x262074: 0xc0988fe  jal         func_2623F8
label_262078:
    if (ctx->pc == 0x262078u) {
        ctx->pc = 0x262078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262074u;
        // 0x262078: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26207Cu;
        goto label_26207c;
    }
    ctx->pc = 0x262074u;
    SET_GPR_U32(ctx, 31, 0x26207Cu);
    ctx->pc = 0x262078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262074u;
    // 0x262078: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623F8u, 0x262074u, 0x26207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26207Cu;
label_26207c:
    // 0x26207c: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
label_262080:
    if (ctx->pc == 0x262080u) {
        ctx->pc = 0x262080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26207Cu;
        // 0x262080: 0x920f0034  lbu         $t7, 0x34($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262084u;
        goto label_262084;
    }
    ctx->pc = 0x26207Cu;
    {
        const bool branch_taken_0x26207c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x26207c) {
            ctx->pc = 0x262080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26207Cu;
            // 0x262080: 0x920f0034  lbu         $t7, 0x34($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262090u;
            goto label_262090;
        }
    }
    ctx->pc = 0x262084u;
label_262084:
    // 0x262084: 0x52200028  beql        $s1, $zero, . + 4 + (0x28 << 2)
label_262088:
    if (ctx->pc == 0x262088u) {
        ctx->pc = 0x262088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262084u;
        // 0x262088: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26208Cu;
        goto label_26208c;
    }
    ctx->pc = 0x262084u;
    {
        const bool branch_taken_0x262084 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x262084) {
            ctx->pc = 0x262088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262084u;
            // 0x262088: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262128u;
            goto label_262128;
        }
    }
    ctx->pc = 0x26208Cu;
label_26208c:
    // 0x26208c: 0x920f0034  lbu         $t7, 0x34($s0)
    ctx->pc = 0x26208cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
label_262090:
    // 0x262090: 0x11e00049  beqz        $t7, . + 4 + (0x49 << 2)
label_262094:
    if (ctx->pc == 0x262094u) {
        ctx->pc = 0x262094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262090u;
        // 0x262094: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262098u;
        goto label_262098;
    }
    ctx->pc = 0x262090u;
    {
        const bool branch_taken_0x262090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262090u;
        // 0x262094: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262090) {
            ctx->pc = 0x2621B8u;
            goto label_2621b8;
        }
    }
    ctx->pc = 0x262098u;
label_262098:
    // 0x262098: 0xc07b692  jal         func_1EDA48
label_26209c:
    if (ctx->pc == 0x26209Cu) {
        ctx->pc = 0x26209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262098u;
        // 0x26209c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620A0u;
        goto label_2620a0;
    }
    ctx->pc = 0x262098u;
    SET_GPR_U32(ctx, 31, 0x2620A0u);
    ctx->pc = 0x26209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262098u;
    // 0x26209c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x262098u, 0x2620A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620A0u;
label_2620a0:
    // 0x2620a0: 0xc0973d6  jal         func_25CF58
label_2620a4:
    if (ctx->pc == 0x2620A4u) {
        ctx->pc = 0x2620A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620A0u;
        // 0x2620a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620A8u;
        goto label_2620a8;
    }
    ctx->pc = 0x2620A0u;
    SET_GPR_U32(ctx, 31, 0x2620A8u);
    ctx->pc = 0x2620A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2620A0u;
    // 0x2620a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF58u, 0x2620A0u, 0x2620A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620A8u;
label_2620a8:
    // 0x2620a8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2620a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2620ac:
    // 0x2620ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2620acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2620b0:
    // 0x2620b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2620b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2620b4:
    // 0x2620b4: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x2620b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_2620b8:
    // 0x2620b8: 0x40f809  jalr        $v0
label_2620bc:
    if (ctx->pc == 0x2620BCu) {
        ctx->pc = 0x2620BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620B8u;
        // 0x2620bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620C0u;
        goto label_2620c0;
    }
    ctx->pc = 0x2620B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2620C0u);
        ctx->pc = 0x2620BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620B8u;
        // 0x2620bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2620B8u, 0x2620C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2620C0u;
label_2620c0:
    // 0x2620c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2620c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2620c4:
    // 0x2620c4: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
label_2620c8:
    if (ctx->pc == 0x2620C8u) {
        ctx->pc = 0x2620C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620C4u;
        // 0x2620c8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620CCu;
        goto label_2620cc;
    }
    ctx->pc = 0x2620C4u;
    {
        const bool branch_taken_0x2620c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2620c4) {
            ctx->pc = 0x2620C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2620C4u;
            // 0x2620c8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262130u;
            goto label_262130;
        }
    }
    ctx->pc = 0x2620CCu;
label_2620cc:
    // 0x2620cc: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x2620ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_2620d0:
    // 0x2620d0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x2620d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2620d4:
    // 0x2620d4: 0xc07c894  jal         func_1F2250
label_2620d8:
    if (ctx->pc == 0x2620D8u) {
        ctx->pc = 0x2620D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620D4u;
        // 0x2620d8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620DCu;
        goto label_2620dc;
    }
    ctx->pc = 0x2620D4u;
    SET_GPR_U32(ctx, 31, 0x2620DCu);
    ctx->pc = 0x2620D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2620D4u;
    // 0x2620d8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2250u, 0x2620D4u, 0x2620DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620DCu;
label_2620dc:
    // 0x2620dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2620dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2620e0:
    // 0x2620e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2620e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2620e4:
    // 0x2620e4: 0x1aa0000d  blez        $s5, . + 4 + (0xD << 2)
label_2620e8:
    if (ctx->pc == 0x2620E8u) {
        ctx->pc = 0x2620E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620E4u;
        // 0x2620e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620ECu;
        goto label_2620ec;
    }
    ctx->pc = 0x2620E4u;
    {
        const bool branch_taken_0x2620e4 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x2620E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620E4u;
        // 0x2620e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620e4) {
            ctx->pc = 0x26211Cu;
            goto label_26211c;
        }
    }
    ctx->pc = 0x2620ECu;
label_2620ec:
    // 0x2620ec: 0xc097f44  jal         func_25FD10
label_2620f0:
    if (ctx->pc == 0x2620F0u) {
        ctx->pc = 0x2620F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620ECu;
        // 0x2620f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620F4u;
        goto label_2620f4;
    }
    ctx->pc = 0x2620ECu;
    SET_GPR_U32(ctx, 31, 0x2620F4u);
    ctx->pc = 0x2620F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2620ECu;
    // 0x2620f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FD10u, 0x2620ECu, 0x2620F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620F4u;
label_2620f4:
    // 0x2620f4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
label_2620f8:
    if (ctx->pc == 0x2620F8u) {
        ctx->pc = 0x2620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620F4u;
        // 0x2620f8: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2620FCu;
        goto label_2620fc;
    }
    ctx->pc = 0x2620F4u;
    {
        const bool branch_taken_0x2620f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620F4u;
        // 0x2620f8: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620f4) {
            ctx->pc = 0x262100u;
            goto label_262100;
        }
    }
    ctx->pc = 0x2620FCu;
label_2620fc:
    // 0x2620fc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2620fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_262100:
    // 0x262100: 0x122823  negu        $a1, $s2
    ctx->pc = 0x262100u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
label_262104:
    // 0x262104: 0x90540000  lbu         $s4, 0x0($v0)
    ctx->pc = 0x262104u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_262108:
    // 0x262108: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x262108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_26210c:
    // 0x26210c: 0xa0282d  daddu       $a1, $a1, $zero
    ctx->pc = 0x26210cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_262110:
    // 0x262110: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x262110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262114:
    // 0x262114: 0xc07c8a4  jal         func_1F2290
label_262118:
    if (ctx->pc == 0x262118u) {
        ctx->pc = 0x262118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262114u;
        // 0x262118: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26211Cu;
        goto label_26211c;
    }
    ctx->pc = 0x262114u;
    SET_GPR_U32(ctx, 31, 0x26211Cu);
    ctx->pc = 0x262118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262114u;
    // 0x262118: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x262114u, 0x26211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26211Cu;
label_26211c:
    // 0x26211c: 0xc07b60a  jal         func_1ED828
label_262120:
    if (ctx->pc == 0x262120u) {
        ctx->pc = 0x262120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26211Cu;
        // 0x262120: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262124u;
        goto label_262124;
    }
    ctx->pc = 0x26211Cu;
    SET_GPR_U32(ctx, 31, 0x262124u);
    ctx->pc = 0x262120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26211Cu;
    // 0x262120: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26211Cu, 0x262124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262124u;
label_262124:
    // 0x262124: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x262124u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_262128:
    // 0x262128: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
label_26212c:
    if (ctx->pc == 0x26212Cu) {
        ctx->pc = 0x26212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262128u;
        // 0x26212c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262130u;
        goto label_262130;
    }
    ctx->pc = 0x262128u;
    {
        const bool branch_taken_0x262128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262128u;
        // 0x26212c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262128) {
            ctx->pc = 0x262020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262020;
        }
    }
    ctx->pc = 0x262130u;
label_262130:
    // 0x262130: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x262130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_262134:
    // 0x262134: 0x24cf000f  addiu       $t7, $a2, 0xF
    ctx->pc = 0x262134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
label_262138:
    // 0x262138: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x262138u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_26213c:
    // 0x26213c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x26213cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_262140:
    // 0x262140: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x262140u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_262144:
    // 0x262144: 0xc07c894  jal         func_1F2250
label_262148:
    if (ctx->pc == 0x262148u) {
        ctx->pc = 0x262148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262144u;
        // 0x262148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26214Cu;
        goto label_26214c;
    }
    ctx->pc = 0x262144u;
    SET_GPR_U32(ctx, 31, 0x26214Cu);
    ctx->pc = 0x262148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262144u;
    // 0x262148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2250u, 0x262144u, 0x26214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26214Cu;
label_26214c:
    // 0x26214c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26214cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_262150:
    // 0x262150: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x262150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_262154:
    // 0x262154: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x262154u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_262158:
    // 0x262158: 0x3a23821  addu        $a3, $sp, $v0
    ctx->pc = 0x262158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_26215c:
    // 0x26215c: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x26215cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_262160:
    // 0x262160: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x262160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_262164:
    // 0x262164: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x262164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_262168:
    // 0x262168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26216c:
    // 0x26216c: 0x12a5021  addu        $t2, $t1, $t2
    ctx->pc = 0x26216cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_262170:
    // 0x262170: 0x27c80010  addiu       $t0, $fp, 0x10
    ctx->pc = 0x262170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_262174:
    // 0x262174: 0x27cb0014  addiu       $t3, $fp, 0x14
    ctx->pc = 0x262174u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
label_262178:
    // 0x262178: 0x40f809  jalr        $v0
label_26217c:
    if (ctx->pc == 0x26217Cu) {
        ctx->pc = 0x26217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262178u;
        // 0x26217c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262180u;
        goto label_262180;
    }
    ctx->pc = 0x262178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262180u);
        ctx->pc = 0x26217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262178u;
        // 0x26217c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262178u, 0x262180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262180u;
label_262180:
    // 0x262180: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_262184:
    if (ctx->pc == 0x262184u) {
        ctx->pc = 0x262184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262180u;
        // 0x262184: 0x122823  negu        $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262188u;
        goto label_262188;
    }
    ctx->pc = 0x262180u;
    {
        const bool branch_taken_0x262180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x262184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262180u;
        // 0x262184: 0x122823  negu        $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262180) {
            ctx->pc = 0x262198u;
            goto label_262198;
        }
    }
    ctx->pc = 0x262188u;
label_262188:
    // 0x262188: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x262188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_26218c:
    // 0x26218c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x26218cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_262190:
    // 0x262190: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_262194:
    if (ctx->pc == 0x262194u) {
        ctx->pc = 0x262194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262190u;
        // 0x262194: 0x1eea823  subu        $s5, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262198u;
        goto label_262198;
    }
    ctx->pc = 0x262190u;
    {
        const bool branch_taken_0x262190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262190u;
        // 0x262194: 0x1eea823  subu        $s5, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262190) {
            ctx->pc = 0x2620E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2620e4;
        }
    }
    ctx->pc = 0x262198u;
label_262198:
    // 0x262198: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x262198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_26219c:
    // 0x26219c: 0xa0282d  daddu       $a1, $a1, $zero
    ctx->pc = 0x26219cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2621a0:
    // 0x2621a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2621a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2621a4:
    // 0x2621a4: 0xc07c8a4  jal         func_1F2290
label_2621a8:
    if (ctx->pc == 0x2621A8u) {
        ctx->pc = 0x2621A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621A4u;
        // 0x2621a8: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2621ACu;
        goto label_2621ac;
    }
    ctx->pc = 0x2621A4u;
    SET_GPR_U32(ctx, 31, 0x2621ACu);
    ctx->pc = 0x2621A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621A4u;
    // 0x2621a8: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x2621A4u, 0x2621ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621ACu;
label_2621ac:
    // 0x2621ac: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_2621b0:
    if (ctx->pc == 0x2621B0u) {
        ctx->pc = 0x2621B4u;
        goto label_2621b4;
    }
    ctx->pc = 0x2621ACu;
    {
        const bool branch_taken_0x2621ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2621ac) {
            ctx->pc = 0x2620E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2620e4;
        }
    }
    ctx->pc = 0x2621B4u;
label_2621b4:
    // 0x2621b4: 0x0  nop
    ctx->pc = 0x2621b4u;
    // NOP
label_2621b8:
    // 0x2621b8: 0xc07b672  jal         func_1ED9C8
label_2621bc:
    if (ctx->pc == 0x2621BCu) {
        ctx->pc = 0x2621BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621B8u;
        // 0x2621bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2621C0u;
        goto label_2621c0;
    }
    ctx->pc = 0x2621B8u;
    SET_GPR_U32(ctx, 31, 0x2621C0u);
    ctx->pc = 0x2621BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621B8u;
    // 0x2621bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x2621B8u, 0x2621C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621C0u;
label_2621c0:
    // 0x2621c0: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_2621c4:
    if (ctx->pc == 0x2621C4u) {
        ctx->pc = 0x2621C8u;
        goto label_2621c8;
    }
    ctx->pc = 0x2621C0u;
    {
        const bool branch_taken_0x2621c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2621c0) {
            ctx->pc = 0x2620A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2620a0;
        }
    }
    ctx->pc = 0x2621C8u;
label_2621c8:
    // 0x2621c8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x2621c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2621cc:
    // 0x2621cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2621ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2621d0:
    // 0x2621d0: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x2621d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2621d4:
    // 0x2621d4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2621d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2621d8:
    // 0x2621d8: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x2621d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_2621dc:
    // 0x2621dc: 0xc07c8a4  jal         func_1F2290
label_2621e0:
    if (ctx->pc == 0x2621E0u) {
        ctx->pc = 0x2621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621DCu;
        // 0x2621e0: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2621E4u;
        goto label_2621e4;
    }
    ctx->pc = 0x2621DCu;
    SET_GPR_U32(ctx, 31, 0x2621E4u);
    ctx->pc = 0x2621E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621DCu;
    // 0x2621e0: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x2621DCu, 0x2621E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621E4u;
label_2621e4:
    // 0x2621e4: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_2621e8:
    if (ctx->pc == 0x2621E8u) {
        ctx->pc = 0x2621ECu;
        goto label_2621ec;
    }
    ctx->pc = 0x2621E4u;
    {
        const bool branch_taken_0x2621e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2621e4) {
            ctx->pc = 0x26207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26207c;
        }
    }
    ctx->pc = 0x2621ECu;
label_2621ec:
    // 0x2621ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2621ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2621f0:
    // 0x2621f0: 0xc07b60a  jal         func_1ED828
label_2621f4:
    if (ctx->pc == 0x2621F4u) {
        ctx->pc = 0x2621F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621F0u;
        // 0x2621f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2621F8u;
        goto label_2621f8;
    }
    ctx->pc = 0x2621F0u;
    SET_GPR_U32(ctx, 31, 0x2621F8u);
    ctx->pc = 0x2621F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621F0u;
    // 0x2621f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2621F0u, 0x2621F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621F8u;
label_2621f8:
    // 0x2621f8: 0xc07e820  jal         func_1FA080
label_2621fc:
    if (ctx->pc == 0x2621FCu) {
        ctx->pc = 0x2621FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621F8u;
        // 0x2621fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262200u;
        goto label_fallthrough_0x2621f8;
    }
    ctx->pc = 0x2621F8u;
    SET_GPR_U32(ctx, 31, 0x262200u);
    ctx->pc = 0x2621FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621F8u;
    // 0x2621fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2621F8u, 0x262200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x2621f8:
    ctx->pc = 0x262200u;
}
