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

// Function: sub_00165848
// Address: 0x165848 - 0x165b60
void sub_00165848_0x165848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165848_0x165848");
#endif

    switch (ctx->pc) {
        case 0x16587cu: goto label_16587c;
        case 0x16588cu: goto label_16588c;
        case 0x16589cu: goto label_16589c;
        case 0x1658c4u: goto label_1658c4;
        case 0x1658c8u: goto label_1658c8;
        case 0x165970u: goto label_165970;
        case 0x1659acu: goto label_1659ac;
        case 0x165a30u: goto label_165a30;
        case 0x165a88u: goto label_165a88;
        case 0x165a9cu: goto label_165a9c;
        case 0x165ab0u: goto label_165ab0;
        case 0x165ac4u: goto label_165ac4;
        case 0x165ad8u: goto label_165ad8;
        case 0x165aecu: goto label_165aec;
        case 0x165b00u: goto label_165b00;
        case 0x165b0cu: goto label_165b0c;
        case 0x165b2cu: goto label_165b2c;
        case 0x165b3cu: goto label_165b3c;
        default: break;
    }

    ctx->pc = 0x165848u;

    // 0x165848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16584c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16584cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165850: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165854: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165858: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x165858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16585c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16585cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165860: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165864: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165868: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x165868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16586c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16586cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165870: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x165870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165874: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165874u;
    SET_GPR_U32(ctx, 31, 0x16587Cu);
    ctx->pc = 0x165878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165874u;
    // 0x165878: 0x2484a180  addiu       $a0, $a0, -0x5E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165874u, 0x16587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16587Cu;
label_16587c:
    // 0x16587c: 0x120000ab  beqz        $s0, . + 4 + (0xAB << 2)
    ctx->pc = 0x16587Cu;
    {
        const bool branch_taken_0x16587c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x165880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16587Cu;
        // 0x165880: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16587c) {
            ctx->pc = 0x165B2Cu;
            goto label_165b2c;
        }
    }
    ctx->pc = 0x165884u;
    // 0x165884: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165884u;
    SET_GPR_U32(ctx, 31, 0x16588Cu);
    ctx->pc = 0x165888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165884u;
    // 0x165888: 0x2484a1a0  addiu       $a0, $a0, -0x5E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165884u, 0x16588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16588Cu;
label_16588c:
    // 0x16588c: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x16588cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x165890: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x165890u;
    {
        const bool branch_taken_0x165890 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x165894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165890u;
        // 0x165894: 0x240682d  daddu       $t5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165890) {
            ctx->pc = 0x1658B8u;
            goto label_1658b8;
        }
    }
    ctx->pc = 0x165898u;
    // 0x165898: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x165898u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_16589c:
    // 0x16589c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x16589cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1658a0: 0x22d782b  sltu        $t7, $s1, $t5
    ctx->pc = 0x1658a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1658a4: 0x0  nop
    ctx->pc = 0x1658a4u;
    // NOP
    // 0x1658a8: 0x0  nop
    ctx->pc = 0x1658a8u;
    // NOP
    // 0x1658ac: 0x0  nop
    ctx->pc = 0x1658acu;
    // NOP
    // 0x1658b0: 0x51e0fffa  beql        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1658B0u;
    {
        const bool branch_taken_0x1658b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1658b0) {
            ctx->pc = 0x1658B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1658B0u;
            // 0x1658b4: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16589Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16589c;
        }
    }
    ctx->pc = 0x1658B8u;
label_1658b8:
    // 0x1658b8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1658b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1658bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1658BCu;
    SET_GPR_U32(ctx, 31, 0x1658C4u);
    ctx->pc = 0x1658C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1658BCu;
    // 0x1658c0: 0x2484af00  addiu       $a0, $a0, -0x5100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1658BCu, 0x1658C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1658C4u;
label_1658c4:
    // 0x1658c4: 0x264f00ff  addiu       $t7, $s2, 0xFF
    ctx->pc = 0x1658c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 255));
label_1658c8:
    // 0x1658c8: 0x264b01fe  addiu       $t3, $s2, 0x1FE
    ctx->pc = 0x1658c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 510));
    // 0x1658cc: 0x29ed0000  slti        $t5, $t7, 0x0
    ctx->pc = 0x1658ccu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1658d0: 0x262e0001  addiu       $t6, $s1, 0x1
    ctx->pc = 0x1658d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1658d4: 0x16d780b  movn        $t7, $t3, $t5
    ctx->pc = 0x1658d4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 11));
    // 0x1658d8: 0x29cc0000  slti        $t4, $t6, 0x0
    ctx->pc = 0x1658d8u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1658dc: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x1658dcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x1658e0: 0x262a0100  addiu       $t2, $s1, 0x100
    ctx->pc = 0x1658e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x1658e4: 0xf2200  sll         $a0, $t7, 8
    ctx->pc = 0x1658e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1658e8: 0x14c700b  movn        $t6, $t2, $t4
    ctx->pc = 0x1658e8u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 10));
    // 0x1658ec: 0x248f012f  addiu       $t7, $a0, 0x12F
    ctx->pc = 0x1658ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 303));
    // 0x1658f0: 0xaf849388  sw          $a0, -0x6C78($gp)
    ctx->pc = 0x1658f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939528), GPR_U32(ctx, 4));
    // 0x1658f4: 0x248c022e  addiu       $t4, $a0, 0x22E
    ctx->pc = 0x1658f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 558));
    // 0x1658f8: 0x29ed0000  slti        $t5, $t7, 0x0
    ctx->pc = 0x1658f8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1658fc: 0xe7203  sra         $t6, $t6, 8
    ctx->pc = 0x1658fcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 8));
    // 0x165900: 0x18d780b  movn        $t7, $t4, $t5
    ctx->pc = 0x165900u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 12));
    // 0x165904: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x165904u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x165908: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x165908u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x16590c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x16590cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x165910: 0x25ceffa0  addiu       $t6, $t6, -0x60
    ctx->pc = 0x165910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967200));
    // 0x165914: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x165914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
    // 0x165918: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x165918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x16591c: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x16591cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x165920: 0x2a6e0009  slti        $t6, $s3, 0x9
    ctx->pc = 0x165920u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x165924: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x165924u;
    {
        const bool branch_taken_0x165924 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x165928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165924u;
        // 0x165928: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165924) {
            ctx->pc = 0x165930u;
            goto label_165930;
        }
    }
    ctx->pc = 0x16592Cu;
    // 0x16592c: 0x266f0002  addiu       $t7, $s3, 0x2
    ctx->pc = 0x16592cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_165930:
    // 0x165930: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x165930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x165934: 0x240e0060  addiu       $t6, $zero, 0x60
    ctx->pc = 0x165934u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x165938: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16593c: 0x8f849388  lw          $a0, -0x6C78($gp)
    ctx->pc = 0x16593cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165940: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x165940u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x165944: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x165944u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165948: 0x18e9018  mult        $s2, $t4, $t6
    ctx->pc = 0x165948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x16594c: 0x264f00ff  addiu       $t7, $s2, 0xFF
    ctx->pc = 0x16594cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 255));
    // 0x165950: 0x264d01fe  addiu       $t5, $s2, 0x1FE
    ctx->pc = 0x165950u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 510));
    // 0x165954: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x165954u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x165958: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x165958u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x16595c: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x16595cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x165960: 0x19800017  blez        $t4, . + 4 + (0x17 << 2)
    ctx->pc = 0x165960u;
    {
        const bool branch_taken_0x165960 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x165964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165960u;
        // 0x165964: 0xf9200  sll         $s2, $t7, 8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165960) {
            ctx->pc = 0x1659C0u;
            goto label_1659c0;
        }
    }
    ctx->pc = 0x165968u;
    // 0x165968: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x165968u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x16596c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16596cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165970:
    // 0x165970: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x165970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x165974: 0x2665af08  addiu       $a1, $s3, -0x50F8
    ctx->pc = 0x165974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946568));
    // 0x165978: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x165978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16597c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x16597cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x165980: 0x25ee0060  addiu       $t6, $t7, 0x60
    ctx->pc = 0x165980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
    // 0x165984: 0xade00058  sw          $zero, 0x58($t7)
    ctx->pc = 0x165984u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 0));
    // 0x165988: 0xadee0054  sw          $t6, 0x54($t7)
    ctx->pc = 0x165988u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 84), GPR_U32(ctx, 14));
    // 0x16598c: 0x25e40010  addiu       $a0, $t7, 0x10
    ctx->pc = 0x16598cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x165990: 0xadcf0050  sw          $t7, 0x50($t6)
    ctx->pc = 0x165990u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 15));
    // 0x165994: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x165994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x165998: 0xade0005c  sw          $zero, 0x5C($t7)
    ctx->pc = 0x165998u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 92), GPR_U32(ctx, 0));
    // 0x16599c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x16599cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1659a0: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1659a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1659a4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1659A4u;
    SET_GPR_U32(ctx, 31, 0x1659ACu);
    ctx->pc = 0x1659A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1659A4u;
    // 0x1659a8: 0xade0000c  sw          $zero, 0xC($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1659A4u, 0x1659ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659ACu;
label_1659ac:
    // 0x1659ac: 0x8f849388  lw          $a0, -0x6C78($gp)
    ctx->pc = 0x1659acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1659b0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1659b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1659b4: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1659b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1659b8: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1659B8u;
    {
        const bool branch_taken_0x1659b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1659BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659B8u;
        // 0x1659bc: 0x80582d  daddu       $t3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1659b8) {
            ctx->pc = 0x165970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165970;
        }
    }
    ctx->pc = 0x1659C0u;
label_1659c0:
    // 0x1659c0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1659c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1659c4: 0x240c0060  addiu       $t4, $zero, 0x60
    ctx->pc = 0x1659c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1659c8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1659c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1659cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1659ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1659d0: 0x1ac6018  mult        $t4, $t5, $t4
    ctx->pc = 0x1659d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x1659d4: 0x8c8b0014  lw          $t3, 0x14($a0)
    ctx->pc = 0x1659d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1659d8: 0xade00050  sw          $zero, 0x50($t7)
    ctx->pc = 0x1659d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 0));
    // 0x1659dc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1659dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1659e0: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x1659e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1659e4: 0x24a5a1b0  addiu       $a1, $a1, -0x5E50
    ctx->pc = 0x1659e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943152));
    // 0x1659e8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1659e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1659ec: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1659ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x1659f0: 0xac900024  sw          $s0, 0x24($a0)
    ctx->pc = 0x1659f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 16));
    // 0x1659f4: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1659f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1659f8: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x1659f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x1659fc: 0xade0fff4  sw          $zero, -0xC($t7)
    ctx->pc = 0x1659fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967284), GPR_U32(ctx, 0));
    // 0x165a00: 0x25adfffe  addiu       $t5, $t5, -0x2
    ctx->pc = 0x165a00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
    // 0x165a04: 0xac8d002c  sw          $t5, 0x2C($a0)
    ctx->pc = 0x165a04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 13));
    // 0x165a08: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x165a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x165a0c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x165a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165a10: 0xac900028  sw          $s0, 0x28($a0)
    ctx->pc = 0x165a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 16));
    // 0x165a14: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x165a14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x165a18: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x165a18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x165a1c: 0xadcb0000  sw          $t3, 0x0($t6)
    ctx->pc = 0x165a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 11));
    // 0x165a20: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x165a20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x165a24: 0x25c40010  addiu       $a0, $t6, 0x10
    ctx->pc = 0x165a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x165a28: 0xc0805d4  jal         func_201750
    ctx->pc = 0x165A28u;
    SET_GPR_U32(ctx, 31, 0x165A30u);
    ctx->pc = 0x165A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A28u;
    // 0x165a2c: 0xadd20004  sw          $s2, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x165A28u, 0x165A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A30u;
label_165a30:
    // 0x165a30: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165a34: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165a34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165a38: 0x2484a1c0  addiu       $a0, $a0, -0x5E40
    ctx->pc = 0x165a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943168));
    // 0x165a3c: 0x8ded001c  lw          $t5, 0x1C($t7)
    ctx->pc = 0x165a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x165a40: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x165a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x165a44: 0x8deb0014  lw          $t3, 0x14($t7)
    ctx->pc = 0x165a44u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x165a48: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x165a48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x165a4c: 0x8dea0004  lw          $t2, 0x4($t7)
    ctx->pc = 0x165a4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x165a50: 0x1725821  addu        $t3, $t3, $s2
    ctx->pc = 0x165a50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
    // 0x165a54: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x165a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x165a58: 0x8ded0020  lw          $t5, 0x20($t7)
    ctx->pc = 0x165a58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x165a5c: 0x254c0060  addiu       $t4, $t2, 0x60
    ctx->pc = 0x165a5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x165a60: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x165a60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x165a64: 0xad4b0060  sw          $t3, 0x60($t2)
    ctx->pc = 0x165a64u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 96), GPR_U32(ctx, 11));
    // 0x165a68: 0xadee001c  sw          $t6, 0x1C($t7)
    ctx->pc = 0x165a68u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 14));
    // 0x165a6c: 0x1b26823  subu        $t5, $t5, $s2
    ctx->pc = 0x165a6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x165a70: 0xad90000c  sw          $s0, 0xC($t4)
    ctx->pc = 0x165a70u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 16));
    // 0x165a74: 0xadec000c  sw          $t4, 0xC($t7)
    ctx->pc = 0x165a74u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 12));
    // 0x165a78: 0xadec0010  sw          $t4, 0x10($t7)
    ctx->pc = 0x165a78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 12));
    // 0x165a7c: 0xad8d0004  sw          $t5, 0x4($t4)
    ctx->pc = 0x165a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 13));
    // 0x165a80: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165A80u;
    SET_GPR_U32(ctx, 31, 0x165A88u);
    ctx->pc = 0x165A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A80u;
    // 0x165a84: 0x8de50014  lw          $a1, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165A80u, 0x165A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A88u;
label_165a88:
    // 0x165a88: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165a8c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165a90: 0x2484a1d8  addiu       $a0, $a0, -0x5E28
    ctx->pc = 0x165a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943192));
    // 0x165a94: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165A94u;
    SET_GPR_U32(ctx, 31, 0x165A9Cu);
    ctx->pc = 0x165A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A94u;
    // 0x165a98: 0x8de50018  lw          $a1, 0x18($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165A94u, 0x165A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A9Cu;
label_165a9c:
    // 0x165a9c: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165aa0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165aa4: 0x2484a1f0  addiu       $a0, $a0, -0x5E10
    ctx->pc = 0x165aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943216));
    // 0x165aa8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165AA8u;
    SET_GPR_U32(ctx, 31, 0x165AB0u);
    ctx->pc = 0x165AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AA8u;
    // 0x165aac: 0x8de50020  lw          $a1, 0x20($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165AA8u, 0x165AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AB0u;
label_165ab0:
    // 0x165ab0: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165ab4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165ab8: 0x2484a208  addiu       $a0, $a0, -0x5DF8
    ctx->pc = 0x165ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943240));
    // 0x165abc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165ABCu;
    SET_GPR_U32(ctx, 31, 0x165AC4u);
    ctx->pc = 0x165AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165ABCu;
    // 0x165ac0: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165ABCu, 0x165AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AC4u;
label_165ac4:
    // 0x165ac4: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165ac8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165acc: 0x2484a220  addiu       $a0, $a0, -0x5DE0
    ctx->pc = 0x165accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
    // 0x165ad0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165AD0u;
    SET_GPR_U32(ctx, 31, 0x165AD8u);
    ctx->pc = 0x165AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AD0u;
    // 0x165ad4: 0x8de50024  lw          $a1, 0x24($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165AD0u, 0x165AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AD8u;
label_165ad8:
    // 0x165ad8: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165adc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165ae0: 0x2484a238  addiu       $a0, $a0, -0x5DC8
    ctx->pc = 0x165ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943288));
    // 0x165ae4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165AE4u;
    SET_GPR_U32(ctx, 31, 0x165AECu);
    ctx->pc = 0x165AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AE4u;
    // 0x165ae8: 0x8de50028  lw          $a1, 0x28($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165AE4u, 0x165AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AECu;
label_165aec:
    // 0x165aec: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165af0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165af4: 0x2484a250  addiu       $a0, $a0, -0x5DB0
    ctx->pc = 0x165af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943312));
    // 0x165af8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165AF8u;
    SET_GPR_U32(ctx, 31, 0x165B00u);
    ctx->pc = 0x165AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AF8u;
    // 0x165afc: 0x8de5002c  lw          $a1, 0x2C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165AF8u, 0x165B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B00u;
label_165b00:
    // 0x165b00: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165b04: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165B04u;
    SET_GPR_U32(ctx, 31, 0x165B0Cu);
    ctx->pc = 0x165B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B04u;
    // 0x165b08: 0x2484a268  addiu       $a0, $a0, -0x5D98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165B04u, 0x165B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B0Cu;
label_165b0c:
    // 0x165b0c: 0x8f829388  lw          $v0, -0x6C78($gp)
    ctx->pc = 0x165b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165b10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165b10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165b14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165b14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165b18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165b18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165b1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165b1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165b20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165b24: 0x3e00008  jr          $ra
    ctx->pc = 0x165B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B24u;
        // 0x165b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165B2Cu;
label_165b2c:
    // 0x165b2c: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x165b2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x165b30: 0x15e0ff64  bnez        $t7, . + 4 + (-0x9C << 2)
    ctx->pc = 0x165B30u;
    {
        const bool branch_taken_0x165b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x165B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B30u;
        // 0x165b34: 0x240682d  daddu       $t5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b30) {
            ctx->pc = 0x1658C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1658c4;
        }
    }
    ctx->pc = 0x165B38u;
    // 0x165b38: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x165b38u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_165b3c:
    // 0x165b3c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x165b3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x165b40: 0x22d782b  sltu        $t7, $s1, $t5
    ctx->pc = 0x165b40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x165b44: 0x0  nop
    ctx->pc = 0x165b44u;
    // NOP
    // 0x165b48: 0x0  nop
    ctx->pc = 0x165b48u;
    // NOP
    // 0x165b4c: 0x0  nop
    ctx->pc = 0x165b4cu;
    // NOP
    // 0x165b50: 0x51e0fffa  beql        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x165B50u;
    {
        const bool branch_taken_0x165b50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x165b50) {
            ctx->pc = 0x165B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165B50u;
            // 0x165b54: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165b3c;
        }
    }
    ctx->pc = 0x165B58u;
    // 0x165b58: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x165B58u;
    {
        const bool branch_taken_0x165b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B58u;
        // 0x165b5c: 0x264f00ff  addiu       $t7, $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b58) {
            ctx->pc = 0x1658C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1658c8;
        }
    }
    ctx->pc = 0x165B60u;
}
