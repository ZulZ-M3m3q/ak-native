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

// Function: sub_001FBC98
// Address: 0x1fbc98 - 0x1fbfe8
void sub_001FBC98_0x1fbc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBC98_0x1fbc98");
#endif

    switch (ctx->pc) {
        case 0x1fbc98u: goto label_1fbc98;
        case 0x1fbc9cu: goto label_1fbc9c;
        case 0x1fbca0u: goto label_1fbca0;
        case 0x1fbca4u: goto label_1fbca4;
        case 0x1fbca8u: goto label_1fbca8;
        case 0x1fbcacu: goto label_1fbcac;
        case 0x1fbcb0u: goto label_1fbcb0;
        case 0x1fbcb4u: goto label_1fbcb4;
        case 0x1fbcb8u: goto label_1fbcb8;
        case 0x1fbcbcu: goto label_1fbcbc;
        case 0x1fbcc0u: goto label_1fbcc0;
        case 0x1fbcc4u: goto label_1fbcc4;
        case 0x1fbcc8u: goto label_1fbcc8;
        case 0x1fbcccu: goto label_1fbccc;
        case 0x1fbcd0u: goto label_1fbcd0;
        case 0x1fbcd4u: goto label_1fbcd4;
        case 0x1fbcd8u: goto label_1fbcd8;
        case 0x1fbcdcu: goto label_1fbcdc;
        case 0x1fbce0u: goto label_1fbce0;
        case 0x1fbce4u: goto label_1fbce4;
        case 0x1fbce8u: goto label_1fbce8;
        case 0x1fbcecu: goto label_1fbcec;
        case 0x1fbcf0u: goto label_1fbcf0;
        case 0x1fbcf4u: goto label_1fbcf4;
        case 0x1fbcf8u: goto label_1fbcf8;
        case 0x1fbcfcu: goto label_1fbcfc;
        case 0x1fbd00u: goto label_1fbd00;
        case 0x1fbd04u: goto label_1fbd04;
        case 0x1fbd08u: goto label_1fbd08;
        case 0x1fbd0cu: goto label_1fbd0c;
        case 0x1fbd10u: goto label_1fbd10;
        case 0x1fbd14u: goto label_1fbd14;
        case 0x1fbd18u: goto label_1fbd18;
        case 0x1fbd1cu: goto label_1fbd1c;
        case 0x1fbd20u: goto label_1fbd20;
        case 0x1fbd24u: goto label_1fbd24;
        case 0x1fbd28u: goto label_1fbd28;
        case 0x1fbd2cu: goto label_1fbd2c;
        case 0x1fbd30u: goto label_1fbd30;
        case 0x1fbd34u: goto label_1fbd34;
        case 0x1fbd38u: goto label_1fbd38;
        case 0x1fbd3cu: goto label_1fbd3c;
        case 0x1fbd40u: goto label_1fbd40;
        case 0x1fbd44u: goto label_1fbd44;
        case 0x1fbd48u: goto label_1fbd48;
        case 0x1fbd4cu: goto label_1fbd4c;
        case 0x1fbd50u: goto label_1fbd50;
        case 0x1fbd54u: goto label_1fbd54;
        case 0x1fbd58u: goto label_1fbd58;
        case 0x1fbd5cu: goto label_1fbd5c;
        case 0x1fbd60u: goto label_1fbd60;
        case 0x1fbd64u: goto label_1fbd64;
        case 0x1fbd68u: goto label_1fbd68;
        case 0x1fbd6cu: goto label_1fbd6c;
        case 0x1fbd70u: goto label_1fbd70;
        case 0x1fbd74u: goto label_1fbd74;
        case 0x1fbd78u: goto label_1fbd78;
        case 0x1fbd7cu: goto label_1fbd7c;
        case 0x1fbd80u: goto label_1fbd80;
        case 0x1fbd84u: goto label_1fbd84;
        case 0x1fbd88u: goto label_1fbd88;
        case 0x1fbd8cu: goto label_1fbd8c;
        case 0x1fbd90u: goto label_1fbd90;
        case 0x1fbd94u: goto label_1fbd94;
        case 0x1fbd98u: goto label_1fbd98;
        case 0x1fbd9cu: goto label_1fbd9c;
        case 0x1fbda0u: goto label_1fbda0;
        case 0x1fbda4u: goto label_1fbda4;
        case 0x1fbda8u: goto label_1fbda8;
        case 0x1fbdacu: goto label_1fbdac;
        case 0x1fbdb0u: goto label_1fbdb0;
        case 0x1fbdb4u: goto label_1fbdb4;
        case 0x1fbdb8u: goto label_1fbdb8;
        case 0x1fbdbcu: goto label_1fbdbc;
        case 0x1fbdc0u: goto label_1fbdc0;
        case 0x1fbdc4u: goto label_1fbdc4;
        case 0x1fbdc8u: goto label_1fbdc8;
        case 0x1fbdccu: goto label_1fbdcc;
        case 0x1fbdd0u: goto label_1fbdd0;
        case 0x1fbdd4u: goto label_1fbdd4;
        case 0x1fbdd8u: goto label_1fbdd8;
        case 0x1fbddcu: goto label_1fbddc;
        case 0x1fbde0u: goto label_1fbde0;
        case 0x1fbde4u: goto label_1fbde4;
        case 0x1fbde8u: goto label_1fbde8;
        case 0x1fbdecu: goto label_1fbdec;
        case 0x1fbdf0u: goto label_1fbdf0;
        case 0x1fbdf4u: goto label_1fbdf4;
        case 0x1fbdf8u: goto label_1fbdf8;
        case 0x1fbdfcu: goto label_1fbdfc;
        case 0x1fbe00u: goto label_1fbe00;
        case 0x1fbe04u: goto label_1fbe04;
        case 0x1fbe08u: goto label_1fbe08;
        case 0x1fbe0cu: goto label_1fbe0c;
        case 0x1fbe10u: goto label_1fbe10;
        case 0x1fbe14u: goto label_1fbe14;
        case 0x1fbe18u: goto label_1fbe18;
        case 0x1fbe1cu: goto label_1fbe1c;
        case 0x1fbe20u: goto label_1fbe20;
        case 0x1fbe24u: goto label_1fbe24;
        case 0x1fbe28u: goto label_1fbe28;
        case 0x1fbe2cu: goto label_1fbe2c;
        case 0x1fbe30u: goto label_1fbe30;
        case 0x1fbe34u: goto label_1fbe34;
        case 0x1fbe38u: goto label_1fbe38;
        case 0x1fbe3cu: goto label_1fbe3c;
        case 0x1fbe40u: goto label_1fbe40;
        case 0x1fbe44u: goto label_1fbe44;
        case 0x1fbe48u: goto label_1fbe48;
        case 0x1fbe4cu: goto label_1fbe4c;
        case 0x1fbe50u: goto label_1fbe50;
        case 0x1fbe54u: goto label_1fbe54;
        case 0x1fbe58u: goto label_1fbe58;
        case 0x1fbe5cu: goto label_1fbe5c;
        case 0x1fbe60u: goto label_1fbe60;
        case 0x1fbe64u: goto label_1fbe64;
        case 0x1fbe68u: goto label_1fbe68;
        case 0x1fbe6cu: goto label_1fbe6c;
        case 0x1fbe70u: goto label_1fbe70;
        case 0x1fbe74u: goto label_1fbe74;
        case 0x1fbe78u: goto label_1fbe78;
        case 0x1fbe7cu: goto label_1fbe7c;
        case 0x1fbe80u: goto label_1fbe80;
        case 0x1fbe84u: goto label_1fbe84;
        case 0x1fbe88u: goto label_1fbe88;
        case 0x1fbe8cu: goto label_1fbe8c;
        case 0x1fbe90u: goto label_1fbe90;
        case 0x1fbe94u: goto label_1fbe94;
        case 0x1fbe98u: goto label_1fbe98;
        case 0x1fbe9cu: goto label_1fbe9c;
        case 0x1fbea0u: goto label_1fbea0;
        case 0x1fbea4u: goto label_1fbea4;
        case 0x1fbea8u: goto label_1fbea8;
        case 0x1fbeacu: goto label_1fbeac;
        case 0x1fbeb0u: goto label_1fbeb0;
        case 0x1fbeb4u: goto label_1fbeb4;
        case 0x1fbeb8u: goto label_1fbeb8;
        case 0x1fbebcu: goto label_1fbebc;
        case 0x1fbec0u: goto label_1fbec0;
        case 0x1fbec4u: goto label_1fbec4;
        case 0x1fbec8u: goto label_1fbec8;
        case 0x1fbeccu: goto label_1fbecc;
        case 0x1fbed0u: goto label_1fbed0;
        case 0x1fbed4u: goto label_1fbed4;
        case 0x1fbed8u: goto label_1fbed8;
        case 0x1fbedcu: goto label_1fbedc;
        case 0x1fbee0u: goto label_1fbee0;
        case 0x1fbee4u: goto label_1fbee4;
        case 0x1fbee8u: goto label_1fbee8;
        case 0x1fbeecu: goto label_1fbeec;
        case 0x1fbef0u: goto label_1fbef0;
        case 0x1fbef4u: goto label_1fbef4;
        case 0x1fbef8u: goto label_1fbef8;
        case 0x1fbefcu: goto label_1fbefc;
        case 0x1fbf00u: goto label_1fbf00;
        case 0x1fbf04u: goto label_1fbf04;
        case 0x1fbf08u: goto label_1fbf08;
        case 0x1fbf0cu: goto label_1fbf0c;
        case 0x1fbf10u: goto label_1fbf10;
        case 0x1fbf14u: goto label_1fbf14;
        case 0x1fbf18u: goto label_1fbf18;
        case 0x1fbf1cu: goto label_1fbf1c;
        case 0x1fbf20u: goto label_1fbf20;
        case 0x1fbf24u: goto label_1fbf24;
        case 0x1fbf28u: goto label_1fbf28;
        case 0x1fbf2cu: goto label_1fbf2c;
        case 0x1fbf30u: goto label_1fbf30;
        case 0x1fbf34u: goto label_1fbf34;
        case 0x1fbf38u: goto label_1fbf38;
        case 0x1fbf3cu: goto label_1fbf3c;
        case 0x1fbf40u: goto label_1fbf40;
        case 0x1fbf44u: goto label_1fbf44;
        case 0x1fbf48u: goto label_1fbf48;
        case 0x1fbf4cu: goto label_1fbf4c;
        case 0x1fbf50u: goto label_1fbf50;
        case 0x1fbf54u: goto label_1fbf54;
        case 0x1fbf58u: goto label_1fbf58;
        case 0x1fbf5cu: goto label_1fbf5c;
        case 0x1fbf60u: goto label_1fbf60;
        case 0x1fbf64u: goto label_1fbf64;
        case 0x1fbf68u: goto label_1fbf68;
        case 0x1fbf6cu: goto label_1fbf6c;
        case 0x1fbf70u: goto label_1fbf70;
        case 0x1fbf74u: goto label_1fbf74;
        case 0x1fbf78u: goto label_1fbf78;
        case 0x1fbf7cu: goto label_1fbf7c;
        case 0x1fbf80u: goto label_1fbf80;
        case 0x1fbf84u: goto label_1fbf84;
        case 0x1fbf88u: goto label_1fbf88;
        case 0x1fbf8cu: goto label_1fbf8c;
        case 0x1fbf90u: goto label_1fbf90;
        case 0x1fbf94u: goto label_1fbf94;
        case 0x1fbf98u: goto label_1fbf98;
        case 0x1fbf9cu: goto label_1fbf9c;
        case 0x1fbfa0u: goto label_1fbfa0;
        case 0x1fbfa4u: goto label_1fbfa4;
        case 0x1fbfa8u: goto label_1fbfa8;
        case 0x1fbfacu: goto label_1fbfac;
        case 0x1fbfb0u: goto label_1fbfb0;
        case 0x1fbfb4u: goto label_1fbfb4;
        case 0x1fbfb8u: goto label_1fbfb8;
        case 0x1fbfbcu: goto label_1fbfbc;
        case 0x1fbfc0u: goto label_1fbfc0;
        case 0x1fbfc4u: goto label_1fbfc4;
        case 0x1fbfc8u: goto label_1fbfc8;
        case 0x1fbfccu: goto label_1fbfcc;
        case 0x1fbfd0u: goto label_1fbfd0;
        case 0x1fbfd4u: goto label_1fbfd4;
        case 0x1fbfd8u: goto label_1fbfd8;
        case 0x1fbfdcu: goto label_1fbfdc;
        case 0x1fbfe0u: goto label_1fbfe0;
        case 0x1fbfe4u: goto label_1fbfe4;
        default: break;
    }

    ctx->pc = 0x1fbc98u;

label_1fbc98:
    // 0x1fbc98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1fbc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1fbc9c:
    // 0x1fbc9c: 0x3c0e001f  lui         $t6, 0x1F
    ctx->pc = 0x1fbc9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)31 << 16));
label_1fbca0:
    // 0x1fbca0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1fbca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1fbca4:
    // 0x1fbca4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1fbca4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1fbca8:
    // 0x1fbca8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1fbca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_1fbcac:
    // 0x1fbcac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1fbcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1fbcb0:
    // 0x1fbcb0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1fbcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1fbcb4:
    // 0x1fbcb4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1fbcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1fbcb8:
    // 0x1fbcb8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1fbcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1fbcbc:
    // 0x1fbcbc: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1fbcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_1fbcc0:
    // 0x1fbcc0: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1fbcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
label_1fbcc4:
    // 0x1fbcc4: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1fbcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
label_1fbcc8:
    // 0x1fbcc8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1fbcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_1fbccc:
    // 0x1fbccc: 0xdc8d0010  ld          $t5, 0x10($a0)
    ctx->pc = 0x1fbcccu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_1fbcd0:
    // 0x1fbcd0: 0xd7afa  dsrl        $t7, $t5, 11
    ctx->pc = 0x1fbcd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) >> 11);
label_1fbcd4:
    // 0x1fbcd4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1fbcd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_1fbcd8:
    // 0x1fbcd8: 0xf883c  dsll32      $s1, $t7, 0
    ctx->pc = 0x1fbcd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) << (32 + 0));
label_1fbcdc:
    // 0x1fbcdc: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1fbcdcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
label_1fbce0:
    // 0x1fbce0: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
label_1fbce4:
    if (ctx->pc == 0x1FBCE4u) {
        ctx->pc = 0x1FBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBCE0u;
        // 0x1fbce4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBCE8u;
        goto label_1fbce8;
    }
    ctx->pc = 0x1FBCE0u;
    {
        const bool branch_taken_0x1fbce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBCE0u;
        // 0x1fbce4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbce0) {
            ctx->pc = 0x1FBD84u;
            goto label_1fbd84;
        }
    }
    ctx->pc = 0x1FBCE8u;
label_1fbce8:
    // 0x1fbce8: 0xd787a  dsrl        $t7, $t5, 1
    ctx->pc = 0x1fbce8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) >> 1);
label_1fbcec:
    // 0x1fbcec: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fbcecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1fbcf0:
    // 0x1fbcf0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fbcf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fbcf4:
    // 0x1fbcf4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fbcf4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fbcf8:
    // 0x1fbcf8: 0x11e000b7  beqz        $t7, . + 4 + (0xB7 << 2)
label_1fbcfc:
    if (ctx->pc == 0x1FBCFCu) {
        ctx->pc = 0x1FBD00u;
        goto label_1fbd00;
    }
    ctx->pc = 0x1FBCF8u;
    {
        const bool branch_taken_0x1fbcf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbcf8) {
            ctx->pc = 0x1FBFD8u;
            goto label_1fbfd8;
        }
    }
    ctx->pc = 0x1FBD00u;
label_1fbd00:
    // 0x1fbd00: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1fbd00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1fbd04:
    // 0x1fbd04: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fbd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbd08:
    // 0x1fbd08: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1fbd0c:
    if (ctx->pc == 0x1FBD0Cu) {
        ctx->pc = 0x1FBD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD08u;
        // 0x1fbd0c: 0x11703c  dsll32      $t6, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD10u;
        goto label_1fbd10;
    }
    ctx->pc = 0x1FBD08u;
    {
        const bool branch_taken_0x1fbd08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD08u;
        // 0x1fbd0c: 0x11703c  dsll32      $t6, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd08) {
            ctx->pc = 0x1FBD30u;
            goto label_1fbd30;
        }
    }
    ctx->pc = 0x1FBD10u;
label_1fbd10:
    // 0x1fbd10: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1fbd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbd14:
    // 0x1fbd14: 0xc07ecca  jal         func_1FB328
label_1fbd18:
    if (ctx->pc == 0x1FBD18u) {
        ctx->pc = 0x1FBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD14u;
        // 0x1fbd18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD1Cu;
        goto label_1fbd1c;
    }
    ctx->pc = 0x1FBD14u;
    SET_GPR_U32(ctx, 31, 0x1FBD1Cu);
    ctx->pc = 0x1FBD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBD14u;
    // 0x1fbd18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB328u, 0x1FBD14u, 0x1FBD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD1Cu;
label_1fbd1c:
    // 0x1fbd1c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1fbd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1fbd20:
    // 0x1fbd20: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fbd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbd24:
    // 0x1fbd24: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_1fbd28:
    if (ctx->pc == 0x1FBD28u) {
        ctx->pc = 0x1FBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD24u;
        // 0x1fbd28: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD2Cu;
        goto label_1fbd2c;
    }
    ctx->pc = 0x1FBD24u;
    {
        const bool branch_taken_0x1fbd24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD24u;
        // 0x1fbd28: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd24) {
            ctx->pc = 0x1FBD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbd10;
        }
    }
    ctx->pc = 0x1FBD2Cu;
label_1fbd2c:
    // 0x1fbd2c: 0x11703c  dsll32      $t6, $s1, 0
    ctx->pc = 0x1fbd2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) << (32 + 0));
label_1fbd30:
    // 0x1fbd30: 0xdeaf0010  ld          $t7, 0x10($s5)
    ctx->pc = 0x1fbd30u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 21), 16)));
label_1fbd34:
    // 0x1fbd34: 0x3c0d001f  lui         $t5, 0x1F
    ctx->pc = 0x1fbd34u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)31 << 16));
label_1fbd38:
    // 0x1fbd38: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1fbd38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fbd3c:
    // 0x1fbd3c: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1fbd3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
label_1fbd40:
    // 0x1fbd40: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1fbd40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
label_1fbd44:
    // 0x1fbd44: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x1fbd44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
label_1fbd48:
    // 0x1fbd48: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x1fbd48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
label_1fbd4c:
    // 0x1fbd4c: 0x356b07ff  ori         $t3, $t3, 0x7FF
    ctx->pc = 0x1fbd4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2047);
label_1fbd50:
    // 0x1fbd50: 0xe72f8  dsll        $t6, $t6, 11
    ctx->pc = 0x1fbd50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 11);
label_1fbd54:
    // 0x1fbd54: 0x1eb6024  and         $t4, $t7, $t3
    ctx->pc = 0x1fbd54u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
label_1fbd58:
    // 0x1fbd58: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1fbd58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
label_1fbd5c:
    // 0x1fbd5c: 0xc7afa  dsrl        $t7, $t4, 11
    ctx->pc = 0x1fbd5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) >> 11);
label_1fbd60:
    // 0x1fbd60: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1fbd60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
label_1fbd64:
    // 0x1fbd64: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fbd64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fbd68:
    // 0x1fbd68: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fbd68u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fbd6c:
    // 0x1fbd6c: 0x11f10003  beq         $t7, $s1, . + 4 + (0x3 << 2)
label_1fbd70:
    if (ctx->pc == 0x1FBD70u) {
        ctx->pc = 0x1FBD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD6Cu;
        // 0x1fbd70: 0xfeac0010  sd          $t4, 0x10($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 16), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD74u;
        goto label_1fbd74;
    }
    ctx->pc = 0x1FBD6Cu;
    {
        const bool branch_taken_0x1fbd6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x1FBD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD6Cu;
        // 0x1fbd70: 0xfeac0010  sd          $t4, 0x10($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 16), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd6c) {
            ctx->pc = 0x1FBD7Cu;
            goto label_1fbd7c;
        }
    }
    ctx->pc = 0x1FBD74u;
label_1fbd74:
    // 0x1fbd74: 0x18b7824  and         $t7, $t4, $t3
    ctx->pc = 0x1fbd74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
label_1fbd78:
    // 0x1fbd78: 0xfeaf0010  sd          $t7, 0x10($s5)
    ctx->pc = 0x1fbd78u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 16), GPR_U64(ctx, 15));
label_1fbd7c:
    // 0x1fbd7c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_1fbd80:
    if (ctx->pc == 0x1FBD80u) {
        ctx->pc = 0x1FBD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD7Cu;
        // 0x1fbd80: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD84u;
        goto label_1fbd84;
    }
    ctx->pc = 0x1FBD7Cu;
    {
        const bool branch_taken_0x1fbd7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD7Cu;
        // 0x1fbd80: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd7c) {
            ctx->pc = 0x1FBDB8u;
            goto label_1fbdb8;
        }
    }
    ctx->pc = 0x1FBD84u;
label_1fbd84:
    // 0x1fbd84: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1fbd84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1fbd88:
    // 0x1fbd88: 0x25f00008  addiu       $s0, $t7, 0x8
    ctx->pc = 0x1fbd88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1fbd8c:
    // 0x1fbd8c: 0xc07fc86  jal         func_1FF218
label_1fbd90:
    if (ctx->pc == 0x1FBD90u) {
        ctx->pc = 0x1FBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD8Cu;
        // 0x1fbd90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD94u;
        goto label_1fbd94;
    }
    ctx->pc = 0x1FBD8Cu;
    SET_GPR_U32(ctx, 31, 0x1FBD94u);
    ctx->pc = 0x1FBD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBD8Cu;
    // 0x1fbd90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1FBD8Cu, 0x1FBD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD94u;
label_1fbd94:
    // 0x1fbd94: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
label_1fbd98:
    if (ctx->pc == 0x1FBD98u) {
        ctx->pc = 0x1FBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD94u;
        // 0x1fbd98: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBD9Cu;
        goto label_1fbd9c;
    }
    ctx->pc = 0x1FBD94u;
    {
        const bool branch_taken_0x1fbd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD94u;
        // 0x1fbd98: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd94) {
            ctx->pc = 0x1FBFD0u;
            goto label_1fbfd0;
        }
    }
    ctx->pc = 0x1FBD9Cu;
label_1fbd9c:
    // 0x1fbd9c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1fbd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1fbda0:
    // 0x1fbda0: 0xc07fc86  jal         func_1FF218
label_1fbda4:
    if (ctx->pc == 0x1FBDA4u) {
        ctx->pc = 0x1FBDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDA0u;
        // 0x1fbda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDA8u;
        goto label_1fbda8;
    }
    ctx->pc = 0x1FBDA0u;
    SET_GPR_U32(ctx, 31, 0x1FBDA8u);
    ctx->pc = 0x1FBDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBDA0u;
    // 0x1fbda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1FBDA0u, 0x1FBDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDA8u;
label_1fbda8:
    // 0x1fbda8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_1fbdac:
    if (ctx->pc == 0x1FBDACu) {
        ctx->pc = 0x1FBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDA8u;
        // 0x1fbdac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDB0u;
        goto label_1fbdb0;
    }
    ctx->pc = 0x1FBDA8u;
    {
        const bool branch_taken_0x1fbda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDA8u;
        // 0x1fbdac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbda8) {
            ctx->pc = 0x1FBDB4u;
            goto label_1fbdb4;
        }
    }
    ctx->pc = 0x1FBDB0u;
label_1fbdb0:
    // 0x1fbdb0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1fbdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1fbdb4:
    // 0x1fbdb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fbdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbdb8:
    // 0x1fbdb8: 0x51e00060  beql        $t7, $zero, . + 4 + (0x60 << 2)
label_1fbdbc:
    if (ctx->pc == 0x1FBDBCu) {
        ctx->pc = 0x1FBDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDB8u;
        // 0x1fbdbc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDC0u;
        goto label_1fbdc0;
    }
    ctx->pc = 0x1FBDB8u;
    {
        const bool branch_taken_0x1fbdb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbdb8) {
            ctx->pc = 0x1FBDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBDB8u;
            // 0x1fbdbc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBF3Cu;
            goto label_1fbf3c;
        }
    }
    ctx->pc = 0x1FBDC0u;
label_1fbdc0:
    // 0x1fbdc0: 0xdeaf0010  ld          $t7, 0x10($s5)
    ctx->pc = 0x1fbdc0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 21), 16)));
label_1fbdc4:
    // 0x1fbdc4: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x1fbdc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
label_1fbdc8:
    // 0x1fbdc8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fbdc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1fbdcc:
    // 0x1fbdcc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fbdccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fbdd0:
    // 0x1fbdd0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fbdd0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fbdd4:
    // 0x1fbdd4: 0x51e00079  beql        $t7, $zero, . + 4 + (0x79 << 2)
label_1fbdd8:
    if (ctx->pc == 0x1FBDD8u) {
        ctx->pc = 0x1FBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDD4u;
        // 0x1fbdd8: 0x8ea6000c  lw          $a2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDDCu;
        goto label_1fbddc;
    }
    ctx->pc = 0x1FBDD4u;
    {
        const bool branch_taken_0x1fbdd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbdd4) {
            ctx->pc = 0x1FBDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBDD4u;
            // 0x1fbdd8: 0x8ea6000c  lw          $a2, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBFBCu;
            goto label_1fbfbc;
        }
    }
    ctx->pc = 0x1FBDDCu;
label_1fbddc:
    // 0x1fbddc: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x1fbddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_1fbde0:
    // 0x1fbde0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fbde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbde4:
    // 0x1fbde4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_1fbde8:
    if (ctx->pc == 0x1FBDE8u) {
        ctx->pc = 0x1FBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDE4u;
        // 0x1fbde8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDECu;
        goto label_1fbdec;
    }
    ctx->pc = 0x1FBDE4u;
    {
        const bool branch_taken_0x1fbde4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDE4u;
        // 0x1fbde8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbde4) {
            ctx->pc = 0x1FBE10u;
            goto label_1fbe10;
        }
    }
    ctx->pc = 0x1FBDECu;
label_1fbdec:
    // 0x1fbdec: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1fbdecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbdf0:
    // 0x1fbdf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fbdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fbdf4:
    // 0x1fbdf4: 0xc07ed2a  jal         func_1FB4A8
label_1fbdf8:
    if (ctx->pc == 0x1FBDF8u) {
        ctx->pc = 0x1FBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDF4u;
        // 0x1fbdf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBDFCu;
        goto label_1fbdfc;
    }
    ctx->pc = 0x1FBDF4u;
    SET_GPR_U32(ctx, 31, 0x1FBDFCu);
    ctx->pc = 0x1FBDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBDF4u;
    // 0x1fbdf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB4A8u, 0x1FBDF4u, 0x1FBDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDFCu;
label_1fbdfc:
    // 0x1fbdfc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1fbdfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1fbe00:
    // 0x1fbe00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fbe00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbe04:
    // 0x1fbe04: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
label_1fbe08:
    if (ctx->pc == 0x1FBE08u) {
        ctx->pc = 0x1FBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE04u;
        // 0x1fbe08: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE0Cu;
        goto label_1fbe0c;
    }
    ctx->pc = 0x1FBE04u;
    {
        const bool branch_taken_0x1fbe04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe04) {
            ctx->pc = 0x1FBE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBE04u;
            // 0x1fbe08: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbdf0;
        }
    }
    ctx->pc = 0x1FBE0Cu;
label_1fbe0c:
    // 0x1fbe0c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1fbe0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fbe10:
    // 0x1fbe10: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_1fbe14:
    if (ctx->pc == 0x1FBE14u) {
        ctx->pc = 0x1FBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE10u;
        // 0x1fbe14: 0xdeae0010  ld          $t6, 0x10($s5) (Delay Slot)
        SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE18u;
        goto label_1fbe18;
    }
    ctx->pc = 0x1FBE10u;
    {
        const bool branch_taken_0x1fbe10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe10) {
            ctx->pc = 0x1FBE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBE10u;
            // 0x1fbe14: 0xdeae0010  ld          $t6, 0x10($s5) (Delay Slot)
            SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBE28u;
            goto label_1fbe28;
        }
    }
    ctx->pc = 0x1FBE18u;
label_1fbe18:
    // 0x1fbe18: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1fbe18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1fbe1c:
    // 0x1fbe1c: 0x15f10016  bne         $t7, $s1, . + 4 + (0x16 << 2)
label_1fbe20:
    if (ctx->pc == 0x1FBE20u) {
        ctx->pc = 0x1FBE24u;
        goto label_1fbe24;
    }
    ctx->pc = 0x1FBE1Cu;
    {
        const bool branch_taken_0x1fbe1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x1fbe1c) {
            ctx->pc = 0x1FBE78u;
            goto label_1fbe78;
        }
    }
    ctx->pc = 0x1FBE24u;
label_1fbe24:
    // 0x1fbe24: 0xdeae0010  ld          $t6, 0x10($s5)
    ctx->pc = 0x1fbe24u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 21), 16)));
label_1fbe28:
    // 0x1fbe28: 0xe78ba  dsrl        $t7, $t6, 2
    ctx->pc = 0x1fbe28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 2);
label_1fbe2c:
    // 0x1fbe2c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fbe2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1fbe30:
    // 0x1fbe30: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fbe30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fbe34:
    // 0x1fbe34: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fbe34u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fbe38:
    // 0x1fbe38: 0x11e00055  beqz        $t7, . + 4 + (0x55 << 2)
label_1fbe3c:
    if (ctx->pc == 0x1FBE3Cu) {
        ctx->pc = 0x1FBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE38u;
        // 0x1fbe3c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE40u;
        goto label_1fbe40;
    }
    ctx->pc = 0x1FBE38u;
    {
        const bool branch_taken_0x1fbe38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE38u;
        // 0x1fbe3c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe38) {
            ctx->pc = 0x1FBF90u;
            goto label_1fbf90;
        }
    }
    ctx->pc = 0x1FBE40u;
label_1fbe40:
    // 0x1fbe40: 0x25feafd0  addiu       $fp, $t7, -0x5030
    ctx->pc = 0x1fbe40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946768));
label_1fbe44:
    // 0x1fbe44: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1fbe44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fbe48:
    // 0x1fbe48: 0x10e0004c  beqz        $a3, . + 4 + (0x4C << 2)
label_1fbe4c:
    if (ctx->pc == 0x1FBE4Cu) {
        ctx->pc = 0x1FBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE48u;
        // 0x1fbe4c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE50u;
        goto label_1fbe50;
    }
    ctx->pc = 0x1FBE48u;
    {
        const bool branch_taken_0x1fbe48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE48u;
        // 0x1fbe4c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe48) {
            ctx->pc = 0x1FBF7Cu;
            goto label_1fbf7c;
        }
    }
    ctx->pc = 0x1FBE50u;
label_1fbe50:
    // 0x1fbe50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fbe50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fbe54:
    // 0x1fbe54: 0xc07effa  jal         func_1FBFE8
label_1fbe58:
    if (ctx->pc == 0x1FBE58u) {
        ctx->pc = 0x1FBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE54u;
        // 0x1fbe58: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE5Cu;
        goto label_1fbe5c;
    }
    ctx->pc = 0x1FBE54u;
    SET_GPR_U32(ctx, 31, 0x1FBE5Cu);
    ctx->pc = 0x1FBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE54u;
    // 0x1fbe58: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBFE8u, 0x1FBE54u, 0x1FBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE5Cu;
label_1fbe5c:
    // 0x1fbe5c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1fbe5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fbe60:
    // 0x1fbe60: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1fbe60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fbe64:
    // 0x1fbe64: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1fbe64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1fbe68:
    // 0x1fbe68: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x1fbe68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1fbe6c:
    // 0x1fbe6c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1fbe6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_1fbe70:
    // 0x1fbe70: 0x11d10003  beq         $t6, $s1, . + 4 + (0x3 << 2)
label_1fbe74:
    if (ctx->pc == 0x1FBE74u) {
        ctx->pc = 0x1FBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE70u;
        // 0x1fbe74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE78u;
        goto label_1fbe78;
    }
    ctx->pc = 0x1FBE70u;
    {
        const bool branch_taken_0x1fbe70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        ctx->pc = 0x1FBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE70u;
        // 0x1fbe74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe70) {
            ctx->pc = 0x1FBE80u;
            goto label_1fbe80;
        }
    }
    ctx->pc = 0x1FBE78u;
label_1fbe78:
    // 0x1fbe78: 0xc07f562  jal         func_1FD588
label_1fbe7c:
    if (ctx->pc == 0x1FBE7Cu) {
        ctx->pc = 0x1FBE80u;
        goto label_1fbe80;
    }
    ctx->pc = 0x1FBE78u;
    SET_GPR_U32(ctx, 31, 0x1FBE80u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FBE78u, 0x1FBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE80u;
label_1fbe80:
    // 0x1fbe80: 0xc07ec28  jal         func_1FB0A0
label_1fbe84:
    if (ctx->pc == 0x1FBE84u) {
        ctx->pc = 0x1FBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE80u;
        // 0x1fbe84: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBE88u;
        goto label_1fbe88;
    }
    ctx->pc = 0x1FBE80u;
    SET_GPR_U32(ctx, 31, 0x1FBE88u);
    ctx->pc = 0x1FBE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE80u;
    // 0x1fbe84: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB0A0u, 0x1FBE80u, 0x1FBE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE88u;
label_1fbe88:
    // 0x1fbe88: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1fbe88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fbe8c:
    // 0x1fbe8c: 0x8fb70000  lw          $s7, 0x0($sp)
    ctx->pc = 0x1fbe8cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fbe90:
    // 0x1fbe90: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x1fbe90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_1fbe94:
    // 0x1fbe94: 0x8dd40004  lw          $s4, 0x4($t6)
    ctx->pc = 0x1fbe94u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1fbe98:
    // 0x1fbe98: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
label_1fbe9c:
    if (ctx->pc == 0x1FBE9Cu) {
        ctx->pc = 0x1FBE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE98u;
        // 0x1fbe9c: 0x147880  sll         $t7, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBEA0u;
        goto label_1fbea0;
    }
    ctx->pc = 0x1FBE98u;
    {
        const bool branch_taken_0x1fbe98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE98u;
        // 0x1fbe9c: 0x147880  sll         $t7, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe98) {
            ctx->pc = 0x1FBF14u;
            goto label_1fbf14;
        }
    }
    ctx->pc = 0x1FBEA0u;
label_1fbea0:
    // 0x1fbea0: 0x8ef20004  lw          $s2, 0x4($s7)
    ctx->pc = 0x1fbea0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_1fbea4:
    // 0x1fbea4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fbea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1fbea8:
    // 0x1fbea8: 0x25f60008  addiu       $s6, $t7, 0x8
    ctx->pc = 0x1fbea8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1fbeac:
    // 0x1fbeac: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x1fbeacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_1fbeb0:
    // 0x1fbeb0: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x1fbeb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fbeb4:
    // 0x1fbeb4: 0x147880  sll         $t7, $s4, 2
    ctx->pc = 0x1fbeb4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_1fbeb8:
    // 0x1fbeb8: 0x26d6fffc  addiu       $s6, $s6, -0x4
    ctx->pc = 0x1fbeb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
label_1fbebc:
    // 0x1fbebc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1fbebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1fbec0:
    // 0x1fbec0: 0x8ed30000  lw          $s3, 0x0($s6)
    ctx->pc = 0x1fbec0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1fbec4:
    // 0x1fbec4: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x1fbec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
label_1fbec8:
    // 0x1fbec8: 0x1d78021  addu        $s0, $t6, $s7
    ctx->pc = 0x1fbec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
label_1fbecc:
    // 0x1fbecc: 0x25f10008  addiu       $s1, $t7, 0x8
    ctx->pc = 0x1fbeccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1fbed0:
    // 0x1fbed0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_1fbed4:
    if (ctx->pc == 0x1FBED4u) {
        ctx->pc = 0x1FBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBED0u;
        // 0x1fbed4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBED8u;
        goto label_1fbed8;
    }
    ctx->pc = 0x1FBED0u;
    {
        const bool branch_taken_0x1fbed0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBED0u;
        // 0x1fbed4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbed0) {
            ctx->pc = 0x1FBEECu;
            goto label_1fbeec;
        }
    }
    ctx->pc = 0x1FBED8u;
label_1fbed8:
    // 0x1fbed8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1fbed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fbedc:
    // 0x1fbedc: 0x3c0f809  jalr        $fp
label_1fbee0:
    if (ctx->pc == 0x1FBEE0u) {
        ctx->pc = 0x1FBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEDCu;
        // 0x1fbee0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBEE4u;
        goto label_1fbee4;
    }
    ctx->pc = 0x1FBEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1FBEE4u);
        ctx->pc = 0x1FBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEDCu;
        // 0x1fbee0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBEDCu, 0x1FBEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FBEE4u;
label_1fbee4:
    // 0x1fbee4: 0x5c400020  bgtzl       $v0, . + 4 + (0x20 << 2)
label_1fbee8:
    if (ctx->pc == 0x1FBEE8u) {
        ctx->pc = 0x1FBEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEE4u;
        // 0x1fbee8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBEECu;
        goto label_1fbeec;
    }
    ctx->pc = 0x1FBEE4u;
    {
        const bool branch_taken_0x1fbee4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1fbee4) {
            ctx->pc = 0x1FBEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBEE4u;
            // 0x1fbee8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBF68u;
            goto label_1fbf68;
        }
    }
    ctx->pc = 0x1FBEECu;
label_1fbeec:
    // 0x1fbeec: 0x2547821  addu        $t7, $s2, $s4
    ctx->pc = 0x1fbeecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_1fbef0:
    // 0x1fbef0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1fbef0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_1fbef4:
    // 0x1fbef4: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x1fbef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
label_1fbef8:
    // 0x1fbef8: 0x1680ffec  bnez        $s4, . + 4 + (-0x14 << 2)
label_1fbefc:
    if (ctx->pc == 0x1FBEFCu) {
        ctx->pc = 0x1FBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEF8u;
        // 0x1fbefc: 0xadf30008  sw          $s3, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF00u;
        goto label_1fbf00;
    }
    ctx->pc = 0x1FBEF8u;
    {
        const bool branch_taken_0x1fbef8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEF8u;
        // 0x1fbefc: 0xadf30008  sw          $s3, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbef8) {
            ctx->pc = 0x1FBEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbeac;
        }
    }
    ctx->pc = 0x1FBF00u;
label_1fbf00:
    // 0x1fbf00: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1fbf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1fbf04:
    // 0x1fbf04: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1fbf04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1fbf08:
    // 0x1fbf08: 0x8eef0004  lw          $t7, 0x4($s7)
    ctx->pc = 0x1fbf08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_1fbf0c:
    // 0x1fbf0c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fbf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1fbf10:
    // 0x1fbf10: 0xaeef0004  sw          $t7, 0x4($s7)
    ctx->pc = 0x1fbf10u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 15));
label_1fbf14:
    // 0x1fbf14: 0xc07fc8e  jal         func_1FF238
label_1fbf18:
    if (ctx->pc == 0x1FBF18u) {
        ctx->pc = 0x1FBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF14u;
        // 0x1fbf18: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF1Cu;
        goto label_1fbf1c;
    }
    ctx->pc = 0x1FBF14u;
    SET_GPR_U32(ctx, 31, 0x1FBF1Cu);
    ctx->pc = 0x1FBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF14u;
    // 0x1fbf18: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF238u, 0x1FBF14u, 0x1FBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF1Cu;
label_1fbf1c:
    // 0x1fbf1c: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1fbf1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fbf20:
    // 0x1fbf20: 0x8eae000c  lw          $t6, 0xC($s5)
    ctx->pc = 0x1fbf20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_1fbf24:
    // 0x1fbf24: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1fbf24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
label_1fbf28:
    // 0x1fbf28: 0xdeaf0010  ld          $t7, 0x10($s5)
    ctx->pc = 0x1fbf28u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 21), 16)));
label_1fbf2c:
    // 0x1fbf2c: 0xaead000c  sw          $t5, 0xC($s5)
    ctx->pc = 0x1fbf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 13));
label_1fbf30:
    // 0x1fbf30: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1fbf30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_1fbf34:
    // 0x1fbf34: 0xfeaf0010  sd          $t7, 0x10($s5)
    ctx->pc = 0x1fbf34u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 16), GPR_U64(ctx, 15));
label_1fbf38:
    // 0x1fbf38: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1fbf38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fbf3c:
    // 0x1fbf3c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1fbf3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fbf40:
    // 0x1fbf40: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1fbf40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fbf44:
    // 0x1fbf44: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1fbf44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fbf48:
    // 0x1fbf48: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1fbf48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fbf4c:
    // 0x1fbf4c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1fbf4cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1fbf50:
    // 0x1fbf50: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1fbf50u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1fbf54:
    // 0x1fbf54: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1fbf54u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1fbf58:
    // 0x1fbf58: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1fbf58u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1fbf5c:
    // 0x1fbf5c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1fbf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1fbf60:
    // 0x1fbf60: 0x3e00008  jr          $ra
label_1fbf64:
    if (ctx->pc == 0x1FBF64u) {
        ctx->pc = 0x1FBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF60u;
        // 0x1fbf64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF68u;
        goto label_1fbf68;
    }
    ctx->pc = 0x1FBF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF60u;
        // 0x1fbf64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBF68u;
label_1fbf68:
    // 0x1fbf68: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1fbf68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1fbf6c:
    // 0x1fbf6c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1fbf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1fbf70:
    // 0x1fbf70: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x1fbf70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_1fbf74:
    // 0x1fbf74: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_1fbf78:
    if (ctx->pc == 0x1FBF78u) {
        ctx->pc = 0x1FBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF74u;
        // 0x1fbf78: 0x2631fffc  addiu       $s1, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF7Cu;
        goto label_1fbf7c;
    }
    ctx->pc = 0x1FBF74u;
    {
        const bool branch_taken_0x1fbf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF74u;
        // 0x1fbf78: 0x2631fffc  addiu       $s1, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf74) {
            ctx->pc = 0x1FBED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbed0;
        }
    }
    ctx->pc = 0x1FBF7Cu;
label_1fbf7c:
    // 0x1fbf7c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1fbf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1fbf80:
    // 0x1fbf80: 0xc07ec28  jal         func_1FB0A0
label_1fbf84:
    if (ctx->pc == 0x1FBF84u) {
        ctx->pc = 0x1FBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF80u;
        // 0x1fbf84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF88u;
        goto label_1fbf88;
    }
    ctx->pc = 0x1FBF80u;
    SET_GPR_U32(ctx, 31, 0x1FBF88u);
    ctx->pc = 0x1FBF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF80u;
    // 0x1fbf84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB0A0u, 0x1FBF80u, 0x1FBF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF88u;
label_1fbf88:
    // 0x1fbf88: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1fbf8c:
    if (ctx->pc == 0x1FBF8Cu) {
        ctx->pc = 0x1FBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF88u;
        // 0x1fbf8c: 0x8fad0000  lw          $t5, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBF90u;
        goto label_1fbf90;
    }
    ctx->pc = 0x1FBF88u;
    {
        const bool branch_taken_0x1fbf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF88u;
        // 0x1fbf8c: 0x8fad0000  lw          $t5, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf88) {
            ctx->pc = 0x1FBF20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbf20;
        }
    }
    ctx->pc = 0x1FBF90u;
label_1fbf90:
    // 0x1fbf90: 0xe78fa  dsrl        $t7, $t6, 3
    ctx->pc = 0x1fbf90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 3);
label_1fbf94:
    // 0x1fbf94: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fbf94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1fbf98:
    // 0x1fbf98: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fbf98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fbf9c:
    // 0x1fbf9c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fbf9cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fbfa0:
    // 0x1fbfa0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1fbfa4:
    if (ctx->pc == 0x1FBFA4u) {
        ctx->pc = 0x1FBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFA0u;
        // 0x1fbfa4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFA8u;
        goto label_1fbfa8;
    }
    ctx->pc = 0x1FBFA0u;
    {
        const bool branch_taken_0x1fbfa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFA0u;
        // 0x1fbfa4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfa0) {
            ctx->pc = 0x1FBFB4u;
            goto label_1fbfb4;
        }
    }
    ctx->pc = 0x1FBFA8u;
label_1fbfa8:
    // 0x1fbfa8: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fbfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_1fbfac:
    // 0x1fbfac: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_1fbfb0:
    if (ctx->pc == 0x1FBFB0u) {
        ctx->pc = 0x1FBFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFACu;
        // 0x1fbfb0: 0x25feaee0  addiu       $fp, $t7, -0x5120 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFB4u;
        goto label_1fbfb4;
    }
    ctx->pc = 0x1FBFACu;
    {
        const bool branch_taken_0x1fbfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFACu;
        // 0x1fbfb0: 0x25feaee0  addiu       $fp, $t7, -0x5120 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfac) {
            ctx->pc = 0x1FBE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbe44;
        }
    }
    ctx->pc = 0x1FBFB4u;
label_1fbfb4:
    // 0x1fbfb4: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
label_1fbfb8:
    if (ctx->pc == 0x1FBFB8u) {
        ctx->pc = 0x1FBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFB4u;
        // 0x1fbfb8: 0x25feaf08  addiu       $fp, $t7, -0x50F8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFBCu;
        goto label_1fbfbc;
    }
    ctx->pc = 0x1FBFB4u;
    {
        const bool branch_taken_0x1fbfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFB4u;
        // 0x1fbfb8: 0x25feaf08  addiu       $fp, $t7, -0x50F8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfb4) {
            ctx->pc = 0x1FBE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbe44;
        }
    }
    ctx->pc = 0x1FBFBCu;
label_1fbfbc:
    // 0x1fbfbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fbfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fbfc0:
    // 0x1fbfc0: 0xc07ed2a  jal         func_1FB4A8
label_1fbfc4:
    if (ctx->pc == 0x1FBFC4u) {
        ctx->pc = 0x1FBFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFC0u;
        // 0x1fbfc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFC8u;
        goto label_1fbfc8;
    }
    ctx->pc = 0x1FBFC0u;
    SET_GPR_U32(ctx, 31, 0x1FBFC8u);
    ctx->pc = 0x1FBFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBFC0u;
    // 0x1fbfc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB4A8u, 0x1FBFC0u, 0x1FBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFC8u;
label_1fbfc8:
    // 0x1fbfc8: 0x1000ff91  b           . + 4 + (-0x6F << 2)
label_1fbfcc:
    if (ctx->pc == 0x1FBFCCu) {
        ctx->pc = 0x1FBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFC8u;
        // 0x1fbfcc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFD0u;
        goto label_1fbfd0;
    }
    ctx->pc = 0x1FBFC8u;
    {
        const bool branch_taken_0x1fbfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFC8u;
        // 0x1fbfcc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfc8) {
            ctx->pc = 0x1FBE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbe10;
        }
    }
    ctx->pc = 0x1FBFD0u;
label_1fbfd0:
    // 0x1fbfd0: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_1fbfd4:
    if (ctx->pc == 0x1FBFD4u) {
        ctx->pc = 0x1FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFD0u;
        // 0x1fbfd4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFD8u;
        goto label_1fbfd8;
    }
    ctx->pc = 0x1FBFD0u;
    {
        const bool branch_taken_0x1fbfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFD0u;
        // 0x1fbfd4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfd0) {
            ctx->pc = 0x1FBDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbdb8;
        }
    }
    ctx->pc = 0x1FBFD8u;
label_1fbfd8:
    // 0x1fbfd8: 0xc07ecca  jal         func_1FB328
label_1fbfdc:
    if (ctx->pc == 0x1FBFDCu) {
        ctx->pc = 0x1FBFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFD8u;
        // 0x1fbfdc: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFE0u;
        goto label_1fbfe0;
    }
    ctx->pc = 0x1FBFD8u;
    SET_GPR_U32(ctx, 31, 0x1FBFE0u);
    ctx->pc = 0x1FBFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBFD8u;
    // 0x1fbfdc: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB328u, 0x1FBFD8u, 0x1FBFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFE0u;
label_1fbfe0:
    // 0x1fbfe0: 0x1000ff52  b           . + 4 + (-0xAE << 2)
label_1fbfe4:
    if (ctx->pc == 0x1FBFE4u) {
        ctx->pc = 0x1FBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFE0u;
        // 0x1fbfe4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FBFE8u;
        goto label_fallthrough_0x1fbfe0;
    }
    ctx->pc = 0x1FBFE0u;
    {
        const bool branch_taken_0x1fbfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFE0u;
        // 0x1fbfe4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfe0) {
            ctx->pc = 0x1FBD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbd2c;
        }
    }
label_fallthrough_0x1fbfe0:
    ctx->pc = 0x1FBFE8u;
}
