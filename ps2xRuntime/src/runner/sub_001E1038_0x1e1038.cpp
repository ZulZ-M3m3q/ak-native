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

// Function: sub_001E1038
// Address: 0x1e1038 - 0x1e1278
void sub_001E1038_0x1e1038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1038_0x1e1038");
#endif

    switch (ctx->pc) {
        case 0x1e1090u: goto label_1e1090;
        case 0x1e1094u: goto label_1e1094;
        case 0x1e109cu: goto label_1e109c;
        case 0x1e10b8u: goto label_1e10b8;
        case 0x1e10c0u: goto label_1e10c0;
        case 0x1e1108u: goto label_1e1108;
        case 0x1e112cu: goto label_1e112c;
        case 0x1e1190u: goto label_1e1190;
        case 0x1e1198u: goto label_1e1198;
        case 0x1e11a0u: goto label_1e11a0;
        case 0x1e11a8u: goto label_1e11a8;
        case 0x1e11d0u: goto label_1e11d0;
        case 0x1e1200u: goto label_1e1200;
        case 0x1e1234u: goto label_1e1234;
        case 0x1e124cu: goto label_1e124c;
        default: break;
    }

    ctx->pc = 0x1e1038u;

    // 0x1e1038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e1038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e103c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e103cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e1040: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e1040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e1044: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e1044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1048: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e1048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e104c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1e104cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e1050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e1054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e1054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1058: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e1058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e105c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1e105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1e1060: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e1060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e1064: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e1064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e1068: 0xae200820  sw          $zero, 0x820($s1)
    ctx->pc = 0x1e1068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2080), GPR_U32(ctx, 0));
    // 0x1e106c: 0x8e220140  lw          $v0, 0x140($s1)
    ctx->pc = 0x1e106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x1e1070: 0x8e24013c  lw          $a0, 0x13C($s1)
    ctx->pc = 0x1e1070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x1e1074: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x1e1074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x1e1078: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x1e1078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1e107c: 0xae200824  sw          $zero, 0x824($s1)
    ctx->pc = 0x1e107cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2084), GPR_U32(ctx, 0));
    // 0x1e1080: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x1e1080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x1e1084: 0x101043  sra         $v0, $s0, 1
    ctx->pc = 0x1e1084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
    // 0x1e1088: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x1e1088u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x1e108c: 0x0  nop
    ctx->pc = 0x1e108cu;
    // NOP
label_1e1090:
    // 0x1e1090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e1094:
    // 0x1e1094: 0xc07849e  jal         func_1E1278
    ctx->pc = 0x1E1094u;
    SET_GPR_U32(ctx, 31, 0x1E109Cu);
    ctx->pc = 0x1E1098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1094u;
    // 0x1e1098: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1278u, 0x1E1094u, 0x1E109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E109Cu;
label_1e109c:
    // 0x1e109c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e109cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e10a0: 0x12b3fffc  beq         $s5, $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E10A0u;
    {
        const bool branch_taken_0x1e10a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x1E10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10A0u;
        // 0x1e10a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10a0) {
            ctx->pc = 0x1E1094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1094;
        }
    }
    ctx->pc = 0x1E10A8u;
    // 0x1e10a8: 0x12b2fff9  beq         $s5, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E10A8u;
    {
        const bool branch_taken_0x1e10a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 18));
        if (branch_taken_0x1e10a8) {
            ctx->pc = 0x1E1090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1090;
        }
    }
    ctx->pc = 0x1E10B0u;
    // 0x1e10b0: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E10B0u;
    SET_GPR_U32(ctx, 31, 0x1E10B8u);
    ctx->pc = 0x1E10B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10B0u;
    // 0x1e10b4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E10B0u, 0x1E10B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10B8u;
label_1e10b8:
    // 0x1e10b8: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E10B8u;
    SET_GPR_U32(ctx, 31, 0x1E10C0u);
    ctx->pc = 0x1E10BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10B8u;
    // 0x1e10bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E10B8u, 0x1E10C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10C0u;
label_1e10c0:
    // 0x1e10c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e10c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e10c4: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x1e10c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x1e10c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u)); // MMIO: 0x1000b020
    // 0x1e10cc: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E10CCu;
    {
        const bool branch_taken_0x1e10cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10CCu;
        // 0x1e10d0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10cc) {
            ctx->pc = 0x1E1154u;
            goto label_1e1154;
        }
    }
    ctx->pc = 0x1E10D4u;
    // 0x1e10d4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e10d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e10d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e10d8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10002010
    // 0x1e10dc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1e10dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1e10e0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E10E0u;
    {
        const bool branch_taken_0x1e10e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10E0u;
        // 0x1e10e4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10e0) {
            ctx->pc = 0x1E1158u;
            goto label_1e1158;
        }
    }
    ctx->pc = 0x1E10E8u;
    // 0x1e10e8: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x1e10e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x1e10ec: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x1e10ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x1e10f0: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x1e10f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x1e10f4: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x1e10f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x1e10f8: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x1e10f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x1e10fc: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x1e10fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x1e1100: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x1e1100u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x1e1104: 0x36102010  ori         $s0, $s0, 0x2010
    ctx->pc = 0x1e1104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8208);
label_1e1108:
    // 0x1e1108: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1e1108u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 20), 0))); // MMIO: 0x1000b420
    // 0x1e110c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E110Cu;
    {
        const bool branch_taken_0x1e110c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e110c) {
            ctx->pc = 0x1E1110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E110Cu;
            // 0x1e1110: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1130u;
            goto label_1e1130;
        }
    }
    ctx->pc = 0x1E1114u;
    // 0x1e1114: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1118: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1e1118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1e111c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E111Cu;
    {
        const bool branch_taken_0x1e111c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e111c) {
            ctx->pc = 0x1E1120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E111Cu;
            // 0x1e1120: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1130u;
            goto label_1e1130;
        }
    }
    ctx->pc = 0x1E1124u;
    // 0x1e1124: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E1124u;
    SET_GPR_U32(ctx, 31, 0x1E112Cu);
    ctx->pc = 0x1E1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1124u;
    // 0x1e1128: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E1124u, 0x1E112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E112Cu;
label_1e112c:
    // 0x1e112c: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x1e112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_1e1130:
    // 0x1e1130: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E1130u;
    {
        const bool branch_taken_0x1e1130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1130) {
            ctx->pc = 0x1E1198u;
            goto label_1e1198;
        }
    }
    ctx->pc = 0x1E1138u;
    // 0x1e1138: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e1138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e113c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E113Cu;
    {
        const bool branch_taken_0x1e113c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E113Cu;
        // 0x1e1140: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e113c) {
            ctx->pc = 0x1E1158u;
            goto label_1e1158;
        }
    }
    ctx->pc = 0x1E1144u;
    // 0x1e1144: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e1144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e1148: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1e1148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1e114c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E114Cu;
    {
        const bool branch_taken_0x1e114c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e114c) {
            ctx->pc = 0x1E1108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1108;
        }
    }
    ctx->pc = 0x1E1154u;
label_1e1154:
    // 0x1e1154: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1e1158:
    // 0x1e1158: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e115c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e1160: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e1160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e1164: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1164u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10002020
    // 0x1e1168: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e1168u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e116c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1170: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1170u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1174: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E1174u;
    {
        const bool branch_taken_0x1e1174 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1174u;
        // 0x1e1178: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1174) {
            ctx->pc = 0x1E11A8u;
            goto label_1e11a8;
        }
    }
    ctx->pc = 0x1E117Cu;
    // 0x1e117c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x1e117cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e1180: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1180u;
    {
        const bool branch_taken_0x1e1180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1180u;
        // 0x1e1184: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1180) {
            ctx->pc = 0x1E1190u;
            goto label_1e1190;
        }
    }
    ctx->pc = 0x1E1188u;
    // 0x1e1188: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1188u;
    {
        const bool branch_taken_0x1e1188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1188u;
        // 0x1e118c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1188) {
            ctx->pc = 0x1E11ACu;
            goto label_1e11ac;
        }
    }
    ctx->pc = 0x1E1190u;
label_1e1190:
    // 0x1e1190: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1190u;
    {
        const bool branch_taken_0x1e1190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1190u;
        // 0x1e1194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1190) {
            ctx->pc = 0x1E11ACu;
            goto label_1e11ac;
        }
    }
    ctx->pc = 0x1E1198u;
label_1e1198:
    // 0x1e1198: 0xc077f2a  jal         func_1DFCA8
    ctx->pc = 0x1E1198u;
    SET_GPR_U32(ctx, 31, 0x1E11A0u);
    ctx->pc = 0x1DFCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCA8u, 0x1E1198u, 0x1E11A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11A0u;
label_1e11a0:
    // 0x1e11a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E11A0u;
    {
        const bool branch_taken_0x1e11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11A0u;
        // 0x1e11a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11a0) {
            ctx->pc = 0x1E11D4u;
            goto label_1e11d4;
        }
    }
    ctx->pc = 0x1E11A8u;
label_1e11a8:
    // 0x1e11a8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e11a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e11ac:
    // 0x1e11ac: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x1e11acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x1e11b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e11b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e11b4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e11b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e11b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e11b8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e11bc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1e11bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1e11c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E11C0u;
    {
        const bool branch_taken_0x1e11c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11C0u;
        // 0x1e11c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11c0) {
            ctx->pc = 0x1E11D0u;
            goto label_1e11d0;
        }
    }
    ctx->pc = 0x1E11C8u;
    // 0x1e11c8: 0xc077f52  jal         func_1DFD48
    ctx->pc = 0x1E11C8u;
    SET_GPR_U32(ctx, 31, 0x1E11D0u);
    ctx->pc = 0x1E11CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11C8u;
    // 0x1e11cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD48u, 0x1E11C8u, 0x1E11D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11D0u;
label_1e11d0:
    // 0x1e11d0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1e11d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1e11d4:
    // 0x1e11d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E11D4u;
    {
        const bool branch_taken_0x1e11d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11D4u;
        // 0x1e11d8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11d4) {
            ctx->pc = 0x1E11F0u;
            goto label_1e11f0;
        }
    }
    ctx->pc = 0x1E11DCu;
    // 0x1e11dc: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x1e11dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
    // 0x1e11e0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E11E0u;
    {
        const bool branch_taken_0x1e11e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E11E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11E0u;
        // 0x1e11e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11e0) {
            ctx->pc = 0x1E1250u;
            goto label_1e1250;
        }
    }
    ctx->pc = 0x1E11E8u;
    // 0x1e11e8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1e11e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e11ec: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1e11f0:
    // 0x1e11f0: 0x26b0ffff  addiu       $s0, $s5, -0x1
    ctx->pc = 0x1e11f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1e11f4: 0x2eb20001  sltiu       $s2, $s5, 0x1
    ctx->pc = 0x1e11f4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e11f8: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x1e11f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x1e11fc: 0x0  nop
    ctx->pc = 0x1e11fcu;
    // NOP
label_1e1200:
    // 0x1e1200: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e1200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1204: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1e1204u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e1208: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e1208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e120c: 0x0  nop
    ctx->pc = 0x1e120cu;
    // NOP
    // 0x1e1210: 0x0  nop
    ctx->pc = 0x1e1210u;
    // NOP
    // 0x1e1214: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1214u;
    {
        const bool branch_taken_0x1e1214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1214) {
            ctx->pc = 0x1E1200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1200;
        }
    }
    ctx->pc = 0x1E121Cu;
    // 0x1e121c: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E121Cu;
    {
        const bool branch_taken_0x1e121c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E121Cu;
        // 0x1e1220: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e121c) {
            ctx->pc = 0x1E1238u;
            goto label_1e1238;
        }
    }
    ctx->pc = 0x1E1224u;
    // 0x1e1224: 0x8e250820  lw          $a1, 0x820($s1)
    ctx->pc = 0x1e1224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x1e1228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e122c: 0xc078386  jal         func_1E0E18
    ctx->pc = 0x1E122Cu;
    SET_GPR_U32(ctx, 31, 0x1E1234u);
    ctx->pc = 0x1E1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E122Cu;
    // 0x1e1230: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E18u, 0x1E122Cu, 0x1E1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1234u;
label_1e1234:
    // 0x1e1234: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x1e1234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1e1238:
    // 0x1e1238: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1238u;
    {
        const bool branch_taken_0x1e1238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1238u;
        // 0x1e123c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1238) {
            ctx->pc = 0x1E124Cu;
            goto label_1e124c;
        }
    }
    ctx->pc = 0x1E1240u;
    // 0x1e1240: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e1240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e1244: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E1244u;
    SET_GPR_U32(ctx, 31, 0x1E124Cu);
    ctx->pc = 0x1E1248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1244u;
    // 0x1e1248: 0x24a52f80  addiu       $a1, $a1, 0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E1244u, 0x1E124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E124Cu;
label_1e124c:
    // 0x1e124c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e124cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e1250:
    // 0x1e1250: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e1250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1254: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1e1254u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1258: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e1258u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e125c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e125cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1260: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e1260u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1264: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e1264u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1268: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e1268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e126c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e126cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1270: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1270u;
        // 0x1e1274: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1278u;
}
