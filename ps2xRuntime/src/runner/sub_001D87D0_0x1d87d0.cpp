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

// Function: sub_001D87D0
// Address: 0x1d87d0 - 0x1d8a18
void sub_001D87D0_0x1d87d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D87D0_0x1d87d0");
#endif

    switch (ctx->pc) {
        case 0x1d880cu: goto label_1d880c;
        case 0x1d8820u: goto label_1d8820;
        case 0x1d8850u: goto label_1d8850;
        case 0x1d88a4u: goto label_1d88a4;
        case 0x1d88bcu: goto label_1d88bc;
        case 0x1d88c4u: goto label_1d88c4;
        case 0x1d88e8u: goto label_1d88e8;
        case 0x1d891cu: goto label_1d891c;
        case 0x1d8940u: goto label_1d8940;
        case 0x1d8954u: goto label_1d8954;
        case 0x1d897cu: goto label_1d897c;
        case 0x1d89d0u: goto label_1d89d0;
        case 0x1d89ecu: goto label_1d89ec;
        default: break;
    }

    ctx->pc = 0x1d87d0u;

    // 0x1d87d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d87d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d87d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d87d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1d87d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d87d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d87dc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1d87dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1d87e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d87e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87e4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1d87e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1d87e8: 0x62203  sra         $a0, $a2, 8
    ctx->pc = 0x1d87e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 8));
    // 0x1d87ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d87ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d87f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d87f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d87f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d87f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d87f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d87fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1d87fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1d8800: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d8800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d8804: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D8804u;
    SET_GPR_U32(ctx, 31, 0x1D880Cu);
    ctx->pc = 0x1D8808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8804u;
    // 0x1d8808: 0x30d600ff  andi        $s6, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D8804u, 0x1D880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D880Cu;
label_1d880c:
    // 0x1d880c: 0x2b880  sll         $s7, $v0, 2
    ctx->pc = 0x1d880cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8810: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D8810u;
    {
        const bool branch_taken_0x1d8810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8810u;
        // 0x1d8814: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8810) {
            ctx->pc = 0x1D88ECu;
            goto label_1d88ec;
        }
    }
    ctx->pc = 0x1D8818u;
    // 0x1d8818: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D8818u;
    SET_GPR_U32(ctx, 31, 0x1D8820u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D8818u, 0x1D8820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8820u;
label_1d8820:
    // 0x1d8820: 0x2f67021  addu        $t6, $s7, $s6
    ctx->pc = 0x1d8820u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1d8824: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8828: 0xe9880  sll         $s3, $t6, 2
    ctx->pc = 0x1d8828u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d882c: 0x25ef1120  addiu       $t7, $t7, 0x1120
    ctx->pc = 0x1d882cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4384));
    // 0x1d8830: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8830u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8834: 0x26f8021  addu        $s0, $s3, $t7
    ctx->pc = 0x1d8834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d8838: 0x25ce1140  addiu       $t6, $t6, 0x1140
    ctx->pc = 0x1d8838u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4416));
    // 0x1d883c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d883cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8840: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x1d8840u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x1d8844: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1d8844u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d8848: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D8848u;
    SET_GPR_U32(ctx, 31, 0x1D8850u);
    ctx->pc = 0x1D884Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8848u;
    // 0x1d884c: 0x1ed8823  subu        $s1, $t7, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D8848u, 0x1D8850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8850u;
label_1d8850:
    // 0x1d8850: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8850u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8854: 0x232702a  slt         $t6, $s1, $s2
    ctx->pc = 0x1d8854u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1d8858: 0x25ef1180  addiu       $t7, $t7, 0x1180
    ctx->pc = 0x1d8858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4480));
    // 0x1d885c: 0x22e900b  movn        $s2, $s1, $t6
    ctx->pc = 0x1d885cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
    // 0x1d8860: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D8860u;
    {
        const bool branch_taken_0x1d8860 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8860u;
        // 0x1d8864: 0x26fa821  addu        $s5, $s3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8860) {
            ctx->pc = 0x1D88E8u;
            goto label_1d88e8;
        }
    }
    ctx->pc = 0x1D8868u;
    // 0x1d8868: 0x8ead0000  lw          $t5, 0x0($s5)
    ctx->pc = 0x1d8868u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d886c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d886cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8870: 0x1b27021  addu        $t6, $t5, $s2
    ctx->pc = 0x1d8870u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1d8874: 0x1ed8823  subu        $s1, $t7, $t5
    ctx->pc = 0x1d8874u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1d8878: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1d8878u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d887c: 0x15e00027  bnez        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D887Cu;
    {
        const bool branch_taken_0x1d887c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D887Cu;
        // 0x1d8880: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d887c) {
            ctx->pc = 0x1D891Cu;
            goto label_1d891c;
        }
    }
    ctx->pc = 0x1D8884u;
    // 0x1d8884: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8888: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d8888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d888c: 0x25ef1100  addiu       $t7, $t7, 0x1100
    ctx->pc = 0x1d888cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4352));
    // 0x1d8890: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d8890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8894: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d8894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d8898: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1d8898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d889c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D889Cu;
    SET_GPR_U32(ctx, 31, 0x1D88A4u);
    ctx->pc = 0x1D88A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D889Cu;
    // 0x1d88a0: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D889Cu, 0x1D88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88A4u;
label_1d88a4:
    // 0x1d88a4: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x1d88a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d88a8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1d88a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d88ac: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1d88acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1d88b0: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D88B0u;
    {
        const bool branch_taken_0x1d88b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88B0u;
        // 0x1d88b4: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88b0) {
            ctx->pc = 0x1D88BCu;
            goto label_1d88bc;
        }
    }
    ctx->pc = 0x1D88B8u;
    // 0x1d88b8: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1d88b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_1d88bc:
    // 0x1d88bc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D88BCu;
    SET_GPR_U32(ctx, 31, 0x1D88C4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D88BCu, 0x1D88C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88C4u;
label_1d88c4:
    // 0x1d88c4: 0x2f67821  addu        $t7, $s7, $s6
    ctx->pc = 0x1d88c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1d88c8: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d88c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d88cc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d88ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d88d0: 0x25ce1140  addiu       $t6, $t6, 0x1140
    ctx->pc = 0x1d88d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4416));
    // 0x1d88d4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d88d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d88d8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d88d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d88dc: 0x1b26821  addu        $t5, $t5, $s2
    ctx->pc = 0x1d88dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1d88e0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D88E0u;
    SET_GPR_U32(ctx, 31, 0x1D88E8u);
    ctx->pc = 0x1D88E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88E0u;
    // 0x1d88e4: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D88E0u, 0x1D88E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88E8u;
label_1d88e8:
    // 0x1d88e8: 0x240782d  daddu       $t7, $s2, $zero
    ctx->pc = 0x1d88e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d88ec:
    // 0x1d88ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d88ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d88f0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d88f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d88f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d88f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d88f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d88fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d88fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8900: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d8900u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8904: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1d8904u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d8908: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1d8908u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d890c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1d890cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d8910: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d8910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8914: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8914u;
        // 0x1d8918: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D891Cu;
label_1d891c:
    // 0x1d891c: 0x3c100042  lui         $s0, 0x42
    ctx->pc = 0x1d891cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x1d8920: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d8920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8924: 0x26101100  addiu       $s0, $s0, 0x1100
    ctx->pc = 0x1d8924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4352));
    // 0x1d8928: 0x291a021  addu        $s4, $s4, $s1
    ctx->pc = 0x1d8928u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1d892c: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1d892cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d8930: 0x2518823  subu        $s1, $s2, $s1
    ctx->pc = 0x1d8930u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1d8934: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d8934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8938: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8938u;
    SET_GPR_U32(ctx, 31, 0x1D8940u);
    ctx->pc = 0x1D893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8938u;
    // 0x1d893c: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8938u, 0x1D8940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8940u;
label_1d8940:
    // 0x1d8940: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1d8940u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1d8944: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d8944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8948: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d8948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d894c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D894Cu;
    SET_GPR_U32(ctx, 31, 0x1D8954u);
    ctx->pc = 0x1D8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D894Cu;
    // 0x1d8950: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D894Cu, 0x1D8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8954u;
label_1d8954:
    // 0x1d8954: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D8954u;
    {
        const bool branch_taken_0x1d8954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8954) {
            ctx->pc = 0x1D88BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d88bc;
        }
    }
    ctx->pc = 0x1D895Cu;
    // 0x1d895c: 0x0  nop
    ctx->pc = 0x1d895cu;
    // NOP
    // 0x1d8960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8964: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8968: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d8968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d896c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d896cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8970: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1d8970u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d8974: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D8974u;
    SET_GPR_U32(ctx, 31, 0x1D897Cu);
    ctx->pc = 0x1D8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8974u;
    // 0x1d8978: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D8974u, 0x1D897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D897Cu;
label_1d897c:
    // 0x1d897c: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x1d897cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8980: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1d8980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d8984: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d8984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d8988: 0xf6880  sll         $t5, $t7, 2
    ctx->pc = 0x1d8988u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d898c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d898cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d8990: 0x25ef0db8  addiu       $t7, $t7, 0xDB8
    ctx->pc = 0x1d8990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3512));
    // 0x1d8994: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8994u;
    {
        const bool branch_taken_0x1d8994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8994u;
        // 0x1d8998: 0x1af7821  addu        $t7, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8994) {
            ctx->pc = 0x1D89B8u;
            goto label_1d89b8;
        }
    }
    ctx->pc = 0x1D899Cu;
    // 0x1d899c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d899cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d89a0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D89A0u;
    {
        const bool branch_taken_0x1d89a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D89A0u;
        // 0x1d89a4: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d89a0) {
            ctx->pc = 0x1D89B8u;
            goto label_1d89b8;
        }
    }
    ctx->pc = 0x1D89A8u;
    // 0x1d89a8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d89a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d89ac: 0x25ef1260  addiu       $t7, $t7, 0x1260
    ctx->pc = 0x1d89acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4704));
    // 0x1d89b0: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1d89b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d89b4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d89b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1d89b8:
    // 0x1d89b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d89b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d89bc: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1d89bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d89c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d89c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d89c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D89C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D89C4u;
        // 0x1d89c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D89C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D89CCu;
    // 0x1d89cc: 0x0  nop
    ctx->pc = 0x1d89ccu;
    // NOP
label_1d89d0:
    // 0x1d89d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d89d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d89d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d89d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d89d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d89d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d89dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d89dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d89e0: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1d89e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d89e4: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D89E4u;
    SET_GPR_U32(ctx, 31, 0x1D89ECu);
    ctx->pc = 0x1D89E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D89E4u;
    // 0x1d89e8: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D89E4u, 0x1D89ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D89ECu;
label_1d89ec:
    // 0x1d89ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1d89ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d89f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d89f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d89f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d89f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d89f8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d89f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d89fc: 0x25ef1360  addiu       $t7, $t7, 0x1360
    ctx->pc = 0x1d89fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4960));
    // 0x1d8a00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8a00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8a04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8a08: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d8a0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d8a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8a10: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A10u;
        // 0x1d8a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8A18u;
}
