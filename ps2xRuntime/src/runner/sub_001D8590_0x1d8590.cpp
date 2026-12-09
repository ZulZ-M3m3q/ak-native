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

// Function: sub_001D8590
// Address: 0x1d8590 - 0x1d87d0
void sub_001D8590_0x1d8590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8590_0x1d8590");
#endif

    switch (ctx->pc) {
        case 0x1d85d0u: goto label_1d85d0;
        case 0x1d85f8u: goto label_1d85f8;
        case 0x1d861cu: goto label_1d861c;
        case 0x1d8670u: goto label_1d8670;
        case 0x1d8688u: goto label_1d8688;
        case 0x1d8690u: goto label_1d8690;
        case 0x1d86b4u: goto label_1d86b4;
        case 0x1d86b8u: goto label_1d86b8;
        case 0x1d86e4u: goto label_1d86e4;
        case 0x1d870cu: goto label_1d870c;
        case 0x1d8720u: goto label_1d8720;
        case 0x1d8728u: goto label_1d8728;
        case 0x1d8758u: goto label_1d8758;
        case 0x1d8768u: goto label_1d8768;
        case 0x1d8780u: goto label_1d8780;
        case 0x1d87b0u: goto label_1d87b0;
        case 0x1d87c4u: goto label_1d87c4;
        default: break;
    }

    ctx->pc = 0x1d8590u;

    // 0x1d8590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d8590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d8594: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d8594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d8598: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d8598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d859c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d859cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1d85a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d85a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85a4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1d85a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1d85a8: 0x69a03  sra         $s3, $a2, 8
    ctx->pc = 0x1d85a8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 6), 8));
    // 0x1d85ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d85acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d85b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d85b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d85b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d85b8: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x1d85b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d85bc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1d85bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1d85c0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1d85c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1d85c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d85c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d85c8: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D85C8u;
    SET_GPR_U32(ctx, 31, 0x1D85D0u);
    ctx->pc = 0x1D85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85C8u;
    // 0x1d85cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D85C8u, 0x1D85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85D0u;
label_1d85d0:
    // 0x1d85d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d85d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85d4: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D85D4u;
    {
        const bool branch_taken_0x1d85d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85D4u;
        // 0x1d85d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85d4) {
            ctx->pc = 0x1D86B8u;
            goto label_1d86b8;
        }
    }
    ctx->pc = 0x1D85DCu;
    // 0x1d85dc: 0x12800036  beqz        $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D85DCu;
    {
        const bool branch_taken_0x1d85dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85DCu;
        // 0x1d85e0: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85dc) {
            ctx->pc = 0x1D86B8u;
            goto label_1d86b8;
        }
    }
    ctx->pc = 0x1D85E4u;
    // 0x1d85e4: 0x8dee0b60  lw          $t6, 0xB60($t7)
    ctx->pc = 0x1d85e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2912)));
    // 0x1d85e8: 0x15c0004f  bnez        $t6, . + 4 + (0x4F << 2)
    ctx->pc = 0x1D85E8u;
    {
        const bool branch_taken_0x1d85e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85E8u;
        // 0x1d85ec: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85e8) {
            ctx->pc = 0x1D8728u;
            goto label_1d8728;
        }
    }
    ctx->pc = 0x1D85F0u;
    // 0x1d85f0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D85F0u;
    SET_GPR_U32(ctx, 31, 0x1D85F8u);
    ctx->pc = 0x1D85F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85F0u;
    // 0x1d85f4: 0x10b880  sll         $s7, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D85F0u, 0x1D85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85F8u;
label_1d85f8:
    // 0x1d85f8: 0x2f57021  addu        $t6, $s7, $s5
    ctx->pc = 0x1d85f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1d85fc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d85fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8600: 0xe9880  sll         $s3, $t6, 2
    ctx->pc = 0x1d8600u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d8604: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1d8604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1d8608: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d8608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d860c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d860cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d8610: 0x1b4702a  slt         $t6, $t5, $s4
    ctx->pc = 0x1d8610u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1d8614: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D8614u;
    SET_GPR_U32(ctx, 31, 0x1D861Cu);
    ctx->pc = 0x1D8618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8614u;
    // 0x1d8618: 0x1aea00b  movn        $s4, $t5, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D8614u, 0x1D861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D861Cu;
label_1d861c:
    // 0x1d861c: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D861Cu;
    {
        const bool branch_taken_0x1d861c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D861Cu;
        // 0x1d8620: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d861c) {
            ctx->pc = 0x1D86B4u;
            goto label_1d86b4;
        }
    }
    ctx->pc = 0x1D8624u;
    // 0x1d8624: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8624u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8628: 0x25ef1220  addiu       $t7, $t7, 0x1220
    ctx->pc = 0x1d8628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4640));
    // 0x1d862c: 0x25ce11e0  addiu       $t6, $t6, 0x11E0
    ctx->pc = 0x1d862cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4576));
    // 0x1d8630: 0x26fb021  addu        $s6, $s3, $t7
    ctx->pc = 0x1d8630u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d8634: 0x26e8021  addu        $s0, $s3, $t6
    ctx->pc = 0x1d8634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x1d8638: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x1d8638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d863c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1d863cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8640: 0x1d47821  addu        $t7, $t6, $s4
    ctx->pc = 0x1d8640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x1d8644: 0xcf782a  slt         $t7, $a2, $t7
    ctx->pc = 0x1d8644u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d8648: 0x55e00026  bnel        $t7, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D8648u;
    {
        const bool branch_taken_0x1d8648 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8648) {
            ctx->pc = 0x1D864Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8648u;
            // 0x1d864c: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D86E4u;
            goto label_1d86e4;
        }
    }
    ctx->pc = 0x1D8650u;
    // 0x1d8650: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8654: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d8654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8658: 0x25ef11c0  addiu       $t7, $t7, 0x11C0
    ctx->pc = 0x1d8658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4544));
    // 0x1d865c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d865cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8660: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d8660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d8664: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d8664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d8668: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8668u;
    SET_GPR_U32(ctx, 31, 0x1D8670u);
    ctx->pc = 0x1D866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8668u;
    // 0x1d866c: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8668u, 0x1D8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8670u;
label_1d8670:
    // 0x1d8670: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1d8670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d8674: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1d8674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8678: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1d8678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d867c: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D867Cu;
    {
        const bool branch_taken_0x1d867c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D8680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D867Cu;
        // 0x1d8680: 0xaecf0000  sw          $t7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d867c) {
            ctx->pc = 0x1D8688u;
            goto label_1d8688;
        }
    }
    ctx->pc = 0x1D8684u;
    // 0x1d8684: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1d8684u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_1d8688:
    // 0x1d8688: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D8688u;
    SET_GPR_U32(ctx, 31, 0x1D8690u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D8688u, 0x1D8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8690u;
label_1d8690:
    // 0x1d8690: 0x2f57821  addu        $t7, $s7, $s5
    ctx->pc = 0x1d8690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1d8694: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8694u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8698: 0x25ce1200  addiu       $t6, $t6, 0x1200
    ctx->pc = 0x1d8698u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4608));
    // 0x1d869c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d869cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d86a0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d86a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d86a4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d86a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d86a8: 0x1b46823  subu        $t5, $t5, $s4
    ctx->pc = 0x1d86a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 20)));
    // 0x1d86ac: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D86ACu;
    SET_GPR_U32(ctx, 31, 0x1D86B4u);
    ctx->pc = 0x1D86B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D86ACu;
    // 0x1d86b0: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D86ACu, 0x1D86B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86B4u;
label_1d86b4:
    // 0x1d86b4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1d86b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1d86b8:
    // 0x1d86b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d86b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d86bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d86bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d86c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d86c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d86c4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d86c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d86c8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d86c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d86cc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1d86ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d86d0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1d86d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d86d4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1d86d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d86d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d86d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d86dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D86DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D86DCu;
        // 0x1d86e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D86DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D86E4u;
label_1d86e4:
    // 0x1d86e4: 0xce8823  subu        $s1, $a2, $t6
    ctx->pc = 0x1d86e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1d86e8: 0x261011c0  addiu       $s0, $s0, 0x11C0
    ctx->pc = 0x1d86e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4544));
    // 0x1d86ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d86ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86f0: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1d86f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d86f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d86f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d86f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d86fc: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x1d86fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1d8700: 0x2918823  subu        $s1, $s4, $s1
    ctx->pc = 0x1d8700u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1d8704: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8704u;
    SET_GPR_U32(ctx, 31, 0x1D870Cu);
    ctx->pc = 0x1D8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8704u;
    // 0x1d8708: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8704u, 0x1D870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D870Cu;
label_1d870c:
    // 0x1d870c: 0xaed10000  sw          $s1, 0x0($s6)
    ctx->pc = 0x1d870cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 17));
    // 0x1d8710: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d8710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8714: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d8714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8718: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8718u;
    SET_GPR_U32(ctx, 31, 0x1D8720u);
    ctx->pc = 0x1D871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8718u;
    // 0x1d871c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8718u, 0x1D8720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8720u;
label_1d8720:
    // 0x1d8720: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D8720u;
    {
        const bool branch_taken_0x1d8720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8720) {
            ctx->pc = 0x1D8688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8688;
        }
    }
    ctx->pc = 0x1D8728u;
label_1d8728:
    // 0x1d8728: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8728u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d872c: 0x25e410c0  addiu       $a0, $t7, 0x10C0
    ctx->pc = 0x1d872cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4288));
    // 0x1d8730: 0xa1d510c6  sb          $s5, 0x10C6($t6)
    ctx->pc = 0x1d8730u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x4210C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4210C6u, _value); } while (0);
    // 0x1d8734: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1d8734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d8738: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1d8738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d873c: 0x2a8e0037  slti        $t6, $s4, 0x37
    ctx->pc = 0x1d873cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1d8740: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D8740u;
    {
        const bool branch_taken_0x1d8740 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8740u;
        // 0x1d8744: 0xa08f0005  sb          $t7, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8740) {
            ctx->pc = 0x1D8790u;
            goto label_1d8790;
        }
    }
    ctx->pc = 0x1D8748u;
    // 0x1d8748: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x1d8748u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d874c: 0x24900006  addiu       $s0, $a0, 0x6
    ctx->pc = 0x1d874cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1d8750: 0x24130036  addiu       $s3, $zero, 0x36
    ctx->pc = 0x1d8750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d8754: 0xa2130001  sb          $s3, 0x1($s0)
    ctx->pc = 0x1d8754u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19));
label_1d8758:
    // 0x1d8758: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d8758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d875c: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x1d875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d8760: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8760u;
    SET_GPR_U32(ctx, 31, 0x1D8768u);
    ctx->pc = 0x1D8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8760u;
    // 0x1d8764: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8760u, 0x1D8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8768u;
label_1d8768:
    // 0x1d8768: 0x2631ffca  addiu       $s1, $s1, -0x36
    ctx->pc = 0x1d8768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967242));
    // 0x1d876c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d876cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8770: 0x2605fffa  addiu       $a1, $s0, -0x6
    ctx->pc = 0x1d8770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x1d8774: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d8774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d8778: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D8778u;
    SET_GPR_U32(ctx, 31, 0x1D8780u);
    ctx->pc = 0x1D877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8778u;
    // 0x1d877c: 0x26520036  addiu       $s2, $s2, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D8778u, 0x1D8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8780u;
label_1d8780:
    // 0x1d8780: 0x2a2f0037  slti        $t7, $s1, 0x37
    ctx->pc = 0x1d8780u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1d8784: 0x51e0fff4  beql        $t7, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D8784u;
    {
        const bool branch_taken_0x1d8784 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8784) {
            ctx->pc = 0x1D8788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8784u;
            // 0x1d8788: 0xa2130001  sb          $s3, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8758;
        }
    }
    ctx->pc = 0x1D878Cu;
    // 0x1d878c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x1d878cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1d8790:
    // 0x1d8790: 0x1a20ffc8  blez        $s1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1D8790u;
    {
        const bool branch_taken_0x1d8790 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1D8794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8790u;
        // 0x1d8794: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8790) {
            ctx->pc = 0x1D86B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d86b4;
        }
    }
    ctx->pc = 0x1D8798u;
    // 0x1d8798: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d8798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d879c: 0x261010c6  addiu       $s0, $s0, 0x10C6
    ctx->pc = 0x1d879cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294));
    // 0x1d87a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d87a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87a4: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x1d87a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x1d87a8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D87A8u;
    SET_GPR_U32(ctx, 31, 0x1D87B0u);
    ctx->pc = 0x1D87ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D87A8u;
    // 0x1d87ac: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D87A8u, 0x1D87B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D87B0u;
label_1d87b0:
    // 0x1d87b0: 0x2610fffa  addiu       $s0, $s0, -0x6
    ctx->pc = 0x1d87b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x1d87b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d87b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d87b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87bc: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D87BCu;
    SET_GPR_U32(ctx, 31, 0x1D87C4u);
    ctx->pc = 0x1D87C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D87BCu;
    // 0x1d87c0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D87BCu, 0x1D87C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D87C4u;
label_1d87c4:
    // 0x1d87c4: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1D87C4u;
    {
        const bool branch_taken_0x1d87c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87C4u;
        // 0x1d87c8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d87c4) {
            ctx->pc = 0x1D86B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d86b8;
        }
    }
    ctx->pc = 0x1D87CCu;
    // 0x1d87cc: 0x0  nop
    ctx->pc = 0x1d87ccu;
    // NOP
    ctx->pc = 0x1d87d0u;
}
