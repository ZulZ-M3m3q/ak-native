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

// Function: sub_001E19D0
// Address: 0x1e19d0 - 0x1e1b70
void sub_001E19D0_0x1e19d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E19D0_0x1e19d0");
#endif

    switch (ctx->pc) {
        case 0x1e1a40u: goto label_1e1a40;
        case 0x1e1a58u: goto label_1e1a58;
        case 0x1e1a64u: goto label_1e1a64;
        case 0x1e1a9cu: goto label_1e1a9c;
        case 0x1e1aa8u: goto label_1e1aa8;
        case 0x1e1b00u: goto label_1e1b00;
        case 0x1e1b2cu: goto label_1e1b2c;
        default: break;
    }

    ctx->pc = 0x1e19d0u;

    // 0x1e19d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e19d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e19d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e19d8: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1e19d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1e19dc: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1e19dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x1e19e0: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1e19e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1e19e4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1e19e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19e8: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1e19e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1e19ec: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1e19ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1e19f0: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x1e19f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19f4: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e19f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1e19f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1e19f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e19fc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e19fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e1a00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e1a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e1a04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e1a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a08: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e1a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e1a0c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1e1a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a10: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e1a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e1a14: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1e1a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1e1a18: 0x8fb600b0  lw          $s6, 0xB0($sp)
    ctx->pc = 0x1e1a18u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1a1c: 0x8fb300b8  lw          $s3, 0xB8($sp)
    ctx->pc = 0x1e1a1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1e1a20: 0x1522000d  bne         $t1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E1A20u;
    {
        const bool branch_taken_0x1e1a20 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A20u;
        // 0x1e1a24: 0x8fbe00c0  lw          $fp, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a20) {
            ctx->pc = 0x1E1A58u;
            goto label_1e1a58;
        }
    }
    ctx->pc = 0x1E1A28u;
    // 0x1e1a28: 0x55400036  bnel        $t2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E1A28u;
    {
        const bool branch_taken_0x1e1a28 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a28) {
            ctx->pc = 0x1E1A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1A28u;
            // 0x1e1a2c: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1B04u;
            goto label_1e1b04;
        }
    }
    ctx->pc = 0x1E1A30u;
    // 0x1e1a30: 0x56600034  bnel        $s3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E1A30u;
    {
        const bool branch_taken_0x1e1a30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a30) {
            ctx->pc = 0x1E1A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1A30u;
            // 0x1e1a34: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1B04u;
            goto label_1e1b04;
        }
    }
    ctx->pc = 0x1E1A38u;
    // 0x1e1a38: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1A38u;
    SET_GPR_U32(ctx, 31, 0x1E1A40u);
    ctx->pc = 0x1E1A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A38u;
    // 0x1e1a3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1A38u, 0x1E1A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A40u;
label_1e1a40:
    // 0x1e1a40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1e1a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1a44: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e1a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e1a48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e1a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e1a4c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1e1a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1e1a50: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1E1A50u;
    {
        const bool branch_taken_0x1e1a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A50u;
        // 0x1e1a54: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a50) {
            ctx->pc = 0x1E1B00u;
            goto label_1e1b00;
        }
    }
    ctx->pc = 0x1E1A58u;
label_1e1a58:
    // 0x1e1a58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e1a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a5c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E1A64u);
    ctx->pc = 0x1E1A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A5Cu;
    // 0x1e1a60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1A5Cu, 0x1E1A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A64u;
label_1e1a64:
    // 0x1e1a64: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x1e1a64u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1e1a68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e1a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1a6c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1e1a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e1a70: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x1e1a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1e1a74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e1a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a78: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1e1a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e1a7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1e1a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a80: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e1a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e1a84: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e1a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a88: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e1a88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a8c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1e1a8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a90: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1e1a90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a94: 0xc07856a  jal         func_1E15A8
    ctx->pc = 0x1E1A94u;
    SET_GPR_U32(ctx, 31, 0x1E1A9Cu);
    ctx->pc = 0x1E1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A94u;
    // 0x1e1a98: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E15A8u, 0x1E1A94u, 0x1E1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A9Cu;
label_1e1a9c:
    // 0x1e1a9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e1a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1aa0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1AA0u;
    SET_GPR_U32(ctx, 31, 0x1E1AA8u);
    ctx->pc = 0x1E1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1AA0u;
    // 0x1e1aa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1AA0u, 0x1E1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1AA8u;
label_1e1aa8:
    // 0x1e1aa8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1e1aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1e1aac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e1aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e1ab0: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x1e1ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1e1ab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e1ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ab8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1e1ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1abc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e1abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ac0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e1ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ac4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1e1ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ac8: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1e1ac8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1acc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e1accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e1ad0: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e1ad0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1ad4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1e1ad4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ad8: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e1ad8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1adc: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e1adcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1ae0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e1ae0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1ae4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e1ae4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1ae8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e1ae8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1aec: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e1aecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1af0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e1af0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1af4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e1af4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1af8: 0x807856a  j           func_1E15A8
    ctx->pc = 0x1E1AF8u;
    ctx->pc = 0x1E1AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1AF8u;
    // 0x1e1afc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E15A8u;
    sub_001E15A8_0x1e15a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1E1B00u;
label_1e1b00:
    // 0x1e1b00: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x1e1b00u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1e1b04:
    // 0x1e1b04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e1b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b08: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x1e1b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1e1b0c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1e1b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b10: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e1b10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b14: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e1b14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b18: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1e1b18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b1c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1e1b1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e1b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b24: 0xc07856a  jal         func_1E15A8
    ctx->pc = 0x1E1B24u;
    SET_GPR_U32(ctx, 31, 0x1E1B2Cu);
    ctx->pc = 0x1E1B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B24u;
    // 0x1e1b28: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E15A8u, 0x1E1B24u, 0x1E1B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B2Cu;
label_1e1b2c:
    // 0x1e1b2c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e1b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e1b30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e1b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e1b34: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1e1b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1e1b38: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1e1b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1e1b3c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e1b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e1b40: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e1b40u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1b44: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e1b44u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1b48: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e1b48u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1b4c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e1b4cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1b50: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e1b50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1b54: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e1b54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1b58: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e1b58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1b5c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e1b5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1b60: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e1b60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1b64: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B64u;
        // 0x1e1b68: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1B6Cu;
    // 0x1e1b6c: 0x0  nop
    ctx->pc = 0x1e1b6cu;
    // NOP
    ctx->pc = 0x1e1b70u;
}
