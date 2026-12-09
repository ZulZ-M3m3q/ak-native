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

// Function: sub_0025F018
// Address: 0x25f018 - 0x25f190
void sub_0025F018_0x25f018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F018_0x25f018");
#endif

    switch (ctx->pc) {
        case 0x25f088u: goto label_25f088;
        case 0x25f0a8u: goto label_25f0a8;
        case 0x25f0c0u: goto label_25f0c0;
        case 0x25f144u: goto label_25f144;
        default: break;
    }

    ctx->pc = 0x25f018u;

    // 0x25f018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25f018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25f01c: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x25f01cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25f020: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25f020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x25f024: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x25f024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x25f028: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x25f028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x25f02c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25f02cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f030: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x25f030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x25f034: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x25f034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x25f038: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x25f038u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f03c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25f03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25f040: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x25f040u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f044: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25f044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25f048: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x25f048u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f04c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25f04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25f050: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x25f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x25f054: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x25f054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x25f058: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x25f058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x25f05c: 0x8d6efff4  lw          $t6, -0xC($t3)
    ctx->pc = 0x25f05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
    // 0x25f060: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x25f060u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25f064: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x25f064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x25f068: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x25f068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x25f06c: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x25f06cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f070: 0x2cf782a  slt         $t7, $s6, $t7
    ctx->pc = 0x25f070u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x25f074: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x25F074u;
    {
        const bool branch_taken_0x25f074 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F074u;
        // 0x25f078: 0x8d57fff4  lw          $s7, -0xC($t2) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294967284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f074) {
            ctx->pc = 0x25F114u;
            goto label_25f114;
        }
    }
    ctx->pc = 0x25F07Cu;
    // 0x25f07c: 0x17702a  slt         $t6, $zero, $s7
    ctx->pc = 0x25f07cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x25f080: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x25f080u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25f084: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x25f084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_25f088:
    // 0x25f088: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x25F088u;
    {
        const bool branch_taken_0x25f088 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F088u;
        // 0x25f08c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f088) {
            ctx->pc = 0x25F114u;
            goto label_25f114;
        }
    }
    ctx->pc = 0x25F090u;
    // 0x25f090: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x25f090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f094: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x25F094u;
    {
        const bool branch_taken_0x25f094 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f094) {
            ctx->pc = 0x25F104u;
            goto label_25f104;
        }
    }
    ctx->pc = 0x25F09Cu;
    // 0x25f09c: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x25F09Cu;
    {
        const bool branch_taken_0x25f09c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F09Cu;
        // 0x25f0a0: 0x1557821  addu        $t7, $t2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f09c) {
            ctx->pc = 0x25F104u;
            goto label_25f104;
        }
    }
    ctx->pc = 0x25F0A4u;
    // 0x25f0a4: 0x2630ffff  addiu       $s0, $s1, -0x1
    ctx->pc = 0x25f0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_25f0a8:
    // 0x25f0a8: 0x8d6efffc  lw          $t6, -0x4($t3)
    ctx->pc = 0x25f0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967292)));
    // 0x25f0ac: 0x81f20000  lb          $s2, 0x0($t7)
    ctx->pc = 0x25f0acu;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x25f0b0: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x25F0B0u;
    {
        const bool branch_taken_0x25f0b0 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x25F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0B0u;
        // 0x25f0b4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0b0) {
            ctx->pc = 0x25F0CCu;
            goto label_25f0cc;
        }
    }
    ctx->pc = 0x25F0B8u;
    // 0x25f0b8: 0xc093578  jal         func_24D5E0
    ctx->pc = 0x25F0B8u;
    SET_GPR_U32(ctx, 31, 0x25F0C0u);
    ctx->pc = 0x25F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F0B8u;
    // 0x25f0bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x25F0B8u, 0x25F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0C0u;
label_25f0c0:
    // 0x25f0c0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25f0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f0c4: 0x8fcb0000  lw          $t3, 0x0($fp)
    ctx->pc = 0x25f0c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x25f0c8: 0x8dea0000  lw          $t2, 0x0($t7)
    ctx->pc = 0x25f0c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25f0cc:
    // 0x25f0cc: 0x1707021  addu        $t6, $t3, $s0
    ctx->pc = 0x25f0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
    // 0x25f0d0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x25f0d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x25f0d4: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25f0d4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x25f0d8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x25f0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x25f0dc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x25f0dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x25f0e0: 0x24f7826  xor         $t7, $s2, $t7
    ctx->pc = 0x25f0e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 15));
    // 0x25f0e4: 0xf980b  movn        $s3, $zero, $t7
    ctx->pc = 0x25f0e4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x25f0e8: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x25F0E8u;
    {
        const bool branch_taken_0x25f0e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0E8u;
        // 0x25f0ec: 0x2d4702a  slt         $t6, $s6, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0e8) {
            ctx->pc = 0x25F114u;
            goto label_25f114;
        }
    }
    ctx->pc = 0x25F0F0u;
    // 0x25f0f0: 0x2b7782a  slt         $t7, $s5, $s7
    ctx->pc = 0x25f0f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x25f0f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x25F0F4u;
    {
        const bool branch_taken_0x25f0f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f0f4) {
            ctx->pc = 0x25F104u;
            goto label_25f104;
        }
    }
    ctx->pc = 0x25F0FCu;
    // 0x25f0fc: 0x15c0ffea  bnez        $t6, . + 4 + (-0x16 << 2)
    ctx->pc = 0x25F0FCu;
    {
        const bool branch_taken_0x25f0fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0FCu;
        // 0x25f100: 0x1557821  addu        $t7, $t2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0fc) {
            ctx->pc = 0x25F0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f0a8;
        }
    }
    ctx->pc = 0x25F104u;
label_25f104:
    // 0x25f104: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x25F104u;
    {
        const bool branch_taken_0x25f104 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F104u;
        // 0x25f108: 0x2d4782a  slt         $t7, $s6, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f104) {
            ctx->pc = 0x25F114u;
            goto label_25f114;
        }
    }
    ctx->pc = 0x25F10Cu;
    // 0x25f10c: 0x15e0ffde  bnez        $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x25F10Cu;
    {
        const bool branch_taken_0x25f10c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f10c) {
            ctx->pc = 0x25F088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f088;
        }
    }
    ctx->pc = 0x25F114u;
label_25f114:
    // 0x25f114: 0x2b77826  xor         $t7, $s5, $s7
    ctx->pc = 0x25f114u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) ^ GPR_U64(ctx, 23));
    // 0x25f118: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25f118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25f11c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x25f11cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x25f120: 0xfa80a  movz        $s5, $zero, $t7
    ctx->pc = 0x25f120u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x25f124: 0x1d66023  subu        $t4, $t6, $s6
    ctx->pc = 0x25f124u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x25f128: 0x1557821  addu        $t7, $t2, $s5
    ctx->pc = 0x25f128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
    // 0x25f12c: 0x8daefffc  lw          $t6, -0x4($t5)
    ctx->pc = 0x25f12cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x25f130: 0x2590ffff  addiu       $s0, $t4, -0x1
    ctx->pc = 0x25f130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x25f134: 0x5c00004  bltz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x25F134u;
    {
        const bool branch_taken_0x25f134 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x25F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F134u;
        // 0x25f138: 0x81f10000  lb          $s1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f134) {
            ctx->pc = 0x25F148u;
            goto label_25f148;
        }
    }
    ctx->pc = 0x25F13Cu;
    // 0x25f13c: 0xc093578  jal         func_24D5E0
    ctx->pc = 0x25F13Cu;
    SET_GPR_U32(ctx, 31, 0x25F144u);
    ctx->pc = 0x25F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F13Cu;
    // 0x25f140: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x25F13Cu, 0x25F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F144u;
label_25f144:
    // 0x25f144: 0x8fcb0000  lw          $t3, 0x0($fp)
    ctx->pc = 0x25f144u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_25f148:
    // 0x25f148: 0x1707021  addu        $t6, $t3, $s0
    ctx->pc = 0x25f148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
    // 0x25f14c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25f14cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f150: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25f150u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x25f154: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25f154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f158: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x25f158u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x25f15c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x25f15cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25f160: 0xf980b  movn        $s3, $zero, $t7
    ctx->pc = 0x25f160u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x25f164: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25f164u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f168: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x25f168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f16c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x25f16cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25f170: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25f170u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f174: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x25f174u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25f178: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x25f178u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x25f17c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x25f17cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25f180: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x25f180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x25f184: 0x3e00008  jr          $ra
    ctx->pc = 0x25F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F184u;
        // 0x25f188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F18Cu;
    // 0x25f18c: 0x0  nop
    ctx->pc = 0x25f18cu;
    // NOP
    ctx->pc = 0x25f190u;
}
