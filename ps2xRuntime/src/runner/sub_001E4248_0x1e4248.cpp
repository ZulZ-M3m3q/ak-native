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

// Function: sub_001E4248
// Address: 0x1e4248 - 0x1e4388
void sub_001E4248_0x1e4248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4248_0x1e4248");
#endif

    switch (ctx->pc) {
        case 0x1e4298u: goto label_1e4298;
        case 0x1e42d4u: goto label_1e42d4;
        case 0x1e42f0u: goto label_1e42f0;
        case 0x1e431cu: goto label_1e431c;
        default: break;
    }

    ctx->pc = 0x1e4248u;

    // 0x1e4248: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e4248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e424c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e424cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4250: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e4250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e4254: 0x34c62010  ori         $a2, $a2, 0x2010
    ctx->pc = 0x1e4254u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8208);
    // 0x1e4258: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e425c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e425cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4260: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e4260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e4264: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e4264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4268: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e4268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e426c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1e426cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x1e4270: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e4270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e4274: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e4274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e4278: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e4278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e427c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e427cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e4280: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1e4280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e4284: 0xae300858  sw          $s0, 0x858($s1)
    ctx->pc = 0x1e4284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2136), GPR_U32(ctx, 16));
    // 0x1e4288: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e4288u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e428c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e428cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1e4290: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4290u;
    SET_GPR_U32(ctx, 31, 0x1E4298u);
    ctx->pc = 0x1E4294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4290u;
    // 0x1e4294: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4290u, 0x1E4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4298u;
label_1e4298:
    // 0x1e4298: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e4298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e429c: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1e429cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1e42a0: 0x121442  srl         $v0, $s2, 17
    ctx->pc = 0x1e42a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 17));
    // 0x1e42a4: 0x30750fff  andi        $s5, $v1, 0xFFF
    ctx->pc = 0x1e42a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1e42a8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1e42a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1e42ac: 0x122342  srl         $a0, $s2, 13
    ctx->pc = 0x1e42acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 13));
    // 0x1e42b0: 0x121bc2  srl         $v1, $s2, 15
    ctx->pc = 0x1e42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 15));
    // 0x1e42b4: 0x30940003  andi        $s4, $a0, 0x3
    ctx->pc = 0x1e42b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1e42b8: 0x30730003  andi        $s3, $v1, 0x3
    ctx->pc = 0x1e42b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1e42bc: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E42BCu;
    {
        const bool branch_taken_0x1e42bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1E42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42BCu;
        // 0x1e42c0: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42bc) {
            ctx->pc = 0x1E42D4u;
            goto label_1e42d4;
        }
    }
    ctx->pc = 0x1E42C4u;
    // 0x1e42c4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e42c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e42c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e42c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e42cc: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E42CCu;
    SET_GPR_U32(ctx, 31, 0x1E42D4u);
    ctx->pc = 0x1E42D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42CCu;
    // 0x1e42d0: 0x24a530b0  addiu       $a1, $a1, 0x30B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E42CCu, 0x1E42D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42D4u;
label_1e42d4:
    // 0x1e42d4: 0x1214c2  srl         $v0, $s2, 19
    ctx->pc = 0x1e42d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 19));
    // 0x1e42d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e42d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e42dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e42dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e42e0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e42e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e42e4: 0xae22014c  sw          $v0, 0x14C($s1)
    ctx->pc = 0x1e42e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 2));
    // 0x1e42e8: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E42E8u;
    SET_GPR_U32(ctx, 31, 0x1E42F0u);
    ctx->pc = 0x1E42ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42E8u;
    // 0x1e42ec: 0x128502  srl         $s0, $s2, 20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E42E8u, 0x1E42F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42F0u;
label_1e42f0:
    // 0x1e42f0: 0x29202  srl         $s2, $v0, 8
    ctx->pc = 0x1e42f0u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e42f4: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x1e42f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1e42f8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E42F8u;
    {
        const bool branch_taken_0x1e42f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42F8u;
        // 0x1e42fc: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42f8) {
            ctx->pc = 0x1E431Cu;
            goto label_1e431c;
        }
    }
    ctx->pc = 0x1E4300u;
    // 0x1e4300: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4300u;
    {
        const bool branch_taken_0x1e4300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4300u;
        // 0x1e4304: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4300) {
            ctx->pc = 0x1E431Cu;
            goto label_1e431c;
        }
    }
    ctx->pc = 0x1E4308u;
    // 0x1e4308: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4308u;
    {
        const bool branch_taken_0x1e4308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4308u;
        // 0x1e430c: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4308) {
            ctx->pc = 0x1E431Cu;
            goto label_1e431c;
        }
    }
    ctx->pc = 0x1E4310u;
    // 0x1e4310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4314: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E4314u;
    SET_GPR_U32(ctx, 31, 0x1E431Cu);
    ctx->pc = 0x1E4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4314u;
    // 0x1e4318: 0x24a530d8  addiu       $a1, $a1, 0x30D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E4314u, 0x1E431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E431Cu;
label_1e431c:
    // 0x1e431c: 0x8e240134  lw          $a0, 0x134($s1)
    ctx->pc = 0x1e431cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
    // 0x1e4320: 0x154480  sll         $t0, $s5, 18
    ctx->pc = 0x1e4320u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 21), 18));
    // 0x1e4324: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x1e4324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x1e4328: 0x124a80  sll         $t1, $s2, 10
    ctx->pc = 0x1e4328u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x1e432c: 0x8e260144  lw          $a2, 0x144($s1)
    ctx->pc = 0x1e432cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x1e4330: 0x133b00  sll         $a3, $s3, 12
    ctx->pc = 0x1e4330u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 12));
    // 0x1e4334: 0x8e220148  lw          $v0, 0x148($s1)
    ctx->pc = 0x1e4334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x1e4338: 0x142b00  sll         $a1, $s4, 12
    ctx->pc = 0x1e4338u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 12));
    // 0x1e433c: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x1e433cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x1e4340: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1e4340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1e4344: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x1e4344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x1e4348: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1e4348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1e434c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1e434cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1e4350: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1e4350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1e4354: 0xae220148  sw          $v0, 0x148($s1)
    ctx->pc = 0x1e4354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    // 0x1e4358: 0xae270134  sw          $a3, 0x134($s1)
    ctx->pc = 0x1e4358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 7));
    // 0x1e435c: 0xae250138  sw          $a1, 0x138($s1)
    ctx->pc = 0x1e435cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 5));
    // 0x1e4360: 0xae260144  sw          $a2, 0x144($s1)
    ctx->pc = 0x1e4360u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 6));
    // 0x1e4364: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e4364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4368: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e4368u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e436c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e436cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4370: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e4370u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4374: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e4374u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4378: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e4378u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e437c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e437cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4380: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4380u;
        // 0x1e4384: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4388u;
}
