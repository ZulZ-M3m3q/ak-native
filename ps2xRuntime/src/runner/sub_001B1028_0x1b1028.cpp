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

// Function: sub_001B1028
// Address: 0x1b1028 - 0x1b1248
void sub_001B1028_0x1b1028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1028_0x1b1028");
#endif

    switch (ctx->pc) {
        case 0x1b1084u: goto label_1b1084;
        case 0x1b10a0u: goto label_1b10a0;
        case 0x1b10f0u: goto label_1b10f0;
        case 0x1b115cu: goto label_1b115c;
        case 0x1b11c8u: goto label_1b11c8;
        case 0x1b1234u: goto label_1b1234;
        default: break;
    }

    ctx->pc = 0x1b1028u;

    // 0x1b1028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b102c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b102cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1030: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1034: 0x35ce0006  ori         $t6, $t6, 0x6
    ctx->pc = 0x1b1034u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)6);
    // 0x1b1038: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b1038u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b103c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b103cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b1044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1048: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b1048u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b104c: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x1b104cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x1b1050: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x1b1050u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1b1054: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x1b1054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1b1058: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x1b1058u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x1b105c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b105cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1060: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1b1060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b1064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1068: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b1068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b106c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b106cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1070: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b1070u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1074: 0x240a0040  addiu       $t2, $zero, 0x40
    ctx->pc = 0x1b1074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b1078: 0x240b0400  addiu       $t3, $zero, 0x400
    ctx->pc = 0x1b1078u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b107c: 0xc07999e  jal         func_1E6678
    ctx->pc = 0x1B107Cu;
    SET_GPR_U32(ctx, 31, 0x1B1084u);
    ctx->pc = 0x1B1080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B107Cu;
    // 0x1b1080: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6678u, 0x1B107Cu, 0x1B1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1084u;
label_1b1084:
    // 0x1b1084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b1084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b108c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b108cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1090: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1090u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1098: 0x806c3f8  j           func_1B0FE0
    ctx->pc = 0x1B1098u;
    ctx->pc = 0x1B109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1098u;
    // 0x1b109c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0FE0u, 0x1B1098u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B10A0u;
label_1b10a0:
    // 0x1b10a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b10a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b10a4: 0x248b0004  addiu       $t3, $a0, 0x4
    ctx->pc = 0x1b10a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b10a8: 0x25ef9690  addiu       $t7, $t7, -0x6970
    ctx->pc = 0x1b10a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940304));
    // 0x1b10ac: 0xac8b0004  sw          $t3, 0x4($a0)
    ctx->pc = 0x1b10acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 11));
    // 0x1b10b0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b10b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b10b4: 0x248e001c  addiu       $t6, $a0, 0x1C
    ctx->pc = 0x1b10b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1b10b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b10b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b10bc: 0xac8e001c  sw          $t6, 0x1C($a0)
    ctx->pc = 0x1b10bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 14));
    // 0x1b10c0: 0xad600014  sw          $zero, 0x14($t3)
    ctx->pc = 0x1b10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
    // 0x1b10c4: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1b10c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b10c8: 0xad6b0004  sw          $t3, 0x4($t3)
    ctx->pc = 0x1b10c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 11));
    // 0x1b10cc: 0x24890038  addiu       $t1, $a0, 0x38
    ctx->pc = 0x1b10ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1b10d0: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x1b10d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x1b10d4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b10d4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10d8: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x1b10d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x1b10dc: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x1b10dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b10e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b10e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b10e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b10e8: 0xad6f0030  sw          $t7, 0x30($t3)
    ctx->pc = 0x1b10e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 48), GPR_U32(ctx, 15));
    // 0x1b10ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b10ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b10f0:
    // 0x1b10f0: 0x25afffec  addiu       $t7, $t5, -0x14
    ctx->pc = 0x1b10f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967276));
    // 0x1b10f4: 0x25ae0014  addiu       $t6, $t5, 0x14
    ctx->pc = 0x1b10f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x1b10f8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b10f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b10fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1b10fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1b1100: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b1100u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b1104: 0x8d6f0030  lw          $t7, 0x30($t3)
    ctx->pc = 0x1b1104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x1b1108: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1b1108u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1b110c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B110Cu;
    {
        const bool branch_taken_0x1b110c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B110Cu;
        // 0x1b1110: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b110c) {
            ctx->pc = 0x1B10F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b10f0;
        }
    }
    ctx->pc = 0x1B1114u;
    // 0x1b1114: 0x256f0018  addiu       $t7, $t3, 0x18
    ctx->pc = 0x1b1114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x1b1118: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1b1118u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b111c: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1b111cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1b1120: 0x260d0178  addiu       $t5, $s0, 0x178
    ctx->pc = 0x1b1120u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    // 0x1b1124: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1b1124u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1b1128: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x1b1128u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b112c: 0xad6f0018  sw          $t7, 0x18($t3)
    ctx->pc = 0x1b112cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 15));
    // 0x1b1130: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x1b1130u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b1134: 0xad690004  sw          $t1, 0x4($t3)
    ctx->pc = 0x1b1134u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 9));
    // 0x1b1138: 0x8d6f0030  lw          $t7, 0x30($t3)
    ctx->pc = 0x1b1138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x1b113c: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x1b113cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    // 0x1b1140: 0xad2b0000  sw          $t3, 0x0($t1)
    ctx->pc = 0x1b1140u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 11));
    // 0x1b1144: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x1b1144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1b1148: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1b1148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b114c: 0x12f7821  addu        $t7, $t1, $t7
    ctx->pc = 0x1b114cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1b1150: 0x25efffec  addiu       $t7, $t7, -0x14
    ctx->pc = 0x1b1150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967276));
    // 0x1b1154: 0xadeb0004  sw          $t3, 0x4($t7)
    ctx->pc = 0x1b1154u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
    // 0x1b1158: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x1b1158u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_1b115c:
    // 0x1b115c: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1b115cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1b1160: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1b1160u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b1164: 0x0  nop
    ctx->pc = 0x1b1164u;
    // NOP
    // 0x1b1168: 0x0  nop
    ctx->pc = 0x1b1168u;
    // NOP
    // 0x1b116c: 0x0  nop
    ctx->pc = 0x1b116cu;
    // NOP
    // 0x1b1170: 0x158afffa  bne         $t4, $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1170u;
    {
        const bool branch_taken_0x1b1170 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 10));
        ctx->pc = 0x1B1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1170u;
        // 0x1b1174: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1170) {
            ctx->pc = 0x1B115Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b115c;
        }
    }
    ctx->pc = 0x1B1178u;
    // 0x1b1178: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b1178u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b117c: 0x260c01cc  addiu       $t4, $s0, 0x1CC
    ctx->pc = 0x1b117cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
    // 0x1b1180: 0x25ef96b0  addiu       $t7, $t7, -0x6950
    ctx->pc = 0x1b1180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940336));
    // 0x1b1184: 0xae0c01cc  sw          $t4, 0x1CC($s0)
    ctx->pc = 0x1b1184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 12));
    // 0x1b1188: 0xae0f01bc  sw          $t7, 0x1BC($s0)
    ctx->pc = 0x1b1188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 15));
    // 0x1b118c: 0x260e01e0  addiu       $t6, $s0, 0x1E0
    ctx->pc = 0x1b118cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1b1190: 0xae0e01e0  sw          $t6, 0x1E0($s0)
    ctx->pc = 0x1b1190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 14));
    // 0x1b1194: 0x260a01f8  addiu       $t2, $s0, 0x1F8
    ctx->pc = 0x1b1194u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x1b1198: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b1198u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b119c: 0x260401c8  addiu       $a0, $s0, 0x1C8
    ctx->pc = 0x1b119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x1b11a0: 0x25ef96d0  addiu       $t7, $t7, -0x6930
    ctx->pc = 0x1b11a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940368));
    // 0x1b11a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b11a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11a8: 0xae0f01c8  sw          $t7, 0x1C8($s0)
    ctx->pc = 0x1b11a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 15));
    // 0x1b11ac: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x1b11acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11b0: 0xad800010  sw          $zero, 0x10($t4)
    ctx->pc = 0x1b11b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 0));
    // 0x1b11b4: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1b11b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b11b8: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x1b11b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
    // 0x1b11bc: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x1b11bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x1b11c0: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x1b11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x1b11c4: 0xad8f0028  sw          $t7, 0x28($t4)
    ctx->pc = 0x1b11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 40), GPR_U32(ctx, 15));
label_1b11c8:
    // 0x1b11c8: 0x25affff0  addiu       $t7, $t5, -0x10
    ctx->pc = 0x1b11c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967280));
    // 0x1b11cc: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x1b11ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1b11d0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b11d4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b11d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b11d8: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b11dc: 0x8d8f0028  lw          $t7, 0x28($t4)
    ctx->pc = 0x1b11dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1b11e0: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1b11e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1b11e4: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B11E4u;
    {
        const bool branch_taken_0x1b11e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B11E4u;
        // 0x1b11e8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b11e4) {
            ctx->pc = 0x1B11C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b11c8;
        }
    }
    ctx->pc = 0x1B11ECu;
    // 0x1b11ec: 0x258f0014  addiu       $t7, $t4, 0x14
    ctx->pc = 0x1b11ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x1b11f0: 0x2485015c  addiu       $a1, $a0, 0x15C
    ctx->pc = 0x1b11f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 348));
    // 0x1b11f4: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1b11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1b11f8: 0x24840130  addiu       $a0, $a0, 0x130
    ctx->pc = 0x1b11f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
    // 0x1b11fc: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1b11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1b1200: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b1200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b1204: 0xad8f0014  sw          $t7, 0x14($t4)
    ctx->pc = 0x1b1204u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 15));
    // 0x1b1208: 0xad8a0004  sw          $t2, 0x4($t4)
    ctx->pc = 0x1b1208u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 10));
    // 0x1b120c: 0x8d8f0028  lw          $t7, 0x28($t4)
    ctx->pc = 0x1b120cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1b1210: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x1b1210u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x1b1214: 0xad4c0000  sw          $t4, 0x0($t2)
    ctx->pc = 0x1b1214u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
    // 0x1b1218: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1b1218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1b121c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1b121cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1b1220: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1b1220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1b1224: 0x25effff0  addiu       $t7, $t7, -0x10
    ctx->pc = 0x1b1224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
    // 0x1b1228: 0xadec0004  sw          $t4, 0x4($t7)
    ctx->pc = 0x1b1228u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 12));
    // 0x1b122c: 0xc093112  jal         func_24C448
    ctx->pc = 0x1B122Cu;
    SET_GPR_U32(ctx, 31, 0x1B1234u);
    ctx->pc = 0x1B1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B122Cu;
    // 0x1b1230: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C448u, 0x1B122Cu, 0x1B1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1234u;
label_1b1234:
    // 0x1b1234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1238: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b1238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b123c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b123cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1240: 0x806c4ba  j           func_1B12E8
    ctx->pc = 0x1B1240u;
    ctx->pc = 0x1B1244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1240u;
    // 0x1b1244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B12E8u;
    sub_001B12E8_0x1b12e8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B1248u;
}
