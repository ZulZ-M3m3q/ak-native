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

// Function: sub_00261128
// Address: 0x261128 - 0x2613c8
void sub_00261128_0x261128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261128_0x261128");
#endif

    switch (ctx->pc) {
        case 0x261178u: goto label_261178;
        case 0x261254u: goto label_261254;
        case 0x261298u: goto label_261298;
        case 0x26131cu: goto label_26131c;
        case 0x26132cu: goto label_26132c;
        case 0x2613b0u: goto label_2613b0;
        default: break;
    }

    ctx->pc = 0x261128u;

    // 0x261128: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x261128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26112c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x26112cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x261130: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x261130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x261134: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x261134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x261138: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26113c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x26113cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x261140: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x261140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261144: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x261144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x261148: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x261148u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26114c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x26114cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x261150: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x261150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261154: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x261154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x261158: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x261158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26115c: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x26115cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
    // 0x261160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x261160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261164: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x261164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x261168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26116c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x26116cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x261170: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x261170u;
    SET_GPR_U32(ctx, 31, 0x261178u);
    ctx->pc = 0x261174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261170u;
    // 0x261174: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x261170u, 0x261178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261178u;
label_261178:
    // 0x261178: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x261178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26117c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x26117cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261180: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x261180u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261184: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x261184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261188: 0x8fac000c  lw          $t4, 0xC($sp)
    ctx->pc = 0x261188u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x26118c: 0x32480008  andi        $t0, $s2, 0x8
    ctx->pc = 0x26118cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x261190: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x261190u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261194: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x261194u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x261198: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x261198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26119c: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x26119cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
    // 0x2611a0: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x2611a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x2611a4: 0xae09000c  sw          $t1, 0xC($s0)
    ctx->pc = 0x2611a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 9));
    // 0x2611a8: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x2611a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
    // 0x2611ac: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x2611acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x2611b0: 0xae0b0018  sw          $t3, 0x18($s0)
    ctx->pc = 0x2611b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 11));
    // 0x2611b4: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2611B4u;
    {
        const bool branch_taken_0x2611b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611B4u;
        // 0x2611b8: 0xae0a001c  sw          $t2, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611b4) {
            ctx->pc = 0x2611C8u;
            goto label_2611c8;
        }
    }
    ctx->pc = 0x2611BCu;
    // 0x2611bc: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x2611bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x2611c0: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x2611c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x2611c4: 0xf382b  sltu        $a3, $zero, $t7
    ctx->pc = 0x2611c4u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2611c8:
    // 0x2611c8: 0x324f0010  andi        $t7, $s2, 0x10
    ctx->pc = 0x2611c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x2611cc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2611CCu;
    {
        const bool branch_taken_0x2611cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611CCu;
        // 0x2611d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611cc) {
            ctx->pc = 0x2611E0u;
            goto label_2611e0;
        }
    }
    ctx->pc = 0x2611D4u;
    // 0x2611d4: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x2611d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x2611d8: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x2611d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x2611dc: 0xfa02b  sltu        $s4, $zero, $t7
    ctx->pc = 0x2611dcu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2611e0:
    // 0x2611e0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2611E0u;
    {
        const bool branch_taken_0x2611e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611E0u;
        // 0x2611e4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611e0) {
            ctx->pc = 0x2611F4u;
            goto label_2611f4;
        }
    }
    ctx->pc = 0x2611E8u;
    // 0x2611e8: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x2611E8u;
    {
        const bool branch_taken_0x2611e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611E8u;
        // 0x2611ec: 0x3a6f0001  xori        $t7, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611e8) {
            ctx->pc = 0x2611F4u;
            goto label_2611f4;
        }
    }
    ctx->pc = 0x2611F0u;
    // 0x2611f0: 0xf702b  sltu        $t6, $zero, $t7
    ctx->pc = 0x2611f0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2611f4:
    // 0x2611f4: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x2611f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2611f8: 0x11e00061  beqz        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x2611F8u;
    {
        const bool branch_taken_0x2611f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611F8u;
        // 0x2611fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611f8) {
            ctx->pc = 0x261380u;
            goto label_261380;
        }
    }
    ctx->pc = 0x261200u;
    // 0x261200: 0x54f40004  bnel        $a3, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x261200u;
    {
        const bool branch_taken_0x261200 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 20));
        if (branch_taken_0x261200) {
            ctx->pc = 0x261204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261200u;
            // 0x261204: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261214u;
            goto label_261214;
        }
    }
    ctx->pc = 0x261208u;
    // 0x261208: 0x51c0005e  beql        $t6, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x261208u;
    {
        const bool branch_taken_0x261208 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x261208) {
            ctx->pc = 0x26120Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261208u;
            // 0x26120c: 0xdfb10048  ld          $s1, 0x48($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261384u;
            goto label_261384;
        }
    }
    ctx->pc = 0x261210u;
    // 0x261210: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x261210u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_261214:
    // 0x261214: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x261214u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261218: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x261218u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26121c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x26121cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261220: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x261220u;
    {
        const bool branch_taken_0x261220 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x261224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261220u;
        // 0x261224: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261220) {
            ctx->pc = 0x261230u;
            goto label_261230;
        }
    }
    ctx->pc = 0x261228u;
    // 0x261228: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x261228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x26122c: 0x8e2d001c  lw          $t5, 0x1C($s1)
    ctx->pc = 0x26122cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_261230:
    // 0x261230: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x261230u;
    {
        const bool branch_taken_0x261230 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x261234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261230u;
        // 0x261234: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261230) {
            ctx->pc = 0x261240u;
            goto label_261240;
        }
    }
    ctx->pc = 0x261238u;
    // 0x261238: 0x8e2c0024  lw          $t4, 0x24($s1)
    ctx->pc = 0x261238u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x26123c: 0x8e370028  lw          $s7, 0x28($s1)
    ctx->pc = 0x26123cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_261240:
    // 0x261240: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x261240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261244: 0x166f005a  bne         $s3, $t7, . + 4 + (0x5A << 2)
    ctx->pc = 0x261244u;
    {
        const bool branch_taken_0x261244 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x261248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261244u;
        // 0x261248: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261244) {
            ctx->pc = 0x2613B0u;
            goto label_2613b0;
        }
    }
    ctx->pc = 0x26124Cu;
    // 0x26124c: 0x1d2b023  subu        $s6, $t6, $s2
    ctx->pc = 0x26124cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x261250: 0x192f023  subu        $fp, $t4, $s2
    ctx->pc = 0x261250u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
label_261254:
    // 0x261254: 0x10e00024  beqz        $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x261254u;
    {
        const bool branch_taken_0x261254 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x261258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261254u;
        // 0x261258: 0x2d5702d  daddu       $t6, $s6, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261254) {
            ctx->pc = 0x2612E8u;
            goto label_2612e8;
        }
    }
    ctx->pc = 0x26125Cu;
    // 0x26125c: 0x5c00022  bltz        $t6, . + 4 + (0x22 << 2)
    ctx->pc = 0x26125Cu;
    {
        const bool branch_taken_0x26125c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x261260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26125Cu;
        // 0x261260: 0x1b27823  subu        $t7, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26125c) {
            ctx->pc = 0x2612E8u;
            goto label_2612e8;
        }
    }
    ctx->pc = 0x261264u;
    // 0x261264: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x261264u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x261268: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x261268u;
    {
        const bool branch_taken_0x261268 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261268u;
        // 0x26126c: 0x16783c  dsll32      $t7, $s6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261268) {
            ctx->pc = 0x2612E8u;
            goto label_2612e8;
        }
    }
    ctx->pc = 0x261270u;
    // 0x261270: 0x15703c  dsll32      $t6, $s5, 0
    ctx->pc = 0x261270u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) << (32 + 0));
    // 0x261274: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x261274u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x261278: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x261278u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x26127c: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x26127cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x261280: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x261280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261284: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x261284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x261288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26128c: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x26128cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x261290: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x261290u;
    SET_GPR_U32(ctx, 31, 0x261298u);
    ctx->pc = 0x261294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261290u;
    // 0x261294: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x261290u, 0x261298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261298u;
label_261298:
    // 0x261298: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x261298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26129c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x26129cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2612a0: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x2612a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x2612a4: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x2612a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x2612a8: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x2612a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2612ac: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x2612acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2612b0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2612b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x2612b4: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2612b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    // 0x2612b8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2612b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2612bc: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2612bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2612c0: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x2612c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x2612c4: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x2612c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    // 0x2612c8: 0xdfaf0028  ld          $t7, 0x28($sp)
    ctx->pc = 0x2612c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2612cc: 0xdfae0030  ld          $t6, 0x30($sp)
    ctx->pc = 0x2612ccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2612d0: 0xdfad0038  ld          $t5, 0x38($sp)
    ctx->pc = 0x2612d0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2612d4: 0xfe160000  sd          $s6, 0x0($s0)
    ctx->pc = 0x2612d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 22));
    // 0x2612d8: 0xfe0f0008  sd          $t7, 0x8($s0)
    ctx->pc = 0x2612d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 15));
    // 0x2612dc: 0xfe0e0010  sd          $t6, 0x10($s0)
    ctx->pc = 0x2612dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 14));
    // 0x2612e0: 0xfe0d0018  sd          $t5, 0x18($s0)
    ctx->pc = 0x2612e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 13));
    // 0x2612e4: 0xffb60020  sd          $s6, 0x20($sp)
    ctx->pc = 0x2612e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 22));
label_2612e8:
    // 0x2612e8: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x2612E8u;
    {
        const bool branch_taken_0x2612e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612E8u;
        // 0x2612ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612e8) {
            ctx->pc = 0x261380u;
            goto label_261380;
        }
    }
    ctx->pc = 0x2612F0u;
    // 0x2612f0: 0x3d5302d  daddu       $a2, $fp, $s5
    ctx->pc = 0x2612f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 21));
    // 0x2612f4: 0x4c00022  bltz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2612F4u;
    {
        const bool branch_taken_0x2612f4 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x2612F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612F4u;
        // 0x2612f8: 0x2f27823  subu        $t7, $s7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612f4) {
            ctx->pc = 0x261380u;
            goto label_261380;
        }
    }
    ctx->pc = 0x2612FCu;
    // 0x2612fc: 0x1e6782a  slt         $t7, $t7, $a2
    ctx->pc = 0x2612fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x261300: 0x55e00020  bnel        $t7, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x261300u;
    {
        const bool branch_taken_0x261300 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x261300) {
            ctx->pc = 0x261304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261300u;
            // 0x261304: 0xdfb10048  ld          $s1, 0x48($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261384u;
            goto label_261384;
        }
    }
    ctx->pc = 0x261308u;
    // 0x261308: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x261308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x26130c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26130cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261310: 0xb22823  subu        $a1, $a1, $s2
    ctx->pc = 0x261310u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x261314: 0xc097ef8  jal         func_25FBE0
    ctx->pc = 0x261314u;
    SET_GPR_U32(ctx, 31, 0x26131Cu);
    ctx->pc = 0x261318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261314u;
    // 0x261318: 0xc5282f  dsubu       $a1, $a2, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) - GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x261314u, 0x26131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26131Cu;
label_26131c:
    // 0x26131c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26131cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261324: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x261324u;
    SET_GPR_U32(ctx, 31, 0x26132Cu);
    ctx->pc = 0x261328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261324u;
    // 0x261328: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x261324u, 0x26132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26132Cu;
label_26132c:
    // 0x26132c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x26132cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261330: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x261330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x261334: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x261334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x261338: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x261338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x26133c: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x26133cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261340: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x261340u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x261344: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x261344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x261348: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x261348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    // 0x26134c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x26134cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261350: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x261350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x261354: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x261354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x261358: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x261358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    // 0x26135c: 0xdfaf0028  ld          $t7, 0x28($sp)
    ctx->pc = 0x26135cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x261360: 0xdfae0030  ld          $t6, 0x30($sp)
    ctx->pc = 0x261360u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261364: 0xdfad0038  ld          $t5, 0x38($sp)
    ctx->pc = 0x261364u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x261368: 0xfe1e0000  sd          $fp, 0x0($s0)
    ctx->pc = 0x261368u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 30));
    // 0x26136c: 0xfe0f0008  sd          $t7, 0x8($s0)
    ctx->pc = 0x26136cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 15));
    // 0x261370: 0xfe0e0010  sd          $t6, 0x10($s0)
    ctx->pc = 0x261370u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 14));
    // 0x261374: 0xfe0d0018  sd          $t5, 0x18($s0)
    ctx->pc = 0x261374u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 13));
    // 0x261378: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x261378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x26137c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26137cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261380:
    // 0x261380: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x261380u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_261384:
    // 0x261384: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x261384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261388: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x261388u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26138c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x26138cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x261390: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x261390u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261394: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x261394u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x261398: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x261398u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26139c: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x26139cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2613a0: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x2613a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2613a4: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2613a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2613a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2613A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2613ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613A8u;
        // 0x2613ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2613A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2613B0u;
label_2613b0:
    // 0x2613b0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2613b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2613b4: 0x166fffa7  bne         $s3, $t7, . + 4 + (-0x59 << 2)
    ctx->pc = 0x2613B4u;
    {
        const bool branch_taken_0x2613b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x2613b4) {
            ctx->pc = 0x261254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261254;
        }
    }
    ctx->pc = 0x2613BCu;
    // 0x2613bc: 0x1b2b023  subu        $s6, $t5, $s2
    ctx->pc = 0x2613bcu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x2613c0: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2613C0u;
    {
        const bool branch_taken_0x2613c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2613C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613C0u;
        // 0x2613c4: 0x2f2f023  subu        $fp, $s7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613c0) {
            ctx->pc = 0x261254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261254;
        }
    }
    ctx->pc = 0x2613C8u;
}
