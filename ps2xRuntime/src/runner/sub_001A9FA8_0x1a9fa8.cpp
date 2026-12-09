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

// Function: sub_001A9FA8
// Address: 0x1a9fa8 - 0x1aa188
void sub_001A9FA8_0x1a9fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9FA8_0x1a9fa8");
#endif

    switch (ctx->pc) {
        case 0x1a9ffcu: goto label_1a9ffc;
        case 0x1aa04cu: goto label_1aa04c;
        case 0x1aa060u: goto label_1aa060;
        case 0x1aa074u: goto label_1aa074;
        case 0x1aa090u: goto label_1aa090;
        case 0x1aa140u: goto label_1aa140;
        case 0x1aa158u: goto label_1aa158;
        default: break;
    }

    ctx->pc = 0x1a9fa8u;

    // 0x1a9fa8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1a9fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a9fac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a9facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9fb0: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1a9fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1a9fb4: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A9FB4u;
    {
        const bool branch_taken_0x1a9fb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FB4u;
        // 0x1a9fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fb4) {
            ctx->pc = 0x1AA150u;
            goto label_1aa150;
        }
    }
    ctx->pc = 0x1A9FBCu;
    // 0x1a9fbc: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x1a9fbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9fc0: 0x12fc021  addu        $t8, $t1, $t7
    ctx->pc = 0x1a9fc0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1a9fc4: 0x97190080  lhu         $t9, 0x80($t8)
    ctx->pc = 0x1a9fc4u;
    SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x1a9fc8: 0x332effff  andi        $t6, $t9, 0xFFFF
    ctx->pc = 0x1a9fc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    // 0x1a9fcc: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1a9fccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a9fd0: 0x15e0005f  bnez        $t7, . + 4 + (0x5F << 2)
    ctx->pc = 0x1A9FD0u;
    {
        const bool branch_taken_0x1a9fd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FD0u;
        // 0x1a9fd4: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fd0) {
            ctx->pc = 0x1AA150u;
            goto label_1aa150;
        }
    }
    ctx->pc = 0x1A9FD8u;
    // 0x1a9fd8: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x1a9fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9fdc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a9fdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9fe0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9fe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9fe4: 0x19e0000f  blez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1A9FE4u;
    {
        const bool branch_taken_0x1a9fe4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1A9FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FE4u;
        // 0x1a9fe8: 0x44080000  mfc1        $t0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fe4) {
            ctx->pc = 0x1AA024u;
            goto label_1aa024;
        }
    }
    ctx->pc = 0x1A9FECu;
    // 0x1a9fec: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1a9fecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ff0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1a9ff0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9ff4: 0x300682d  daddu       $t5, $t8, $zero
    ctx->pc = 0x1a9ff4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ff8: 0x95ae0000  lhu         $t6, 0x0($t5)
    ctx->pc = 0x1a9ff8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
label_1a9ffc:
    // 0x1a9ffc: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1a9ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1aa000: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x1aa000u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x1aa004: 0x10f7826  xor         $t7, $t0, $t7
    ctx->pc = 0x1aa004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 15));
    // 0x1aa008: 0x10e702a  slt         $t6, $t0, $t6
    ctx->pc = 0x1aa008u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1aa00c: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA00Cu;
    {
        const bool branch_taken_0x1aa00c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA00Cu;
        // 0x1aa010: 0x16f180a  movz        $v1, $t3, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa00c) {
            ctx->pc = 0x1AA024u;
            goto label_1aa024;
        }
    }
    ctx->pc = 0x1AA014u;
    // 0x1aa014: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1aa014u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1aa018: 0x14c782a  slt         $t7, $t2, $t4
    ctx->pc = 0x1aa018u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1aa01c: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AA01Cu;
    {
        const bool branch_taken_0x1aa01c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa01c) {
            ctx->pc = 0x1AA020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA01Cu;
            // 0x1aa020: 0x95ae0000  lhu         $t6, 0x0($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9ffc;
        }
    }
    ctx->pc = 0x1AA024u;
label_1aa024:
    // 0x1aa024: 0x8d2f000c  lw          $t7, 0xC($t1)
    ctx->pc = 0x1aa024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1aa028: 0xf4f02  srl         $t1, $t7, 28
    ctx->pc = 0x1aa028u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1aa02c: 0x2d2e0002  sltiu       $t6, $t1, 0x2
    ctx->pc = 0x1aa02cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aa030: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA030u;
    {
        const bool branch_taken_0x1aa030 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA030u;
        // 0x1aa034: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa030) {
            ctx->pc = 0x1AA074u;
            goto label_1aa074;
        }
    }
    ctx->pc = 0x1AA038u;
    // 0x1aa038: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aa03c: 0x146f0008  bne         $v1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA03Cu;
    {
        const bool branch_taken_0x1aa03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AA040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA03Cu;
        // 0x1aa040: 0x440d0000  mfc1        $t5, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa03c) {
            ctx->pc = 0x1AA060u;
            goto label_1aa060;
        }
    }
    ctx->pc = 0x1AA044u;
    // 0x1aa044: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aa044u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa048: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x1aa048u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1aa04c:
    // 0x1aa04c: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x1aa04cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
    // 0x1aa050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa054: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x1aa054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x1aa058: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA058u;
        // 0x1aa05c: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA060u;
label_1aa060:
    // 0x1aa060: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1aa060u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa064: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x1aa064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1aa068: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa06c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AA06Cu;
    {
        const bool branch_taken_0x1aa06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA06Cu;
        // 0x1aa070: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa06c) {
            ctx->pc = 0x1AA04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa04c;
        }
    }
    ctx->pc = 0x1AA074u;
label_1aa074:
    // 0x1aa074: 0x332fffff  andi        $t7, $t9, 0xFFFF
    ctx->pc = 0x1aa074u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    // 0x1aa078: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1aa078u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa07c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1aa07cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1aa080: 0x19e00016  blez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AA080u;
    {
        const bool branch_taken_0x1aa080 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA080u;
        // 0x1aa084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa080) {
            ctx->pc = 0x1AA0DCu;
            goto label_1aa0dc;
        }
    }
    ctx->pc = 0x1AA088u;
    // 0x1aa088: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1aa088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa08c: 0x300582d  daddu       $t3, $t8, $zero
    ctx->pc = 0x1aa08cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_1aa090:
    // 0x1aa090: 0x956c0000  lhu         $t4, 0x0($t3)
    ctx->pc = 0x1aa090u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1aa094: 0x10c782a  slt         $t7, $t0, $t4
    ctx->pc = 0x1aa094u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1aa098: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA098u;
    {
        const bool branch_taken_0x1aa098 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA098u;
        // 0x1aa09c: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa098) {
            ctx->pc = 0x1AA0DCu;
            goto label_1aa0dc;
        }
    }
    ctx->pc = 0x1AA0A0u;
    // 0x1aa0a0: 0x59400004  blezl       $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA0A0u;
    {
        const bool branch_taken_0x1aa0a0 = (GPR_S64(ctx, 10) <= 0);
        if (branch_taken_0x1aa0a0) {
            ctx->pc = 0x1AA0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0A0u;
            // 0x1aa0a4: 0x1a9001a  div         $zero, $t5, $t1 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA0B4u;
            goto label_1aa0b4;
        }
    }
    ctx->pc = 0x1AA0A8u;
    // 0x1aa0a8: 0x956ffffe  lhu         $t7, -0x2($t3)
    ctx->pc = 0x1aa0a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4294967294)));
    // 0x1aa0ac: 0x18f6823  subu        $t5, $t4, $t7
    ctx->pc = 0x1aa0acu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1aa0b0: 0x1a9001a  div         $zero, $t5, $t1
    ctx->pc = 0x1aa0b0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1aa0b4:
    // 0x1aa0b4: 0x956f0040  lhu         $t7, 0x40($t3)
    ctx->pc = 0x1aa0b4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x1aa0b8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1aa0b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1aa0bc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA0BCu;
    {
        const bool branch_taken_0x1aa0bc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa0bc) {
            ctx->pc = 0x1AA0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0BCu;
            // 0x1aa0c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA0C4u;
            goto label_1aa0c4;
        }
    }
    ctx->pc = 0x1AA0C4u;
label_1aa0c4:
    // 0x1aa0c4: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x1aa0c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x1aa0c8: 0x142702a  slt         $t6, $t2, $v0
    ctx->pc = 0x1aa0c8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aa0cc: 0x6812  mflo        $t5
    ctx->pc = 0x1aa0ccu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1aa0d0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1aa0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1aa0d4: 0x15c0ffee  bnez        $t6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1AA0D4u;
    {
        const bool branch_taken_0x1aa0d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0D4u;
        // 0x1aa0d8: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0d4) {
            ctx->pc = 0x1AA090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa090;
        }
    }
    ctx->pc = 0x1AA0DCu;
label_1aa0dc:
    // 0x1aa0dc: 0x19400004  blez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA0DCu;
    {
        const bool branch_taken_0x1aa0dc = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x1AA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0DCu;
        // 0x1aa0e0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0dc) {
            ctx->pc = 0x1AA0F0u;
            goto label_1aa0f0;
        }
    }
    ctx->pc = 0x1AA0E4u;
    // 0x1aa0e4: 0xa7840  sll         $t7, $t2, 1
    ctx->pc = 0x1aa0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1aa0e8: 0x1f87821  addu        $t7, $t7, $t8
    ctx->pc = 0x1aa0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 24)));
    // 0x1aa0ec: 0x95eefffe  lhu         $t6, -0x2($t7)
    ctx->pc = 0x1aa0ecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967294)));
label_1aa0f0:
    // 0x1aa0f0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1aa0f0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa0f4: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1aa0f4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa0f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa0f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa0fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa0fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa100: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1aa100u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1aa104: 0x0  nop
    ctx->pc = 0x1aa104u;
    // NOP
    // 0x1aa108: 0x0  nop
    ctx->pc = 0x1aa108u;
    // NOP
    // 0x1aa10c: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1aa10cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1aa110: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1aa110u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa114: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aa114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aa118: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1AA118u;
    {
        const bool branch_taken_0x1aa118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA118u;
        // 0x1aa11c: 0x46011000  add.s       $f0, $f2, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa118) {
            ctx->pc = 0x1AA158u;
            goto label_1aa158;
        }
    }
    ctx->pc = 0x1AA120u;
    // 0x1aa120: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa124: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1aa124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa128: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa12c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1aa12cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa130: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1aa130u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aa134: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa138: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x1aa138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1aa13c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1aa13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1aa140:
    // 0x1aa140: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x1aa140u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
    // 0x1aa144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa148: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x1aa148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x1aa14c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1aa14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_1aa150:
    // 0x1aa150: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA158u;
label_1aa158:
    // 0x1aa158: 0x10e7823  subu        $t7, $t0, $t6
    ctx->pc = 0x1aa158u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x1aa15c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa15cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa160: 0x1e9001a  div         $zero, $t7, $t1
    ctx->pc = 0x1aa160u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aa164: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA164u;
    {
        const bool branch_taken_0x1aa164 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa164) {
            ctx->pc = 0x1AA168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA164u;
            // 0x1aa168: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA16Cu;
            goto label_1aa16c;
        }
    }
    ctx->pc = 0x1AA16Cu;
label_1aa16c:
    // 0x1aa16c: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1aa16cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aa170: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aa170u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa174: 0x7010  mfhi        $t6
    ctx->pc = 0x1aa174u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1aa178: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x1aa178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1aa17c: 0x1ee680b  movn        $t5, $t7, $t6
    ctx->pc = 0x1aa17cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x1aa180: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1AA180u;
    {
        const bool branch_taken_0x1aa180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA180u;
        // 0x1aa184: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa180) {
            ctx->pc = 0x1AA140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa140;
        }
    }
    ctx->pc = 0x1AA188u;
}
