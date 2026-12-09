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

// Function: sub_0015A5A0
// Address: 0x15a5a0 - 0x15adc4
void sub_0015A5A0_0x15a5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A5A0_0x15a5a0");
#endif

    switch (ctx->pc) {
        case 0x15a674u: goto label_15a674;
        case 0x15a68cu: goto label_15a68c;
        case 0x15a69cu: goto label_15a69c;
        case 0x15a6c0u: goto label_15a6c0;
        case 0x15a6f8u: goto label_15a6f8;
        case 0x15a730u: goto label_15a730;
        case 0x15a754u: goto label_15a754;
        case 0x15a76cu: goto label_15a76c;
        case 0x15a780u: goto label_15a780;
        case 0x15aa28u: goto label_15aa28;
        case 0x15aa40u: goto label_15aa40;
        case 0x15aa4cu: goto label_15aa4c;
        case 0x15aa58u: goto label_15aa58;
        case 0x15aa70u: goto label_15aa70;
        case 0x15ad0cu: goto label_15ad0c;
        case 0x15ad30u: goto label_15ad30;
        case 0x15ad68u: goto label_15ad68;
        case 0x15ad78u: goto label_15ad78;
        case 0x15ad90u: goto label_15ad90;
        default: break;
    }

    ctx->pc = 0x15a5a0u;

    // 0x15a5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15a5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15a5a4: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15a5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15a5a8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15a5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15a5ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15a5acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a5b0: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15a5b4: 0xafc50008  sw          $a1, 0x8($fp)
    ctx->pc = 0x15a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 5));
    // 0x15a5b8: 0xafc6000c  sw          $a2, 0xC($fp)
    ctx->pc = 0x15a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 6));
    // 0x15a5bc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a5bcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a5c0: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x15a5c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x15a5c4: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x15a5c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15a5c8: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a5cc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a5ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a5d0: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x15a5d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15a5d4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a5d8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15a5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15a5dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15a5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a5e0: 0x15cf0024  bne         $t6, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x15A5E0u;
    {
        const bool branch_taken_0x15a5e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15a5e0) {
            ctx->pc = 0x15A674u;
            goto label_15a674;
        }
    }
    ctx->pc = 0x15A5E8u;
    // 0x15a5e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a5ec: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a5ecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a5f0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a5f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a5f4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a5f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a5f8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a5fc: 0xdfce0000  ld          $t6, 0x0($fp)
    ctx->pc = 0x15a5fcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a600: 0x340ffff0  ori         $t7, $zero, 0xFFF0
    ctx->pc = 0x15a600u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15a604: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15a604u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15a608: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A608u;
    {
        const bool branch_taken_0x15a608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a608) {
            ctx->pc = 0x15A624u;
            goto label_15a624;
        }
    }
    ctx->pc = 0x15A610u;
    // 0x15a610: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a610u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a614: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15a614u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15a618: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15a618u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15a61c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a61cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a620: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a620u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
label_15a624:
    // 0x15a624: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a624u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a628: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a628u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a62c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a62cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a630: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a630u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a634: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a634u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a638: 0x340ffff0  ori         $t7, $zero, 0xFFF0
    ctx->pc = 0x15a638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15a63c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15a63cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15a640: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A640u;
    {
        const bool branch_taken_0x15a640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a640) {
            ctx->pc = 0x15A65Cu;
            goto label_15a65c;
        }
    }
    ctx->pc = 0x15A648u;
    // 0x15a648: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15a648u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a64c: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15a64cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15a650: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15a650u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15a654: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a654u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a658: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a658u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_15a65c:
    // 0x15a65c: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15a65cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a660: 0xf7438  dsll        $t6, $t7, 16
    ctx->pc = 0x15a660u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << 16);
    // 0x15a664: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a664u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a668: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15a668u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15a66c: 0x100001cf  b           . + 4 + (0x1CF << 2)
    ctx->pc = 0x15A66Cu;
    {
        const bool branch_taken_0x15a66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A66Cu;
        // 0x15a670: 0xffcf0020  sd          $t7, 0x20($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a66c) {
            ctx->pc = 0x15ADACu;
            goto label_15adac;
        }
    }
    ctx->pc = 0x15A674u;
label_15a674:
    // 0x15a674: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a678: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15A678u;
    {
        const bool branch_taken_0x15a678 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a678) {
            ctx->pc = 0x15A68Cu;
            goto label_15a68c;
        }
    }
    ctx->pc = 0x15A680u;
    // 0x15a680: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15a680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a684: 0x100001c9  b           . + 4 + (0x1C9 << 2)
    ctx->pc = 0x15A684u;
    {
        const bool branch_taken_0x15a684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A684u;
        // 0x15a688: 0xffcf0020  sd          $t7, 0x20($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a684) {
            ctx->pc = 0x15ADACu;
            goto label_15adac;
        }
    }
    ctx->pc = 0x15A68Cu;
label_15a68c:
    // 0x15a68c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15a68cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15a690: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x15a690u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15a694: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x15A694u;
    {
        const bool branch_taken_0x15a694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a694) {
            ctx->pc = 0x15A750u;
            goto label_15a750;
        }
    }
    ctx->pc = 0x15A69Cu;
label_15a69c:
    // 0x15a69c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15a69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15a6a0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15a6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15a6a4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15a6a4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6a8: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15a6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15a6ac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15a6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15a6b0: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A6B0u;
    {
        const bool branch_taken_0x15a6b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15a6b0) {
            ctx->pc = 0x15A6C0u;
            goto label_15a6c0;
        }
    }
    ctx->pc = 0x15A6B8u;
    // 0x15a6b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15A6B8u;
    {
        const bool branch_taken_0x15a6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a6b8) {
            ctx->pc = 0x15A6F8u;
            goto label_15a6f8;
        }
    }
    ctx->pc = 0x15A6C0u;
label_15a6c0:
    // 0x15a6c0: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15a6c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15a6c4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x15a6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15a6c8: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15a6c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6cc: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15a6ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a6d0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a6d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a6d4: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15a6d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15a6d8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a6dc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15a6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x15a6e0: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x15a6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15a6e4: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a6e4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a6e8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a6e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a6ec: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a6ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a6f0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x15A6F0u;
    {
        const bool branch_taken_0x15a6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A6F0u;
        // 0x15a6f4: 0xffcf0010  sd          $t7, 0x10($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a6f0) {
            ctx->pc = 0x15A69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a69c;
        }
    }
    ctx->pc = 0x15A6F8u;
label_15a6f8:
    // 0x15a6f8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a6f8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a6fc: 0x340efff0  ori         $t6, $zero, 0xFFF0
    ctx->pc = 0x15a6fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15a700: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15a700u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15a704: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A704u;
    {
        const bool branch_taken_0x15a704 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a704) {
            ctx->pc = 0x15A720u;
            goto label_15a720;
        }
    }
    ctx->pc = 0x15A70Cu;
    // 0x15a70c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a70cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a710: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15a710u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15a714: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15a714u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15a718: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a718u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a71c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
label_15a720:
    // 0x15a720: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15a720u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a724: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15a724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a728: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15A728u;
    SET_GPR_U32(ctx, 31, 0x15A730u);
    ctx->pc = 0x15A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A728u;
    // 0x15a72c: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15A728u, 0x15A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A730u;
label_15a730:
    // 0x15a730: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15a730u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a734: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a734u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a738: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15a738u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a73c: 0xf7438  dsll        $t6, $t7, 16
    ctx->pc = 0x15a73cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << 16);
    // 0x15a740: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a740u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a744: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15a744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15a748: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x15A748u;
    {
        const bool branch_taken_0x15a748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A748u;
        // 0x15a74c: 0xffcf0020  sd          $t7, 0x20($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a748) {
            ctx->pc = 0x15ADACu;
            goto label_15adac;
        }
    }
    ctx->pc = 0x15A750u;
label_15a750:
    // 0x15a750: 0x0  nop
    ctx->pc = 0x15a750u;
    // NOP
label_15a754:
    // 0x15a754: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15a754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15a758: 0x2def15b0  sltiu       $t7, $t7, 0x15B0
    ctx->pc = 0x15a758u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5552) ? 1 : 0);
    // 0x15a75c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A75Cu;
    {
        const bool branch_taken_0x15a75c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a75c) {
            ctx->pc = 0x15A76Cu;
            goto label_15a76c;
        }
    }
    ctx->pc = 0x15A764u;
    // 0x15a764: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x15A764u;
    {
        const bool branch_taken_0x15a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a764) {
            ctx->pc = 0x15AA4Cu;
            goto label_15aa4c;
        }
    }
    ctx->pc = 0x15A76Cu;
label_15a76c:
    // 0x15a76c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15a76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15a770: 0x25efea50  addiu       $t7, $t7, -0x15B0
    ctx->pc = 0x15a770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961744));
    // 0x15a774: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15a774u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15a778: 0x240f015b  addiu       $t7, $zero, 0x15B
    ctx->pc = 0x15a778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 347));
    // 0x15a77c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15a77cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_15a780:
    // 0x15a780: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a784: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a784u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a788: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a788u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a78c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a78cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a790: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a790u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a794: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a794u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a798: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a798u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a79c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a79cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a7a0: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a7a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a7a8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15a7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15a7ac: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a7acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a7b0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a7b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a7b4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a7b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a7b8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a7bc: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a7bcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a7c0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a7c0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a7c4: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a7c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a7c8: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a7cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a7d0: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15a7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15a7d4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a7d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a7d8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a7d8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a7dc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a7dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a7e0: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a7e4: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a7e4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a7e8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a7e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a7ec: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a7ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a7f0: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a7f4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a7f8: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15a7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15a7fc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a7fcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a800: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a800u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a804: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a804u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a808: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a808u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a80c: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a80cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a810: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a810u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a814: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a814u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a818: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a818u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a81c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a81cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a820: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15a820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15a824: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a824u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a828: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a828u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a82c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a82cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a830: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a830u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a834: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a834u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a838: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a838u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a83c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a83cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a840: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a840u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a844: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a848: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15a848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15a84c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a84cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a850: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a850u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a854: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a854u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a858: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a858u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a85c: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a85cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a860: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a860u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a864: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a864u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a868: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a868u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a86c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a870: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x15a870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x15a874: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a874u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a878: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a878u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a87c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a87cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a880: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a880u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a884: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a884u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a888: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a888u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a88c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a88cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a890: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a890u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a894: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a898: 0x25ef0007  addiu       $t7, $t7, 0x7
    ctx->pc = 0x15a898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7));
    // 0x15a89c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a89cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a8a0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a8a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a8a4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a8a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a8a8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a8ac: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a8acu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a8b0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a8b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a8b4: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a8b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a8b8: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a8bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a8c0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15a8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15a8c4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a8c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a8c8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a8c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a8cc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a8ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a8d0: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a8d4: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a8d4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a8d8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a8d8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a8dc: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a8dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a8e0: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a8e4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a8e8: 0x25ef0009  addiu       $t7, $t7, 0x9
    ctx->pc = 0x15a8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9));
    // 0x15a8ec: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a8ecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a8f0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a8f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a8f4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a8f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a8f8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a8fc: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a8fcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a900: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a900u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a904: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a904u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a908: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a908u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a90c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a910: 0x25ef000a  addiu       $t7, $t7, 0xA
    ctx->pc = 0x15a910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10));
    // 0x15a914: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a914u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a918: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a918u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a91c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a91cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a920: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a920u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a924: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a924u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a928: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a928u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a92c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a92cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a930: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a930u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a934: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a938: 0x25ef000b  addiu       $t7, $t7, 0xB
    ctx->pc = 0x15a938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11));
    // 0x15a93c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a93cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a940: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a940u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a944: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a944u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a948: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a948u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a94c: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a94cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a950: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a950u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a954: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a954u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a958: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a958u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a95c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a960: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x15a960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x15a964: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a964u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a968: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a968u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a96c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a96cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a970: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a970u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a974: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a974u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a978: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a978u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a97c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a97cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a980: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a980u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a984: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a988: 0x25ef000d  addiu       $t7, $t7, 0xD
    ctx->pc = 0x15a988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13));
    // 0x15a98c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a98cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a990: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a990u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a994: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a994u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a998: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a998u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a99c: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a99cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a9a0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a9a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a9a4: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a9a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a9a8: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a9ac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a9b0: 0x25ef000e  addiu       $t7, $t7, 0xE
    ctx->pc = 0x15a9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14));
    // 0x15a9b4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a9b4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a9b8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a9b8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a9bc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a9bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a9c0: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a9c4: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a9c4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a9c8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a9c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a9cc: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a9ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a9d0: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a9d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15a9d8: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x15a9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x15a9dc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15a9dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a9e0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a9e0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a9e4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15a9e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15a9e8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15a9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15a9ec: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15a9ecu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15a9f0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15a9f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15a9f4: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15a9f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15a9f8: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15a9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15a9fc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15a9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15aa00: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x15aa00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x15aa04: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x15aa08: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15aa08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15aa0c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15aa0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15aa10: 0x15e0ff5b  bnez        $t7, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x15AA10u;
    {
        const bool branch_taken_0x15aa10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AA10u;
        // 0x15aa14: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aa10) {
            ctx->pc = 0x15A780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a780;
        }
    }
    ctx->pc = 0x15AA18u;
    // 0x15aa18: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aa18u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aa1c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15aa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aa20: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15AA20u;
    SET_GPR_U32(ctx, 31, 0x15AA28u);
    ctx->pc = 0x15AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AA20u;
    // 0x15aa24: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15AA20u, 0x15AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AA28u;
label_15aa28:
    // 0x15aa28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15aa28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aa2c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15aa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15aa30: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15aa30u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15aa34: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15aa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aa38: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15AA38u;
    SET_GPR_U32(ctx, 31, 0x15AA40u);
    ctx->pc = 0x15AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AA38u;
    // 0x15aa3c: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15AA38u, 0x15AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AA40u;
label_15aa40:
    // 0x15aa40: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15aa40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aa44: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x15AA44u;
    {
        const bool branch_taken_0x15aa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AA44u;
        // 0x15aa48: 0xffcf0010  sd          $t7, 0x10($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aa44) {
            ctx->pc = 0x15A754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a754;
        }
    }
    ctx->pc = 0x15AA4Cu;
label_15aa4c:
    // 0x15aa4c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15aa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15aa50: 0x11e000d1  beqz        $t7, . + 4 + (0xD1 << 2)
    ctx->pc = 0x15AA50u;
    {
        const bool branch_taken_0x15aa50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aa50) {
            ctx->pc = 0x15AD98u;
            goto label_15ad98;
        }
    }
    ctx->pc = 0x15AA58u;
label_15aa58:
    // 0x15aa58: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15aa58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15aa5c: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x15aa5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15aa60: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AA60u;
    {
        const bool branch_taken_0x15aa60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aa60) {
            ctx->pc = 0x15AA70u;
            goto label_15aa70;
        }
    }
    ctx->pc = 0x15AA68u;
    // 0x15aa68: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x15AA68u;
    {
        const bool branch_taken_0x15aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aa68) {
            ctx->pc = 0x15AD08u;
            goto label_15ad08;
        }
    }
    ctx->pc = 0x15AA70u;
label_15aa70:
    // 0x15aa70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15aa70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15aa74: 0x25effff0  addiu       $t7, $t7, -0x10
    ctx->pc = 0x15aa74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
    // 0x15aa78: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15aa7c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15aa7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15aa80: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15aa80u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15aa84: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aa84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aa88: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aa88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aa8c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15aa8cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15aa90: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15aa90u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15aa94: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aa94u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aa98: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15aa98u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15aa9c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15aa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15aaa0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15aaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15aaa4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15aaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15aaa8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15aaa8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15aaac: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aaacu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aab0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aab0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aab4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15aab8: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15aab8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15aabc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aabcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aac0: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15aac0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15aac4: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15aac4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15aac8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15aac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15aacc: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15aaccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15aad0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15aad0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15aad4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aad4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aad8: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aad8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aadc: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15aadcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15aae0: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15aae0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15aae4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aae4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aae8: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15aae8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15aaec: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15aaecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15aaf0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15aaf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15aaf4: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15aaf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15aaf8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15aaf8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15aafc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15aafcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab00: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ab00u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ab04: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ab08: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ab08u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ab0c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab0cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab10: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ab10u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ab14: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ab14u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ab18: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ab18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ab1c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15ab1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15ab20: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ab20u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ab24: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab24u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab28: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ab28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ab2c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ab2cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ab30: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ab30u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ab34: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab34u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab38: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ab38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ab3c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ab40: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ab40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ab44: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15ab44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15ab48: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ab48u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ab4c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab4cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab50: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ab50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ab54: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ab54u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ab58: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ab58u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ab5c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab5cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab60: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ab60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ab64: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ab64u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ab68: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ab68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ab6c: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x15ab6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x15ab70: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ab70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ab74: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab74u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab78: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ab78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ab7c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ab80: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ab80u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ab84: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ab88: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ab88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ab8c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ab8cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ab90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ab90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ab94: 0x25ef0007  addiu       $t7, $t7, 0x7
    ctx->pc = 0x15ab94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7));
    // 0x15ab98: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ab98u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ab9c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ab9cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aba0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aba0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aba4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15aba4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15aba8: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15aba8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15abac: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15abacu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15abb0: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15abb0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15abb4: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15abb4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15abb8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15abb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15abbc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15abbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15abc0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15abc0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15abc4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15abc4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15abc8: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15abc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15abcc: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15abccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15abd0: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15abd0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15abd4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15abd4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15abd8: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15abd8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15abdc: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15abdcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15abe0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15abe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15abe4: 0x25ef0009  addiu       $t7, $t7, 0x9
    ctx->pc = 0x15abe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9));
    // 0x15abe8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15abe8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15abec: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15abecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15abf0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15abf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15abf4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15abf4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15abf8: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15abf8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15abfc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15abfcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac00: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ac00u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ac04: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ac04u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ac08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ac08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ac0c: 0x25ef000a  addiu       $t7, $t7, 0xA
    ctx->pc = 0x15ac0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10));
    // 0x15ac10: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ac10u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ac14: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac14u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac18: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ac18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ac1c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ac1cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ac20: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ac20u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ac24: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac24u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac28: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ac28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ac2c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ac2cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ac30: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ac30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ac34: 0x25ef000b  addiu       $t7, $t7, 0xB
    ctx->pc = 0x15ac34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11));
    // 0x15ac38: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ac38u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ac3c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac3cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac40: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ac40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ac44: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ac44u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ac48: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ac48u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ac4c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac4cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac50: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ac50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ac54: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ac54u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ac58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ac58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ac5c: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x15ac5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x15ac60: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ac60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ac64: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac64u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac68: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ac68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ac6c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ac70: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ac70u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ac74: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac74u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac78: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ac78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ac7c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15ac80: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15ac80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ac84: 0x25ef000d  addiu       $t7, $t7, 0xD
    ctx->pc = 0x15ac84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13));
    // 0x15ac88: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15ac88u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ac8c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac8cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ac90: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ac90u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ac94: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ac94u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ac98: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ac98u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ac9c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ac9cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15aca0: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15aca0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15aca4: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15aca4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15aca8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15aca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15acac: 0x25ef000e  addiu       $t7, $t7, 0xE
    ctx->pc = 0x15acacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14));
    // 0x15acb0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15acb0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15acb4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15acb4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15acb8: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15acb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15acbc: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15acbcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15acc0: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15acc0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15acc4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15acc4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15acc8: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15acc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15accc: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15acccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15acd0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15acd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15acd4: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x15acd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x15acd8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15acd8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15acdc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15acdcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ace0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15ace0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15ace4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ace4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ace8: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ace8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15acec: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15acecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15acf0: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15acf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15acf4: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15acf4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15acf8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15acf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15acfc: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x15acfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x15ad00: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x15AD00u;
    {
        const bool branch_taken_0x15ad00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD00u;
        // 0x15ad04: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad00) {
            ctx->pc = 0x15AA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15aa58;
        }
    }
    ctx->pc = 0x15AD08u;
label_15ad08:
    // 0x15ad08: 0x0  nop
    ctx->pc = 0x15ad08u;
    // NOP
label_15ad0c:
    // 0x15ad0c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15ad0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15ad10: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15ad10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15ad14: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15ad14u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad18: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15ad1c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15ad1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ad20: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AD20u;
    {
        const bool branch_taken_0x15ad20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15ad20) {
            ctx->pc = 0x15AD30u;
            goto label_15ad30;
        }
    }
    ctx->pc = 0x15AD28u;
    // 0x15ad28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15AD28u;
    {
        const bool branch_taken_0x15ad28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ad28) {
            ctx->pc = 0x15AD68u;
            goto label_15ad68;
        }
    }
    ctx->pc = 0x15AD30u;
label_15ad30:
    // 0x15ad30: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15ad30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15ad34: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x15ad34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15ad38: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15ad38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad3c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15ad3cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ad40: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ad40u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ad44: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15ad44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15ad48: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ad4c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15ad4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x15ad50: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x15ad50u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15ad54: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15ad54u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ad58: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ad58u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ad5c: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ad5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ad60: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x15AD60u;
    {
        const bool branch_taken_0x15ad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD60u;
        // 0x15ad64: 0xffcf0010  sd          $t7, 0x10($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad60) {
            ctx->pc = 0x15AD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ad0c;
        }
    }
    ctx->pc = 0x15AD68u;
label_15ad68:
    // 0x15ad68: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ad68u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ad6c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ad6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad70: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15AD70u;
    SET_GPR_U32(ctx, 31, 0x15AD78u);
    ctx->pc = 0x15AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD70u;
    // 0x15ad74: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15AD70u, 0x15AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD78u;
label_15ad78:
    // 0x15ad78: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ad78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad7c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15ad7cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15ad80: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15ad80u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ad84: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ad84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad88: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15AD88u;
    SET_GPR_U32(ctx, 31, 0x15AD90u);
    ctx->pc = 0x15AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD88u;
    // 0x15ad8c: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15AD88u, 0x15AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD90u;
label_15ad90:
    // 0x15ad90: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ad90u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad94: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15ad94u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_15ad98:
    // 0x15ad98: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15ad98u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ad9c: 0xf7438  dsll        $t6, $t7, 16
    ctx->pc = 0x15ad9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << 16);
    // 0x15ada0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ada0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ada4: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15ada4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15ada8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
label_15adac:
    // 0x15adac: 0xdfc20020  ld          $v0, 0x20($fp)
    ctx->pc = 0x15adacu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15adb0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15adb0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adb4: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15adb4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15adb8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15adb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15adbc: 0x3e00008  jr          $ra
    ctx->pc = 0x15ADBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADBCu;
        // 0x15adc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ADBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15ADC4u;
}
