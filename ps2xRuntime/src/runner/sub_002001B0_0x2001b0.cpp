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

// Function: sub_002001B0
// Address: 0x2001b0 - 0x200740
void sub_002001B0_0x2001b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002001B0_0x2001b0");
#endif

    switch (ctx->pc) {
        case 0x200220u: goto label_200220;
        case 0x200228u: goto label_200228;
        case 0x200250u: goto label_200250;
        case 0x20028cu: goto label_20028c;
        case 0x2002d8u: goto label_2002d8;
        case 0x2002dcu: goto label_2002dc;
        case 0x20030cu: goto label_20030c;
        case 0x200310u: goto label_200310;
        case 0x200408u: goto label_200408;
        case 0x200438u: goto label_200438;
        case 0x200440u: goto label_200440;
        case 0x200448u: goto label_200448;
        case 0x200454u: goto label_200454;
        case 0x200460u: goto label_200460;
        case 0x200494u: goto label_200494;
        case 0x200528u: goto label_200528;
        case 0x200568u: goto label_200568;
        case 0x200570u: goto label_200570;
        case 0x200578u: goto label_200578;
        case 0x200594u: goto label_200594;
        case 0x2005a0u: goto label_2005a0;
        case 0x2005a8u: goto label_2005a8;
        case 0x2005b4u: goto label_2005b4;
        case 0x2005c4u: goto label_2005c4;
        case 0x2005ccu: goto label_2005cc;
        case 0x200604u: goto label_200604;
        case 0x200698u: goto label_200698;
        case 0x2006a0u: goto label_2006a0;
        case 0x2006a8u: goto label_2006a8;
        case 0x2006b4u: goto label_2006b4;
        case 0x2006bcu: goto label_2006bc;
        case 0x2006fcu: goto label_2006fc;
        case 0x200728u: goto label_200728;
        case 0x200730u: goto label_200730;
        case 0x200738u: goto label_200738;
        default: break;
    }

    ctx->pc = 0x2001b0u;

    // 0x2001b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2001b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2001b4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2001b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x2001b8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x2001b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x2001bc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x2001bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x2001c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2001c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2001c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2001c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2001c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2001ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2001d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2001d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2001d4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2001d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2001d8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x2001d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x2001dc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x2001dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x2001e0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x2001e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x2001e4: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2001E4u;
    {
        const bool branch_taken_0x2001e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2001E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001E4u;
        // 0x2001e8: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001e4) {
            ctx->pc = 0x200220u;
            goto label_200220;
        }
    }
    ctx->pc = 0x2001ECu;
    // 0x2001ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2001ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2001f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2001f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001f4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2001f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2001f8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2001f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2001fc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2001fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200200: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x200200u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200204: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x200204u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x200208: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x200208u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20020c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x20020cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200210: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x200210u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x200214: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x200214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x200218: 0x807fd2c  j           func_1FF4B0
    ctx->pc = 0x200218u;
    ctx->pc = 0x20021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200218u;
    // 0x20021c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    sub_001FF4B0_0x1ff4b0(rdram, ctx, runtime); return;
    ctx->pc = 0x200220u;
label_200220:
    // 0x200220: 0xc07ffe0  jal         func_1FFF80
    ctx->pc = 0x200220u;
    SET_GPR_U32(ctx, 31, 0x200228u);
    ctx->pc = 0x200224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200220u;
    // 0x200224: 0x2690fff8  addiu       $s0, $s4, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFF80u, 0x200220u, 0x200228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200228u;
label_200228:
    // 0x200228: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x200228u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20022c: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x20022cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x200230: 0x26ac0013  addiu       $t4, $s5, 0x13
    ctx->pc = 0x200230u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 19));
    // 0x200234: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x200234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200238: 0x1af9824  and         $s3, $t5, $t7
    ctx->pc = 0x200238u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x20023c: 0x2d8e001f  sltiu       $t6, $t4, 0x1F
    ctx->pc = 0x20023cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x200240: 0x15c0013d  bnez        $t6, . + 4 + (0x13D << 2)
    ctx->pc = 0x200240u;
    {
        const bool branch_taken_0x200240 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x200244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200240u;
        // 0x200244: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200240) {
            ctx->pc = 0x200738u;
            goto label_200738;
        }
    }
    ctx->pc = 0x200248u;
    // 0x200248: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x200248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x20024c: 0x18fb024  and         $s6, $t4, $t7
    ctx->pc = 0x20024cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
label_200250:
    // 0x200250: 0x236782b  sltu        $t7, $s1, $s6
    ctx->pc = 0x200250u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x200254: 0x11e000e9  beqz        $t7, . + 4 + (0xE9 << 2)
    ctx->pc = 0x200254u;
    {
        const bool branch_taken_0x200254 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200254u;
        // 0x200258: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200254) {
            ctx->pc = 0x2005FCu;
            goto label_2005fc;
        }
    }
    ctx->pc = 0x20025Cu;
    // 0x20025c: 0x2515821  addu        $t3, $s2, $s1
    ctx->pc = 0x20025cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x200260: 0x25e94068  addiu       $t1, $t7, 0x4068
    ctx->pc = 0x200260u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 16488));
    // 0x200264: 0x8d2a0008  lw          $t2, 0x8($t1)
    ctx->pc = 0x200264u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x200268: 0x116a0131  beq         $t3, $t2, . + 4 + (0x131 << 2)
    ctx->pc = 0x200268u;
    {
        const bool branch_taken_0x200268 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 10));
        ctx->pc = 0x20026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200268u;
        // 0x20026c: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200268) {
            ctx->pc = 0x200730u;
            goto label_200730;
        }
    }
    ctx->pc = 0x200270u;
    // 0x200270: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x200270u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x200274: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x200274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x200278: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x200278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x20027c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x20027cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x200280: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x200280u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x200284: 0x55c00128  bnel        $t6, $zero, . + 4 + (0x128 << 2)
    ctx->pc = 0x200284u;
    {
        const bool branch_taken_0x200284 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x200284) {
            ctx->pc = 0x200288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200284u;
            // 0x200288: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200728u;
            goto label_200728;
        }
    }
    ctx->pc = 0x20028Cu;
label_20028c:
    // 0x20028c: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x20028cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x200290: 0x156a011a  bne         $t3, $t2, . + 4 + (0x11A << 2)
    ctx->pc = 0x200290u;
    {
        const bool branch_taken_0x200290 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 10));
        ctx->pc = 0x200294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200290u;
        // 0x200294: 0x18f6024  and         $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200290) {
            ctx->pc = 0x2006FCu;
            goto label_2006fc;
        }
    }
    ctx->pc = 0x200298u;
    // 0x200298: 0x1917021  addu        $t6, $t4, $s1
    ctx->pc = 0x200298u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x20029c: 0x26cf0010  addiu       $t7, $s6, 0x10
    ctx->pc = 0x20029cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x2002a0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x2002a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2002a4: 0x55e0001a  bnel        $t7, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2002A4u;
    {
        const bool branch_taken_0x2002a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2002a4) {
            ctx->pc = 0x2002A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2002A4u;
            // 0x2002a8: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200310u;
            goto label_200310;
        }
    }
    ctx->pc = 0x2002ACu;
    // 0x2002ac: 0x1d67823  subu        $t7, $t6, $s6
    ctx->pc = 0x2002acu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x2002b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2002b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002b4: 0x2567021  addu        $t6, $s2, $s6
    ctx->pc = 0x2002b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x2002b8: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x2002b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x2002bc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x2002bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x2002c0: 0xad2e0008  sw          $t6, 0x8($t1)
    ctx->pc = 0x2002c0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 14));
    // 0x2002c4: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2002c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2002c8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2002c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x2002cc: 0x1f67825  or          $t7, $t7, $s6
    ctx->pc = 0x2002ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 22));
    // 0x2002d0: 0xc07fff6  jal         func_1FFFD8
    ctx->pc = 0x2002D0u;
    SET_GPR_U32(ctx, 31, 0x2002D8u);
    ctx->pc = 0x2002D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2002D0u;
    // 0x2002d4: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFD8u, 0x2002D0u, 0x2002D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2002D8u;
label_2002d8:
    // 0x2002d8: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x2002d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2002dc:
    // 0x2002dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2002dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2002e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2002e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2002e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2002e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2002e8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2002e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2002ec: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x2002ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2002f0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x2002f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2002f4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x2002f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2002f8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x2002f8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2002fc: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x2002fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x200300: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x200300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x200304: 0x3e00008  jr          $ra
    ctx->pc = 0x200304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200304u;
        // 0x200308: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20030Cu;
label_20030c:
    // 0x20030c: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x20030cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_200310:
    // 0x200310: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x200310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x200314: 0x15e000a5  bnez        $t7, . + 4 + (0xA5 << 2)
    ctx->pc = 0x200314u;
    {
        const bool branch_taken_0x200314 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200314u;
        // 0x200318: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200314) {
            ctx->pc = 0x2005ACu;
            goto label_2005ac;
        }
    }
    ctx->pc = 0x20031Cu;
    // 0x20031c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x20031cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x200320: 0x24fb823  subu        $s7, $s2, $t7
    ctx->pc = 0x200320u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x200324: 0x8eee0004  lw          $t6, 0x4($s7)
    ctx->pc = 0x200324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x200328: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x200328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x20032c: 0x1160004c  beqz        $t3, . + 4 + (0x4C << 2)
    ctx->pc = 0x20032Cu;
    {
        const bool branch_taken_0x20032c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x200330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20032Cu;
        // 0x200330: 0x1cf6824  and         $t5, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20032c) {
            ctx->pc = 0x200460u;
            goto label_200460;
        }
    }
    ctx->pc = 0x200334u;
    // 0x200334: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200334u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x200338: 0x8dee4070  lw          $t6, 0x4070($t7)
    ctx->pc = 0x200338u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344070u));
    // 0x20033c: 0x156e00df  bne         $t3, $t6, . + 4 + (0xDF << 2)
    ctx->pc = 0x20033Cu;
    {
        const bool branch_taken_0x20033c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 14));
        ctx->pc = 0x200340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20033Cu;
        // 0x200340: 0x18d7821  addu        $t7, $t4, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20033c) {
            ctx->pc = 0x2006BCu;
            goto label_2006bc;
        }
    }
    ctx->pc = 0x200344u;
    // 0x200344: 0x18d7021  addu        $t6, $t4, $t5
    ctx->pc = 0x200344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x200348: 0x26cf0010  addiu       $t7, $s6, 0x10
    ctx->pc = 0x200348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x20034c: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x20034cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x200350: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x200350u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x200354: 0x15e00042  bnez        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x200354u;
    {
        const bool branch_taken_0x200354 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200354u;
        // 0x200358: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200354) {
            ctx->pc = 0x200460u;
            goto label_200460;
        }
    }
    ctx->pc = 0x20035Cu;
    // 0x20035c: 0x8eec000c  lw          $t4, 0xC($s7)
    ctx->pc = 0x20035cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x200360: 0x2626fffc  addiu       $a2, $s1, -0x4
    ctx->pc = 0x200360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x200364: 0x8eea0008  lw          $t2, 0x8($s7)
    ctx->pc = 0x200364u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x200368: 0x26f30008  addiu       $s3, $s7, 0x8
    ctx->pc = 0x200368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x20036c: 0x2ccf0025  sltiu       $t7, $a2, 0x25
    ctx->pc = 0x20036cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x200370: 0xad8a0008  sw          $t2, 0x8($t4)
    ctx->pc = 0x200370u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
    // 0x200374: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x200374u;
    {
        const bool branch_taken_0x200374 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200374u;
        // 0x200378: 0xad4c000c  sw          $t4, 0xC($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200374) {
            ctx->pc = 0x200448u;
            goto label_200448;
        }
    }
    ctx->pc = 0x20037Cu;
    // 0x20037c: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x20037cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200380: 0x2ccf0014  sltiu       $t7, $a2, 0x14
    ctx->pc = 0x200380u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x200384: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x200384u;
    {
        const bool branch_taken_0x200384 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200384u;
        // 0x200388: 0x260602d  daddu       $t4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200384) {
            ctx->pc = 0x2003E4u;
            goto label_2003e4;
        }
    }
    ctx->pc = 0x20038Cu;
    // 0x20038c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x20038cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x200390: 0x268b0008  addiu       $t3, $s4, 0x8
    ctx->pc = 0x200390u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x200394: 0x26ec0010  addiu       $t4, $s7, 0x10
    ctx->pc = 0x200394u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x200398: 0x2ccd001c  sltiu       $t5, $a2, 0x1C
    ctx->pc = 0x200398u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x20039c: 0xaeef0008  sw          $t7, 0x8($s7)
    ctx->pc = 0x20039cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 15));
    // 0x2003a0: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x2003a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2003a4: 0x15a0000f  bnez        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x2003A4u;
    {
        const bool branch_taken_0x2003a4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2003A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2003A4u;
        // 0x2003a8: 0xaeee000c  sw          $t6, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2003a4) {
            ctx->pc = 0x2003E4u;
            goto label_2003e4;
        }
    }
    ctx->pc = 0x2003ACu;
    // 0x2003ac: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x2003acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2003b0: 0x2ccd0024  sltiu       $t5, $a2, 0x24
    ctx->pc = 0x2003b0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x2003b4: 0x268b0010  addiu       $t3, $s4, 0x10
    ctx->pc = 0x2003b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2003b8: 0x26ec0018  addiu       $t4, $s7, 0x18
    ctx->pc = 0x2003b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
    // 0x2003bc: 0xaeef0010  sw          $t7, 0x10($s7)
    ctx->pc = 0x2003bcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 15));
    // 0x2003c0: 0x8e8e000c  lw          $t6, 0xC($s4)
    ctx->pc = 0x2003c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x2003c4: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2003C4u;
    {
        const bool branch_taken_0x2003c4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2003C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2003C4u;
        // 0x2003c8: 0xaeee0014  sw          $t6, 0x14($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2003c4) {
            ctx->pc = 0x2003E4u;
            goto label_2003e4;
        }
    }
    ctx->pc = 0x2003CCu;
    // 0x2003cc: 0x8e8e0010  lw          $t6, 0x10($s4)
    ctx->pc = 0x2003ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x2003d0: 0x268b0018  addiu       $t3, $s4, 0x18
    ctx->pc = 0x2003d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x2003d4: 0x26ec0020  addiu       $t4, $s7, 0x20
    ctx->pc = 0x2003d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), 32));
    // 0x2003d8: 0xaeee0018  sw          $t6, 0x18($s7)
    ctx->pc = 0x2003d8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 14));
    // 0x2003dc: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x2003dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2003e0: 0xaeef001c  sw          $t7, 0x1C($s7)
    ctx->pc = 0x2003e0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 28), GPR_U32(ctx, 15));
label_2003e4:
    // 0x2003e4: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x2003e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2003e8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x2003e8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x2003ec: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x2003ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x2003f0: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x2003f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2003f4: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x2003f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2003f8: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x2003f8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x2003fc: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x2003fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x200400: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x200400u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x200404: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x200404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_200408:
    // 0x200408: 0x2f66821  addu        $t5, $s7, $s6
    ctx->pc = 0x200408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x20040c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x20040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200410: 0x1d67823  subu        $t7, $t6, $s6
    ctx->pc = 0x200410u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x200414: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x200414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x200418: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x200418u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x20041c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x20041cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x200420: 0xadcd4070  sw          $t5, 0x4070($t6)
    ctx->pc = 0x200420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x344070u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x344070u, _value); } while (0);
    // 0x200424: 0x8eef0004  lw          $t7, 0x4($s7)
    ctx->pc = 0x200424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x200428: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x200428u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x20042c: 0x1f67825  or          $t7, $t7, $s6
    ctx->pc = 0x20042cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 22));
    // 0x200430: 0xaeef0004  sw          $t7, 0x4($s7)
    ctx->pc = 0x200430u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 15));
    // 0x200434: 0x0  nop
    ctx->pc = 0x200434u;
    // NOP
label_200438:
    // 0x200438: 0xc07fff6  jal         func_1FFFD8
    ctx->pc = 0x200438u;
    SET_GPR_U32(ctx, 31, 0x200440u);
    ctx->pc = 0x1FFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFD8u, 0x200438u, 0x200440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200440u;
label_200440:
    // 0x200440: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x200440u;
    {
        const bool branch_taken_0x200440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200440u;
        // 0x200444: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200440) {
            ctx->pc = 0x2002DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2002dc;
        }
    }
    ctx->pc = 0x200448u;
label_200448:
    // 0x200448: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x200448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20044c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x20044Cu;
    SET_GPR_U32(ctx, 31, 0x200454u);
    ctx->pc = 0x200450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20044Cu;
    // 0x200450: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x20044Cu, 0x200454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200454u;
label_200454:
    // 0x200454: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x200454u;
    {
        const bool branch_taken_0x200454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200454u;
        // 0x200458: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200454) {
            ctx->pc = 0x200408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200408;
        }
    }
    ctx->pc = 0x20045Cu;
    // 0x20045c: 0x0  nop
    ctx->pc = 0x20045cu;
    // NOP
label_200460:
    // 0x200460: 0x12e00051  beqz        $s7, . + 4 + (0x51 << 2)
    ctx->pc = 0x200460u;
    {
        const bool branch_taken_0x200460 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x200464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200460u;
        // 0x200464: 0x1b17021  addu        $t6, $t5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200460) {
            ctx->pc = 0x2005A8u;
            goto label_2005a8;
        }
    }
    ctx->pc = 0x200468u;
    // 0x200468: 0x1d6782b  sltu        $t7, $t6, $s6
    ctx->pc = 0x200468u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x20046c: 0x15e0004f  bnez        $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x20046Cu;
    {
        const bool branch_taken_0x20046c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20046Cu;
        // 0x200470: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20046c) {
            ctx->pc = 0x2005ACu;
            goto label_2005ac;
        }
    }
    ctx->pc = 0x200474u;
    // 0x200474: 0x8eec000c  lw          $t4, 0xC($s7)
    ctx->pc = 0x200474u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x200478: 0x2626fffc  addiu       $a2, $s1, -0x4
    ctx->pc = 0x200478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x20047c: 0x8eea0008  lw          $t2, 0x8($s7)
    ctx->pc = 0x20047cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x200480: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x200480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200484: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x200484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200488: 0x26f10008  addiu       $s1, $s7, 0x8
    ctx->pc = 0x200488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x20048c: 0xad8a0008  sw          $t2, 0x8($t4)
    ctx->pc = 0x20048cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
    // 0x200490: 0x2ccf0025  sltiu       $t7, $a2, 0x25
    ctx->pc = 0x200490u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_200494:
    // 0x200494: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
    ctx->pc = 0x200494u;
    {
        const bool branch_taken_0x200494 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200494u;
        // 0x200498: 0xad4c000c  sw          $t4, 0xC($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200494) {
            ctx->pc = 0x200594u;
            goto label_200594;
        }
    }
    ctx->pc = 0x20049Cu;
    // 0x20049c: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x20049cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2004a0: 0x2ccf0014  sltiu       $t7, $a2, 0x14
    ctx->pc = 0x2004a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x2004a4: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x2004A4u;
    {
        const bool branch_taken_0x2004a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2004A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004A4u;
        // 0x2004a8: 0x220602d  daddu       $t4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004a4) {
            ctx->pc = 0x200504u;
            goto label_200504;
        }
    }
    ctx->pc = 0x2004ACu;
    // 0x2004ac: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x2004acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2004b0: 0x268b0008  addiu       $t3, $s4, 0x8
    ctx->pc = 0x2004b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x2004b4: 0x260c0010  addiu       $t4, $s0, 0x10
    ctx->pc = 0x2004b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2004b8: 0x2ccd001c  sltiu       $t5, $a2, 0x1C
    ctx->pc = 0x2004b8u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x2004bc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x2004bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x2004c0: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x2004c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2004c4: 0x15a0000f  bnez        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x2004C4u;
    {
        const bool branch_taken_0x2004c4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2004C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004C4u;
        // 0x2004c8: 0xae0e000c  sw          $t6, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004c4) {
            ctx->pc = 0x200504u;
            goto label_200504;
        }
    }
    ctx->pc = 0x2004CCu;
    // 0x2004cc: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x2004ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2004d0: 0x2ccd0024  sltiu       $t5, $a2, 0x24
    ctx->pc = 0x2004d0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x2004d4: 0x268b0010  addiu       $t3, $s4, 0x10
    ctx->pc = 0x2004d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2004d8: 0x260c0018  addiu       $t4, $s0, 0x18
    ctx->pc = 0x2004d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x2004dc: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x2004dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x2004e0: 0x8e8e000c  lw          $t6, 0xC($s4)
    ctx->pc = 0x2004e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x2004e4: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2004E4u;
    {
        const bool branch_taken_0x2004e4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2004E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004E4u;
        // 0x2004e8: 0xae0e0014  sw          $t6, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004e4) {
            ctx->pc = 0x200504u;
            goto label_200504;
        }
    }
    ctx->pc = 0x2004ECu;
    // 0x2004ec: 0x8e8e0010  lw          $t6, 0x10($s4)
    ctx->pc = 0x2004ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x2004f0: 0x268b0018  addiu       $t3, $s4, 0x18
    ctx->pc = 0x2004f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x2004f4: 0x260c0020  addiu       $t4, $s0, 0x20
    ctx->pc = 0x2004f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x2004f8: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x2004f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
    // 0x2004fc: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x2004fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x200500: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x200500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
label_200504:
    // 0x200504: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x200504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x200508: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x200508u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x20050c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x20050cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x200510: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x200510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x200514: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x200514u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x200518: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x200518u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x20051c: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x20051cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x200520: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x200520u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x200524: 0x8eed0004  lw          $t5, 0x4($s7)
    ctx->pc = 0x200524u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_200528:
    // 0x200528: 0x2765823  subu        $t3, $s3, $s6
    ctx->pc = 0x200528u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x20052c: 0x2d6f0010  sltiu       $t7, $t3, 0x10
    ctx->pc = 0x20052cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x200530: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x200530u;
    {
        const bool branch_taken_0x200530 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200530u;
        // 0x200534: 0x31af0001  andi        $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200530) {
            ctx->pc = 0x200578u;
            goto label_200578;
        }
    }
    ctx->pc = 0x200538u;
    // 0x200538: 0x2167021  addu        $t6, $s0, $s6
    ctx->pc = 0x200538u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x20053c: 0x1f67825  or          $t7, $t7, $s6
    ctx->pc = 0x20053cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 22));
    // 0x200540: 0x356c0001  ori         $t4, $t3, 0x1
    ctx->pc = 0x200540u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)1);
    // 0x200544: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x200544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x200548: 0x1cb6821  addu        $t5, $t6, $t3
    ctx->pc = 0x200548u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x20054c: 0x25c50008  addiu       $a1, $t6, 0x8
    ctx->pc = 0x20054cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x200550: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x200550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200554: 0xadcc0004  sw          $t4, 0x4($t6)
    ctx->pc = 0x200554u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 12));
    // 0x200558: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x200558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x20055c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x20055cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x200560: 0xc07f7b2  jal         func_1FDEC8
    ctx->pc = 0x200560u;
    SET_GPR_U32(ctx, 31, 0x200568u);
    ctx->pc = 0x200564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200560u;
    // 0x200564: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x200560u, 0x200568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200568u;
label_200568:
    // 0x200568: 0xc07fff6  jal         func_1FFFD8
    ctx->pc = 0x200568u;
    SET_GPR_U32(ctx, 31, 0x200570u);
    ctx->pc = 0x20056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200568u;
    // 0x20056c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFD8u, 0x200568u, 0x200570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200570u;
label_200570:
    // 0x200570: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x200570u;
    {
        const bool branch_taken_0x200570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200570u;
        // 0x200574: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200570) {
            ctx->pc = 0x2002DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2002dc;
        }
    }
    ctx->pc = 0x200578u;
label_200578:
    // 0x200578: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x200578u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x20057c: 0x2136821  addu        $t5, $s0, $s3
    ctx->pc = 0x20057cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x200580: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x200580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x200584: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x200584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x200588: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x200588u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x20058c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x20058Cu;
    {
        const bool branch_taken_0x20058c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20058Cu;
        // 0x200590: 0xadae0004  sw          $t6, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20058c) {
            ctx->pc = 0x200568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200568;
        }
    }
    ctx->pc = 0x200594u;
label_200594:
    // 0x200594: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x200594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200598: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x200598u;
    SET_GPR_U32(ctx, 31, 0x2005A0u);
    ctx->pc = 0x20059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200598u;
    // 0x20059c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x200598u, 0x2005A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2005A0u;
label_2005a0:
    // 0x2005a0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2005A0u;
    {
        const bool branch_taken_0x2005a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2005A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005A0u;
        // 0x2005a4: 0x8e0d0004  lw          $t5, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005a0) {
            ctx->pc = 0x200528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200528;
        }
    }
    ctx->pc = 0x2005A8u;
label_2005a8:
    // 0x2005a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2005a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2005ac:
    // 0x2005ac: 0xc07fd2c  jal         func_1FF4B0
    ctx->pc = 0x2005ACu;
    SET_GPR_U32(ctx, 31, 0x2005B4u);
    ctx->pc = 0x2005B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2005ACu;
    // 0x2005b0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x2005ACu, 0x2005B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2005B4u;
label_2005b4:
    // 0x2005b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2005B4u;
    {
        const bool branch_taken_0x2005b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005B4u;
        // 0x2005b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005b4) {
            ctx->pc = 0x2005CCu;
            goto label_2005cc;
        }
    }
    ctx->pc = 0x2005BCu;
    // 0x2005bc: 0xc07fff6  jal         func_1FFFD8
    ctx->pc = 0x2005BCu;
    SET_GPR_U32(ctx, 31, 0x2005C4u);
    ctx->pc = 0x2005C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2005BCu;
    // 0x2005c0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFD8u, 0x2005BCu, 0x2005C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2005C4u;
label_2005c4:
    // 0x2005c4: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x2005C4u;
    {
        const bool branch_taken_0x2005c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2005C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005C4u;
        // 0x2005c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005c4) {
            ctx->pc = 0x2002DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2002dc;
        }
    }
    ctx->pc = 0x2005CCu;
label_2005cc:
    // 0x2005cc: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x2005ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2005d0: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2005d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2005d4: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x2005d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x2005d8: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x2005d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x2005dc: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x2005dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x2005e0: 0x160f0008  bne         $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2005E0u;
    {
        const bool branch_taken_0x2005e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x2005E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005E0u;
        // 0x2005e4: 0x2626fffc  addiu       $a2, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005e0) {
            ctx->pc = 0x200604u;
            goto label_200604;
        }
    }
    ctx->pc = 0x2005E8u;
    // 0x2005e8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2005e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2005ec: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x2005ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2005f0: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x2005f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x2005f4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2005f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005f8: 0x22e9821  addu        $s3, $s1, $t6
    ctx->pc = 0x2005f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_2005fc:
    // 0x2005fc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2005FCu;
    {
        const bool branch_taken_0x2005fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005FCu;
        // 0x200600: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005fc) {
            ctx->pc = 0x200528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200528;
        }
    }
    ctx->pc = 0x200604u;
label_200604:
    // 0x200604: 0x2ccf0025  sltiu       $t7, $a2, 0x25
    ctx->pc = 0x200604u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x200608: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x200608u;
    {
        const bool branch_taken_0x200608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200608u;
        // 0x20060c: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200608) {
            ctx->pc = 0x2006A8u;
            goto label_2006a8;
        }
    }
    ctx->pc = 0x200610u;
    // 0x200610: 0x2ccf0014  sltiu       $t7, $a2, 0x14
    ctx->pc = 0x200610u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x200614: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x200614u;
    {
        const bool branch_taken_0x200614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200614u;
        // 0x200618: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200614) {
            ctx->pc = 0x200674u;
            goto label_200674;
        }
    }
    ctx->pc = 0x20061Cu;
    // 0x20061c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x20061cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x200620: 0x268b0008  addiu       $t3, $s4, 0x8
    ctx->pc = 0x200620u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x200624: 0x244c0008  addiu       $t4, $v0, 0x8
    ctx->pc = 0x200624u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x200628: 0x2ccd001c  sltiu       $t5, $a2, 0x1C
    ctx->pc = 0x200628u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x20062c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x20062cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x200630: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x200630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x200634: 0x15a0000f  bnez        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x200634u;
    {
        const bool branch_taken_0x200634 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x200638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200634u;
        // 0x200638: 0xac4e0004  sw          $t6, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200634) {
            ctx->pc = 0x200674u;
            goto label_200674;
        }
    }
    ctx->pc = 0x20063Cu;
    // 0x20063c: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x20063cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x200640: 0x2ccd0024  sltiu       $t5, $a2, 0x24
    ctx->pc = 0x200640u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x200644: 0x268b0010  addiu       $t3, $s4, 0x10
    ctx->pc = 0x200644u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x200648: 0x244c0010  addiu       $t4, $v0, 0x10
    ctx->pc = 0x200648u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x20064c: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x20064cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x200650: 0x8e8e000c  lw          $t6, 0xC($s4)
    ctx->pc = 0x200650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x200654: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x200654u;
    {
        const bool branch_taken_0x200654 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x200658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200654u;
        // 0x200658: 0xac4e000c  sw          $t6, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200654) {
            ctx->pc = 0x200674u;
            goto label_200674;
        }
    }
    ctx->pc = 0x20065Cu;
    // 0x20065c: 0x8e8e0010  lw          $t6, 0x10($s4)
    ctx->pc = 0x20065cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x200660: 0x268b0018  addiu       $t3, $s4, 0x18
    ctx->pc = 0x200660u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x200664: 0x244c0018  addiu       $t4, $v0, 0x18
    ctx->pc = 0x200664u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x200668: 0xac4e0010  sw          $t6, 0x10($v0)
    ctx->pc = 0x200668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 14));
    // 0x20066c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x20066cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x200670: 0xac4f0014  sw          $t7, 0x14($v0)
    ctx->pc = 0x200670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
label_200674:
    // 0x200674: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x200674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x200678: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x200678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x20067c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x20067cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x200680: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x200680u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x200684: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x200684u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x200688: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x200688u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x20068c: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x20068cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x200690: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x200690u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x200694: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x200694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_200698:
    // 0x200698: 0xc07f7b2  jal         func_1FDEC8
    ctx->pc = 0x200698u;
    SET_GPR_U32(ctx, 31, 0x2006A0u);
    ctx->pc = 0x20069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200698u;
    // 0x20069c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x200698u, 0x2006A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006A0u;
label_2006a0:
    // 0x2006a0: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x2006A0u;
    {
        const bool branch_taken_0x2006a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2006A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006A0u;
        // 0x2006a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2006a0) {
            ctx->pc = 0x200438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200438;
        }
    }
    ctx->pc = 0x2006A8u;
label_2006a8:
    // 0x2006a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2006a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006ac: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2006ACu;
    SET_GPR_U32(ctx, 31, 0x2006B4u);
    ctx->pc = 0x2006B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006ACu;
    // 0x2006b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2006ACu, 0x2006B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006B4u;
label_2006b4:
    // 0x2006b4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2006B4u;
    {
        const bool branch_taken_0x2006b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2006B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006B4u;
        // 0x2006b8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2006b4) {
            ctx->pc = 0x200698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200698;
        }
    }
    ctx->pc = 0x2006BCu;
label_2006bc:
    // 0x2006bc: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x2006bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x2006c0: 0x1f6702b  sltu        $t6, $t7, $s6
    ctx->pc = 0x2006c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x2006c4: 0x15c0ff66  bnez        $t6, . + 4 + (-0x9A << 2)
    ctx->pc = 0x2006C4u;
    {
        const bool branch_taken_0x2006c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2006C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006C4u;
        // 0x2006c8: 0x2626fffc  addiu       $a2, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2006c4) {
            ctx->pc = 0x200460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200460;
        }
    }
    ctx->pc = 0x2006CCu;
    // 0x2006cc: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x2006ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x2006d0: 0x8d6c000c  lw          $t4, 0xC($t3)
    ctx->pc = 0x2006d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x2006d4: 0x1e0982d  daddu       $s3, $t7, $zero
    ctx->pc = 0x2006d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006d8: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x2006d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006dc: 0x26f10008  addiu       $s1, $s7, 0x8
    ctx->pc = 0x2006dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x2006e0: 0xad8a0008  sw          $t2, 0x8($t4)
    ctx->pc = 0x2006e0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
    // 0x2006e4: 0x2ccf0025  sltiu       $t7, $a2, 0x25
    ctx->pc = 0x2006e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x2006e8: 0xad4c000c  sw          $t4, 0xC($t2)
    ctx->pc = 0x2006e8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
    // 0x2006ec: 0x8eea0008  lw          $t2, 0x8($s7)
    ctx->pc = 0x2006ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x2006f0: 0x8eec000c  lw          $t4, 0xC($s7)
    ctx->pc = 0x2006f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x2006f4: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x2006F4u;
    {
        const bool branch_taken_0x2006f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2006F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006F4u;
        // 0x2006f8: 0xad8a0008  sw          $t2, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2006f4) {
            ctx->pc = 0x200494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200494;
        }
    }
    ctx->pc = 0x2006FCu;
label_2006fc:
    // 0x2006fc: 0x1917021  addu        $t6, $t4, $s1
    ctx->pc = 0x2006fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x200700: 0x1d6782b  sltu        $t7, $t6, $s6
    ctx->pc = 0x200700u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x200704: 0x55e0ff02  bnel        $t7, $zero, . + 4 + (-0xFE << 2)
    ctx->pc = 0x200704u;
    {
        const bool branch_taken_0x200704 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x200704) {
            ctx->pc = 0x200708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200704u;
            // 0x200708: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200310;
        }
    }
    ctx->pc = 0x20070Cu;
    // 0x20070c: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x20070cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x200710: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x200710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200714: 0x8d6c000c  lw          $t4, 0xC($t3)
    ctx->pc = 0x200714u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x200718: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x200718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x20071c: 0xad8a0008  sw          $t2, 0x8($t4)
    ctx->pc = 0x20071cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
    // 0x200720: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x200720u;
    {
        const bool branch_taken_0x200720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200720u;
        // 0x200724: 0xad4c000c  sw          $t4, 0xC($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200720) {
            ctx->pc = 0x200528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200528;
        }
    }
    ctx->pc = 0x200728u;
label_200728:
    // 0x200728: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x200728u;
    {
        const bool branch_taken_0x200728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200728u;
        // 0x20072c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200728) {
            ctx->pc = 0x20030Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20030c;
        }
    }
    ctx->pc = 0x200730u;
label_200730:
    // 0x200730: 0x1000fed6  b           . + 4 + (-0x12A << 2)
    ctx->pc = 0x200730u;
    {
        const bool branch_taken_0x200730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200730u;
        // 0x200734: 0x8d6c0004  lw          $t4, 0x4($t3) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200730) {
            ctx->pc = 0x20028Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20028c;
        }
    }
    ctx->pc = 0x200738u;
label_200738:
    // 0x200738: 0x1000fec5  b           . + 4 + (-0x13B << 2)
    ctx->pc = 0x200738u;
    {
        const bool branch_taken_0x200738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200738u;
        // 0x20073c: 0x24160010  addiu       $s6, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200738) {
            ctx->pc = 0x200250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200250;
        }
    }
    ctx->pc = 0x200740u;
}
