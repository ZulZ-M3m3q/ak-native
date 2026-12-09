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

// Function: sub_001FF028
// Address: 0x1ff028 - 0x1ff218
void sub_001FF028_0x1ff028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF028_0x1ff028");
#endif

    switch (ctx->pc) {
        case 0x1ff050u: goto label_1ff050;
        case 0x1ff0a8u: goto label_1ff0a8;
        case 0x1ff0c8u: goto label_1ff0c8;
        case 0x1ff0d8u: goto label_1ff0d8;
        case 0x1ff0f0u: goto label_1ff0f0;
        case 0x1ff100u: goto label_1ff100;
        case 0x1ff174u: goto label_1ff174;
        case 0x1ff19cu: goto label_1ff19c;
        case 0x1ff1d4u: goto label_1ff1d4;
        case 0x1ff1dcu: goto label_1ff1dc;
        case 0x1ff204u: goto label_1ff204;
        case 0x1ff210u: goto label_1ff210;
        default: break;
    }

    ctx->pc = 0x1ff028u;

    // 0x1ff028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ff028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ff02c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1ff02cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ff030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ff034: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ff034u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ff038: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1ff038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff03c: 0x8dc44058  lw          $a0, 0x4058($t6)
    ctx->pc = 0x1ff03cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x1ff040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ff040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff044: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ff044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff048: 0x807fc14  j           func_1FF050
    ctx->pc = 0x1FF048u;
    ctx->pc = 0x1FF04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF048u;
    // 0x1ff04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF050u;
    goto label_1ff050;
    ctx->pc = 0x1FF050u;
label_1ff050:
    // 0x1ff050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ff050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ff054: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ff054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ff058: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ff058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1ff05c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ff05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff060: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ff060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ff064: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ff064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ff068: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1ff068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff06c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ff06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1ff070: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ff070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1ff074: 0x2e2f0011  sltiu       $t7, $s1, 0x11
    ctx->pc = 0x1ff074u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ff078: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ff078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ff07c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1FF07Cu;
    {
        const bool branch_taken_0x1ff07c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF07Cu;
        // 0x1ff080: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff07c) {
            ctx->pc = 0x1FF0A8u;
            goto label_1ff0a8;
        }
    }
    ctx->pc = 0x1FF084u;
    // 0x1ff084: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ff084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff088: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ff088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ff08c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ff08cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff090: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ff090u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff094: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ff094u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff098: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ff098u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff09c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ff09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff0a0: 0x807fd2c  j           func_1FF4B0
    ctx->pc = 0x1FF0A0u;
    ctx->pc = 0x1FF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF0A0u;
    // 0x1ff0a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    sub_001FF4B0_0x1ff4b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1FF0A8u;
label_1ff0a8:
    // 0x1ff0a8: 0x24c50013  addiu       $a1, $a2, 0x13
    ctx->pc = 0x1ff0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 19));
    // 0x1ff0ac: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x1ff0acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ff0b0: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1ff0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff0b4: 0x2cad001f  sltiu       $t5, $a1, 0x1F
    ctx->pc = 0x1ff0b4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1ff0b8: 0x15a00055  bnez        $t5, . + 4 + (0x55 << 2)
    ctx->pc = 0x1FF0B8u;
    {
        const bool branch_taken_0x1ff0b8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0B8u;
        // 0x1ff0bc: 0x1cf880b  movn        $s1, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0b8) {
            ctx->pc = 0x1FF210u;
            goto label_1ff210;
        }
    }
    ctx->pc = 0x1FF0C0u;
    // 0x1ff0c0: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1ff0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1ff0c4: 0xafa024  and         $s4, $a1, $t7
    ctx->pc = 0x1ff0c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
label_1ff0c8:
    // 0x1ff0c8: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x1ff0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1ff0cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ff0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff0d0: 0xc07fd2c  jal         func_1FF4B0
    ctx->pc = 0x1FF0D0u;
    SET_GPR_U32(ctx, 31, 0x1FF0D8u);
    ctx->pc = 0x1FF0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF0D0u;
    // 0x1ff0d4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x1FF0D0u, 0x1FF0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF0D8u;
label_1ff0d8:
    // 0x1ff0d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ff0d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff0dc: 0x12400040  beqz        $s2, . + 4 + (0x40 << 2)
    ctx->pc = 0x1FF0DCu;
    {
        const bool branch_taken_0x1ff0dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0DCu;
        // 0x1ff0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0dc) {
            ctx->pc = 0x1FF1E0u;
            goto label_1ff1e0;
        }
    }
    ctx->pc = 0x1FF0E4u;
    // 0x1ff0e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ff0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff0e8: 0xc07ffe0  jal         func_1FFF80
    ctx->pc = 0x1FF0E8u;
    SET_GPR_U32(ctx, 31, 0x1FF0F0u);
    ctx->pc = 0x1FF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF0E8u;
    // 0x1ff0ec: 0x2653fff8  addiu       $s3, $s2, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFF80u, 0x1FF0E8u, 0x1FF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF0F0u;
label_1ff0f0:
    // 0x1ff0f0: 0x11283c  dsll32      $a1, $s1, 0
    ctx->pc = 0x1ff0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1ff0f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ff0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff0f8: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x1FF0F8u;
    SET_GPR_U32(ctx, 31, 0x1FF100u);
    ctx->pc = 0x1FF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF0F8u;
    // 0x1ff0fc: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x1FF0F8u, 0x1FF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF100u;
label_1ff100:
    // 0x1ff100: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FF100u;
    {
        const bool branch_taken_0x1ff100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF100u;
        // 0x1ff104: 0x117823  negu        $t7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff100) {
            ctx->pc = 0x1FF174u;
            goto label_1ff174;
        }
    }
    ctx->pc = 0x1FF108u;
    // 0x1ff108: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x1ff108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1ff10c: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ff10cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ff110: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1ff110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ff114: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x1ff114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x1ff118: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ff118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff11c: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x1ff11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x1ff120: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1ff120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1ff124: 0x2137023  subu        $t6, $s0, $s3
    ctx->pc = 0x1ff124u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1ff128: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1ff128u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1ff12c: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x1ff12cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ff130: 0x29ce0010  slti        $t6, $t6, 0x10
    ctx->pc = 0x1ff130u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ff134: 0x1ee800b  movn        $s0, $t7, $t6
    ctx->pc = 0x1ff134u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x1ff138: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ff138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff13c: 0x2136023  subu        $t4, $s0, $s3
    ctx->pc = 0x1ff13cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1ff140: 0x1ac6823  subu        $t5, $t5, $t4
    ctx->pc = 0x1ff140u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1ff144: 0x35ae0001  ori         $t6, $t5, 0x1
    ctx->pc = 0x1ff144u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x1ff148: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1ff148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1ff14c: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ff14cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ff150: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ff150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1ff154: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1ff154u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1ff158: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1ff158u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1ff15c: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x1ff15cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ff160: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x1ff160u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1ff164: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1ff164u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1ff168: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x1ff168u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
    // 0x1ff16c: 0xc07f7b2  jal         func_1FDEC8
    ctx->pc = 0x1FF16Cu;
    SET_GPR_U32(ctx, 31, 0x1FF174u);
    ctx->pc = 0x1FF170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF16Cu;
    // 0x1ff170: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FF16Cu, 0x1FF174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF174u;
label_1ff174:
    // 0x1ff174: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ff174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ff178: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x1ff178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1ff17c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1ff17cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1ff180: 0x1f4682b  sltu        $t5, $t7, $s4
    ctx->pc = 0x1ff180u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1ff184: 0x51a0001f  beql        $t5, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FF184u;
    {
        const bool branch_taken_0x1ff184 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff184) {
            ctx->pc = 0x1FF188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF184u;
            // 0x1ff188: 0x1f47823  subu        $t7, $t7, $s4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF204u;
            goto label_1ff204;
        }
    }
    ctx->pc = 0x1FF18Cu;
    // 0x1ff18c: 0x28f7823  subu        $t7, $s4, $t7
    ctx->pc = 0x1ff18cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1ff190: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1ff190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1ff194: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1ff194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1ff198: 0xf682f  dsubu       $t5, $zero, $t7
    ctx->pc = 0x1ff198u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) - GPR_U64(ctx, 15));
label_1ff19c:
    // 0x1ff19c: 0x29af0010  slti        $t7, $t5, 0x10
    ctx->pc = 0x1ff19cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ff1a0: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1FF1A0u;
    {
        const bool branch_taken_0x1ff1a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1A0u;
        // 0x1ff1a4: 0x35af0001  ori         $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1a0) {
            ctx->pc = 0x1FF1D4u;
            goto label_1ff1d4;
        }
    }
    ctx->pc = 0x1FF1A8u;
    // 0x1ff1a8: 0x2747021  addu        $t6, $s3, $s4
    ctx->pc = 0x1ff1a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1ff1ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1ff1acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1ff1b0: 0x25c50008  addiu       $a1, $t6, 0x8
    ctx->pc = 0x1ff1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1ff1b4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1ff1b4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1ff1b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ff1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1bc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1ff1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1ff1c0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ff1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ff1c4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ff1c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1ff1c8: 0x1f47825  or          $t7, $t7, $s4
    ctx->pc = 0x1ff1c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 20));
    // 0x1ff1cc: 0xc07f7b2  jal         func_1FDEC8
    ctx->pc = 0x1FF1CCu;
    SET_GPR_U32(ctx, 31, 0x1FF1D4u);
    ctx->pc = 0x1FF1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF1CCu;
    // 0x1ff1d0: 0xae6f0004  sw          $t7, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FF1CCu, 0x1FF1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF1D4u;
label_1ff1d4:
    // 0x1ff1d4: 0xc07fff6  jal         func_1FFFD8
    ctx->pc = 0x1FF1D4u;
    SET_GPR_U32(ctx, 31, 0x1FF1DCu);
    ctx->pc = 0x1FF1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF1D4u;
    // 0x1ff1d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFD8u, 0x1FF1D4u, 0x1FF1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF1DCu;
label_1ff1dc:
    // 0x1ff1dc: 0x26620008  addiu       $v0, $s3, 0x8
    ctx->pc = 0x1ff1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1ff1e0:
    // 0x1ff1e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ff1e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff1e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ff1e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ff1e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ff1e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff1ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ff1ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ff1f0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ff1f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff1f4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ff1f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff1f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ff1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1FCu;
        // 0x1ff200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF204u;
label_1ff204:
    // 0x1ff204: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1ff204u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1ff208: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1FF208u;
    {
        const bool branch_taken_0x1ff208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF208u;
        // 0x1ff20c: 0xd683e  dsrl32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff208) {
            ctx->pc = 0x1FF19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff19c;
        }
    }
    ctx->pc = 0x1FF210u;
label_1ff210:
    // 0x1ff210: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1FF210u;
    {
        const bool branch_taken_0x1ff210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF210u;
        // 0x1ff214: 0x24140010  addiu       $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff210) {
            ctx->pc = 0x1FF0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff0c8;
        }
    }
    ctx->pc = 0x1FF218u;
}
