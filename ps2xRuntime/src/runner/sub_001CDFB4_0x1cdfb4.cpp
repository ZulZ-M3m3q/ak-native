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

// Function: sub_001CDFB4
// Address: 0x1cdfb4 - 0x1ce100
void sub_001CDFB4_0x1cdfb4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDFB4_0x1cdfb4");
#endif

    switch (ctx->pc) {
        case 0x1cdfdcu: goto label_1cdfdc;
        case 0x1cdff4u: goto label_1cdff4;
        case 0x1ce030u: goto label_1ce030;
        case 0x1ce044u: goto label_1ce044;
        case 0x1ce074u: goto label_1ce074;
        case 0x1ce0c8u: goto label_1ce0c8;
        case 0x1ce0e4u: goto label_1ce0e4;
        default: break;
    }

    ctx->pc = 0x1cdfb4u;

    // 0x1cdfb4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cdfb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cdfb8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cdfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cdfbc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cdfbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfc0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cdfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cdfc4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cdfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cdfc8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cdfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cdfcc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cdfccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdfd0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cdfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cdfd4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cdfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1cdfd8: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1cdfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1cdfdc:
    // 0x1cdfdc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cdfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdfe0: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1cdfe0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cdfe4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDFE4u;
    {
        const bool branch_taken_0x1cdfe4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfe4) {
            ctx->pc = 0x1CDFF4u;
            goto label_1cdff4;
        }
    }
    ctx->pc = 0x1CDFECu;
    // 0x1cdfec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1CDFECu;
    {
        const bool branch_taken_0x1cdfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfec) {
            ctx->pc = 0x1CE044u;
            goto label_1ce044;
        }
    }
    ctx->pc = 0x1CDFF4u;
label_1cdff4:
    // 0x1cdff4: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cdff4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cdff8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cdff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdffc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1cdffcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1ce000: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ce000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ce004: 0x25ef0ae0  addiu       $t7, $t7, 0xAE0
    ctx->pc = 0x1ce004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2784));
    // 0x1ce008: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1ce008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ce00c: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1ce00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1ce010: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1ce010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1ce014: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE014u;
    {
        const bool branch_taken_0x1ce014 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ce014) {
            ctx->pc = 0x1CE030u;
            goto label_1ce030;
        }
    }
    ctx->pc = 0x1CE01Cu;
    // 0x1ce01c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1ce01cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce020: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ce020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ce024: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ce024u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ce028: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE028u;
    {
        const bool branch_taken_0x1ce028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce028) {
            ctx->pc = 0x1CE044u;
            goto label_1ce044;
        }
    }
    ctx->pc = 0x1CE030u;
label_1ce030:
    // 0x1ce030: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ce030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ce034: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ce034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ce038: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ce038u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1ce03c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1CE03Cu;
    {
        const bool branch_taken_0x1ce03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce03c) {
            ctx->pc = 0x1CDFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdfdc;
        }
    }
    ctx->pc = 0x1CE044u;
label_1ce044:
    // 0x1ce044: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce048: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1ce048u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ce04c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ce04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ce050: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE050u;
    {
        const bool branch_taken_0x1ce050 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ce050) {
            ctx->pc = 0x1CE074u;
            goto label_1ce074;
        }
    }
    ctx->pc = 0x1CE058u;
    // 0x1ce058: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ce05c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce05cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce060: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ce060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ce064: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce064u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1ce068: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce068u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce06c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CE06Cu;
    {
        const bool branch_taken_0x1ce06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce06c) {
            ctx->pc = 0x1CE0E8u;
            goto label_1ce0e8;
        }
    }
    ctx->pc = 0x1CE074u;
label_1ce074:
    // 0x1ce074: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ce074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ce078: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce07c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1ce07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1ce080: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ce080u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ce084: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce088: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1ce088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ce08c: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x1ce08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
    // 0x1ce090: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1ce090u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ce094: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1CE094u;
    {
        const bool branch_taken_0x1ce094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce094) {
            ctx->pc = 0x1CE0C8u;
            goto label_1ce0c8;
        }
    }
    ctx->pc = 0x1CE09Cu;
    // 0x1ce09c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ce0a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1ce0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ce0a4: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1CE0A4u;
    {
        const bool branch_taken_0x1ce0a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce0a4) {
            ctx->pc = 0x1CE0E4u;
            goto label_1ce0e4;
        }
    }
    ctx->pc = 0x1CE0ACu;
    // 0x1ce0ac: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ce0b0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce0b4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ce0b8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce0b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1ce0bc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce0c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE0C0u;
    {
        const bool branch_taken_0x1ce0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce0c0) {
            ctx->pc = 0x1CE0E8u;
            goto label_1ce0e8;
        }
    }
    ctx->pc = 0x1CE0C8u;
label_1ce0c8:
    // 0x1ce0c8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ce0cc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce0d0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ce0d4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce0d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1ce0d8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ce0dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE0DCu;
    {
        const bool branch_taken_0x1ce0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce0dc) {
            ctx->pc = 0x1CE0E8u;
            goto label_1ce0e8;
        }
    }
    ctx->pc = 0x1CE0E4u;
label_1ce0e4:
    // 0x1ce0e4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ce0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ce0e8:
    // 0x1ce0e8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ce0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ce0ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce0ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0f0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ce0f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce0f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ce0f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ce0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE100u;
}
