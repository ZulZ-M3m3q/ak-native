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

// Function: sub_0011A720
// Address: 0x11a720 - 0x11ae48
void sub_0011A720_0x11a720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A720_0x11a720");
#endif

    switch (ctx->pc) {
        case 0x11a770u: goto label_11a770;
        case 0x11a790u: goto label_11a790;
        case 0x11a794u: goto label_11a794;
        case 0x11a7b0u: goto label_11a7b0;
        case 0x11a7b8u: goto label_11a7b8;
        case 0x11a7fcu: goto label_11a7fc;
        case 0x11a800u: goto label_11a800;
        case 0x11a808u: goto label_11a808;
        case 0x11a810u: goto label_11a810;
        case 0x11a824u: goto label_11a824;
        case 0x11a830u: goto label_11a830;
        case 0x11a840u: goto label_11a840;
        case 0x11a85cu: goto label_11a85c;
        case 0x11a868u: goto label_11a868;
        case 0x11a8acu: goto label_11a8ac;
        case 0x11a8d4u: goto label_11a8d4;
        case 0x11a958u: goto label_11a958;
        case 0x11a9dcu: goto label_11a9dc;
        case 0x11aa04u: goto label_11aa04;
        case 0x11aa18u: goto label_11aa18;
        case 0x11aa74u: goto label_11aa74;
        case 0x11aa84u: goto label_11aa84;
        case 0x11aa98u: goto label_11aa98;
        case 0x11aab0u: goto label_11aab0;
        case 0x11aac0u: goto label_11aac0;
        case 0x11ab0cu: goto label_11ab0c;
        case 0x11ab14u: goto label_11ab14;
        case 0x11ab3cu: goto label_11ab3c;
        case 0x11ab60u: goto label_11ab60;
        case 0x11ab68u: goto label_11ab68;
        case 0x11ab70u: goto label_11ab70;
        case 0x11ab78u: goto label_11ab78;
        case 0x11acfcu: goto label_11acfc;
        default: break;
    }

    ctx->pc = 0x11a720u;

    // 0x11a720: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11a720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11a724: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11a724u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11a728: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x11a728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x11a72c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11a72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x11a730: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11a730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11a734: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x11a734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x11a738: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x11a738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x11a73c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x11a73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x11a740: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x11a740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x11a744: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x11a744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x11a748: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x11a748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x11a74c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x11a74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x11a750: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11a750u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11a754: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11a754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11a758: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x11a758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11a75c: 0x39ef0005  xori        $t7, $t7, 0x5
    ctx->pc = 0x11a75cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)5);
    // 0x11a760: 0x15e00052  bnez        $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x11A760u;
    {
        const bool branch_taken_0x11a760 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A760u;
        // 0x11a764: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a760) {
            ctx->pc = 0x11A8ACu;
            goto label_11a8ac;
        }
    }
    ctx->pc = 0x11A768u;
    // 0x11a768: 0xc04746c  jal         func_11D1B0
    ctx->pc = 0x11A768u;
    SET_GPR_U32(ctx, 31, 0x11A770u);
    ctx->pc = 0x11D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D1B0u, 0x11A768u, 0x11A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A770u;
label_11a770:
    // 0x11a770: 0x8e2e0060  lw          $t6, 0x60($s1)
    ctx->pc = 0x11a770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x11a774: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11a774u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a778: 0x11cd0038  beq         $t6, $t5, . + 4 + (0x38 << 2)
    ctx->pc = 0x11A778u;
    {
        const bool branch_taken_0x11a778 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x11A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A778u;
        // 0x11a77c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a778) {
            ctx->pc = 0x11A85Cu;
            goto label_11a85c;
        }
    }
    ctx->pc = 0x11A780u;
    // 0x11a780: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x11A780u;
    {
        const bool branch_taken_0x11a780 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A780u;
        // 0x11a784: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a780) {
            ctx->pc = 0x11A840u;
            goto label_11a840;
        }
    }
    ctx->pc = 0x11A788u;
    // 0x11a788: 0x51c00029  beql        $t6, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x11A788u;
    {
        const bool branch_taken_0x11a788 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a788) {
            ctx->pc = 0x11A78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A788u;
            // 0x11a78c: 0xae2d0068  sw          $t5, 0x68($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A830u;
            goto label_11a830;
        }
    }
    ctx->pc = 0x11A790u;
label_11a790:
    // 0x11a790: 0x8e2e0320  lw          $t6, 0x320($s1)
    ctx->pc = 0x11a790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_11a794:
    // 0x11a794: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11a794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a798: 0x11cf0022  beq         $t6, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x11A798u;
    {
        const bool branch_taken_0x11a798 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x11A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A798u;
        // 0x11a79c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a798) {
            ctx->pc = 0x11A824u;
            goto label_11a824;
        }
    }
    ctx->pc = 0x11A7A0u;
    // 0x11a7a0: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x11A7A0u;
    {
        const bool branch_taken_0x11a7a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7A0u;
        // 0x11a7a4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a7a0) {
            ctx->pc = 0x11A810u;
            goto label_11a810;
        }
    }
    ctx->pc = 0x11A7A8u;
    // 0x11a7a8: 0x51c00014  beql        $t6, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x11A7A8u;
    {
        const bool branch_taken_0x11a7a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a7a8) {
            ctx->pc = 0x11A7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A7A8u;
            // 0x11a7ac: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A7FCu;
            goto label_11a7fc;
        }
    }
    ctx->pc = 0x11A7B0u;
label_11a7b0:
    // 0x11a7b0: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11A7B0u;
    SET_GPR_U32(ctx, 31, 0x11A7B8u);
    ctx->pc = 0x11A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A7B0u;
    // 0x11a7b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11A7B0u, 0x11A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7B8u;
label_11a7b8:
    // 0x11a7b8: 0x8e26004c  lw          $a2, 0x4C($s1)
    ctx->pc = 0x11a7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x11a7bc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a7c0: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x11a7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x11a7c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11a7c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7c8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x11a7c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a7cc: 0x248466f0  addiu       $a0, $a0, 0x66F0
    ctx->pc = 0x11a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26352));
    // 0x11a7d0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x11a7d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11a7d4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11a7d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a7d8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x11a7d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11a7dc: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x11a7dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a7e0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x11a7e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11a7e4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x11a7e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11a7e8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x11a7e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11a7ec: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x11a7ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11a7f0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x11a7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x11a7f4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11A7F4u;
    ctx->pc = 0x11A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A7F4u;
    // 0x11a7f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11A7FCu;
label_11a7fc:
    // 0x11a7fc: 0x248466d8  addiu       $a0, $a0, 0x66D8
    ctx->pc = 0x11a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26328));
label_11a800:
    // 0x11a800: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A800u;
    SET_GPR_U32(ctx, 31, 0x11A808u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A800u, 0x11A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A808u;
label_11a808:
    // 0x11a808: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x11A808u;
    {
        const bool branch_taken_0x11a808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a808) {
            ctx->pc = 0x11A7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a7b0;
        }
    }
    ctx->pc = 0x11A810u;
label_11a810:
    // 0x11a810: 0x15cfffe7  bne         $t6, $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x11A810u;
    {
        const bool branch_taken_0x11a810 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11a810) {
            ctx->pc = 0x11A7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a7b0;
        }
    }
    ctx->pc = 0x11A818u;
    // 0x11a818: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a81c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x11A81Cu;
    {
        const bool branch_taken_0x11a81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A81Cu;
        // 0x11a820: 0x24846730  addiu       $a0, $a0, 0x6730 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a81c) {
            ctx->pc = 0x11A800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a800;
        }
    }
    ctx->pc = 0x11A824u;
label_11a824:
    // 0x11a824: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a828: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x11A828u;
    {
        const bool branch_taken_0x11a828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A828u;
        // 0x11a82c: 0x24846748  addiu       $a0, $a0, 0x6748 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a828) {
            ctx->pc = 0x11A800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a800;
        }
    }
    ctx->pc = 0x11A830u;
label_11a830:
    // 0x11a830: 0xae2f085c  sw          $t7, 0x85C($s1)
    ctx->pc = 0x11a830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2140), GPR_U32(ctx, 15));
    // 0x11a834: 0xae200320  sw          $zero, 0x320($s1)
    ctx->pc = 0x11a834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 800), GPR_U32(ctx, 0));
    // 0x11a838: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x11A838u;
    {
        const bool branch_taken_0x11a838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A838u;
        // 0x11a83c: 0xae200064  sw          $zero, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a838) {
            ctx->pc = 0x11A790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a790;
        }
    }
    ctx->pc = 0x11A840u;
label_11a840:
    // 0x11a840: 0x55cfffd4  bnel        $t6, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x11A840u;
    {
        const bool branch_taken_0x11a840 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11a840) {
            ctx->pc = 0x11A844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A840u;
            // 0x11a844: 0x8e2e0320  lw          $t6, 0x320($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a794;
        }
    }
    ctx->pc = 0x11A848u;
    // 0x11a848: 0xae2e0320  sw          $t6, 0x320($s1)
    ctx->pc = 0x11a848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 800), GPR_U32(ctx, 14));
    // 0x11a84c: 0xae2d0064  sw          $t5, 0x64($s1)
    ctx->pc = 0x11a84cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 13));
    // 0x11a850: 0xae20085c  sw          $zero, 0x85C($s1)
    ctx->pc = 0x11a850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2140), GPR_U32(ctx, 0));
    // 0x11a854: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x11A854u;
    {
        const bool branch_taken_0x11a854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A854u;
        // 0x11a858: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a854) {
            ctx->pc = 0x11A790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a790;
        }
    }
    ctx->pc = 0x11A85Cu;
label_11a85c:
    // 0x11a85c: 0xae2d085c  sw          $t5, 0x85C($s1)
    ctx->pc = 0x11a85cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2140), GPR_U32(ctx, 13));
    // 0x11a860: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11A860u;
    SET_GPR_U32(ctx, 31, 0x11A868u);
    ctx->pc = 0x11A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A860u;
    // 0x11a864: 0xae2d0320  sw          $t5, 0x320($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 800), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11A860u, 0x11A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A868u;
label_11a868:
    // 0x11a868: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11a868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11a86c: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x11a86cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x11a870: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11a870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11a874: 0x256ba144  addiu       $t3, $t3, -0x5EBC
    ctx->pc = 0x11a874u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294943044));
    // 0x11a878: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11a878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11a87c: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x11a87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a880: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a884: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11a884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11a888: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x11a888u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x11a88c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11a88cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11a890: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11a890u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11a894: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x11a894u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x11a898: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x11a898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x11a89c: 0xae2e0064  sw          $t6, 0x64($s1)
    ctx->pc = 0x11a89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 14));
    // 0x11a8a0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x11a8a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x11a8a4: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x11A8A4u;
    {
        const bool branch_taken_0x11a8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8A4u;
        // 0x11a8a8: 0xae2f0068  sw          $t7, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a8a4) {
            ctx->pc = 0x11A790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a790;
        }
    }
    ctx->pc = 0x11A8ACu;
label_11a8ac:
    // 0x11a8ac: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x11a8acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11a8b0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x11a8b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a8b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x11a8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x11a8b8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a8bc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x11a8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11a8c0: 0x8c960308  lw          $s6, 0x308($a0)
    ctx->pc = 0x11a8c0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 776)));
    // 0x11a8c4: 0x8c950844  lw          $s5, 0x844($a0)
    ctx->pc = 0x11a8c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2116)));
    // 0x11a8c8: 0x8c970044  lw          $s7, 0x44($a0)
    ctx->pc = 0x11a8c8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x11a8cc: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11A8CCu;
    SET_GPR_U32(ctx, 31, 0x11A8D4u);
    ctx->pc = 0x11A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A8CCu;
    // 0x11a8d0: 0x8df006a4  lw          $s0, 0x6A4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11A8CCu, 0x11A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A8D4u;
label_11a8d4:
    // 0x11a8d4: 0x544000b4  bnel        $v0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x11A8D4u;
    {
        const bool branch_taken_0x11a8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a8d4) {
            ctx->pc = 0x11A8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A8D4u;
            // 0x11a8d8: 0x8e2f1094  lw          $t7, 0x1094($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11ABA8u;
            goto label_11aba8;
        }
    }
    ctx->pc = 0x11A8DCu;
    // 0x11a8dc: 0x862e08e2  lh          $t6, 0x8E2($s1)
    ctx->pc = 0x11a8dcu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2274)));
    // 0x11a8e0: 0x240c001b  addiu       $t4, $zero, 0x1B
    ctx->pc = 0x11a8e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11a8e4: 0x20c6018  mult        $t4, $s0, $t4
    ctx->pc = 0x11a8e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11a8e8: 0x8e2b000c  lw          $t3, 0xC($s1)
    ctx->pc = 0x11a8e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11a8ec: 0x29ce0003  slti        $t6, $t6, 0x3
    ctx->pc = 0x11a8ecu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11a8f0: 0x167840  sll         $t7, $s6, 1
    ctx->pc = 0x11a8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x11a8f4: 0xea80a  movz        $s5, $zero, $t6
    ctx->pc = 0x11a8f4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x11a8f8: 0x1768c0  sll         $t5, $s7, 3
    ctx->pc = 0x11a8f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x11a8fc: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x11a8fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11a900: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x11a900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x11a904: 0x1b76821  addu        $t5, $t5, $s7
    ctx->pc = 0x11a904u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 23)));
    // 0x11a908: 0x2ee7018  mult        $t6, $s7, $t6
    ctx->pc = 0x11a908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11a90c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11a90cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11a910: 0x1b56821  addu        $t5, $t5, $s5
    ctx->pc = 0x11a910u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 21)));
    // 0x11a914: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11a914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11a918: 0x8e2c0338  lw          $t4, 0x338($s1)
    ctx->pc = 0x11a918u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x11a91c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a91cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a920: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x11a920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x11a924: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11a924u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11a928: 0x91f215e4  lbu         $s2, 0x15E4($t7)
    ctx->pc = 0x11a928u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5604)));
    // 0x11a92c: 0x318c0080  andi        $t4, $t4, 0x80
    ctx->pc = 0x11a92cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)128);
    // 0x11a930: 0x8dcd0a1c  lw          $t5, 0xA1C($t6)
    ctx->pc = 0x11a930u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2588)));
    // 0x11a934: 0x91f315e6  lbu         $s3, 0x15E6($t7)
    ctx->pc = 0x11a934u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5606)));
    // 0x11a938: 0x8dcb04e0  lw          $t3, 0x4E0($t6)
    ctx->pc = 0x11a938u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1248)));
    // 0x11a93c: 0x24d9021  addu        $s2, $s2, $t5
    ctx->pc = 0x11a93cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x11a940: 0x91f415e5  lbu         $s4, 0x15E5($t7)
    ctx->pc = 0x11a940u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5605)));
    // 0x11a944: 0x11800015  beqz        $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x11A944u;
    {
        const bool branch_taken_0x11a944 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A944u;
        // 0x11a948: 0x26b9821  addu        $s3, $s3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a944) {
            ctx->pc = 0x11A99Cu;
            goto label_11a99c;
        }
    }
    ctx->pc = 0x11A94Cu;
    // 0x11a94c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a950: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x11A950u;
    SET_GPR_U32(ctx, 31, 0x11A958u);
    ctx->pc = 0x11A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A950u;
    // 0x11a954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x11A950u, 0x11A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A958u;
label_11a958:
    // 0x11a958: 0x962d08e2  lhu         $t5, 0x8E2($s1)
    ctx->pc = 0x11a958u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2274)));
    // 0x11a95c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11a95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11a960: 0xd7400  sll         $t6, $t5, 16
    ctx->pc = 0x11a960u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x11a964: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x11a964u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x11a968: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A968u;
    {
        const bool branch_taken_0x11a968 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A968u;
        // 0x11a96c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a968) {
            ctx->pc = 0x11A984u;
            goto label_11a984;
        }
    }
    ctx->pc = 0x11A970u;
    // 0x11a970: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x11a970u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x11a974: 0x27fc2  srl         $t7, $v0, 31
    ctx->pc = 0x11a974u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x11a978: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x11a978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x11a97c: 0xa62e08e2  sh          $t6, 0x8E2($s1)
    ctx->pc = 0x11a97cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2274), (uint16_t)GPR_U32(ctx, 14));
    // 0x11a980: 0xf9843  sra         $s3, $t7, 1
    ctx->pc = 0x11a980u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 15), 1));
label_11a984:
    // 0x11a984: 0x2a6f003d  slti        $t7, $s3, 0x3D
    ctx->pc = 0x11a984u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x11a988: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x11a988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11a98c: 0x1cf980a  movz        $s3, $t6, $t7
    ctx->pc = 0x11a98cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 14));
    // 0x11a990: 0x26730028  addiu       $s3, $s3, 0x28
    ctx->pc = 0x11a990u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x11a994: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x11a994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11a998: 0x1f39023  subu        $s2, $t7, $s3
    ctx->pc = 0x11a998u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_11a99c:
    // 0x11a99c: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x11a99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x11a9a0: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x11A9A0u;
    {
        const bool branch_taken_0x11a9a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A9A0u;
        // 0x11a9a4: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a9a0) {
            ctx->pc = 0x11A9E0u;
            goto label_11a9e0;
        }
    }
    ctx->pc = 0x11A9A8u;
    // 0x11a9a8: 0x8e2f0044  lw          $t7, 0x44($s1)
    ctx->pc = 0x11a9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x11a9ac: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x11A9ACu;
    {
        const bool branch_taken_0x11a9ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A9ACu;
        // 0x11a9b0: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a9ac) {
            ctx->pc = 0x11A9E0u;
            goto label_11a9e0;
        }
    }
    ctx->pc = 0x11A9B4u;
    // 0x11a9b4: 0x8e2f0338  lw          $t7, 0x338($s1)
    ctx->pc = 0x11a9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x11a9b8: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11a9b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11a9bc: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A9BCu;
    {
        const bool branch_taken_0x11a9bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a9bc) {
            ctx->pc = 0x11A9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9BCu;
            // 0x11a9c0: 0x24130064  addiu       $s3, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A9D8u;
            goto label_11a9d8;
        }
    }
    ctx->pc = 0x11A9C4u;
    // 0x11a9c4: 0x8e2f0874  lw          $t7, 0x874($s1)
    ctx->pc = 0x11a9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2164)));
    // 0x11a9c8: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11a9c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11a9cc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A9CCu;
    {
        const bool branch_taken_0x11a9cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A9CCu;
        // 0x11a9d0: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a9cc) {
            ctx->pc = 0x11A9E0u;
            goto label_11a9e0;
        }
    }
    ctx->pc = 0x11A9D4u;
    // 0x11a9d4: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x11a9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_11a9d8:
    // 0x11a9d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11a9d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11a9dc:
    // 0x11a9dc: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x11a9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_11a9e0:
    // 0x11a9e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a9e4: 0x2ef7818  mult        $t7, $s7, $t7
    ctx->pc = 0x11a9e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11a9e8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11a9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11a9ec: 0x8dec0a20  lw          $t4, 0xA20($t7)
    ctx->pc = 0x11a9ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2592)));
    // 0x11a9f0: 0x8dee04e4  lw          $t6, 0x4E4($t7)
    ctx->pc = 0x11a9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1252)));
    // 0x11a9f4: 0x1cc682a  slt         $t5, $t6, $t4
    ctx->pc = 0x11a9f4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11a9f8: 0x18d700b  movn        $t6, $t4, $t5
    ctx->pc = 0x11a9f8u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 12));
    // 0x11a9fc: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11A9FCu;
    SET_GPR_U32(ctx, 31, 0x11AA04u);
    ctx->pc = 0x11AA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A9FCu;
    // 0x11aa00: 0x28ea021  addu        $s4, $s4, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11A9FCu, 0x11AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA04u;
label_11aa04:
    // 0x11aa04: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x11AA04u;
    {
        const bool branch_taken_0x11aa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA04u;
        // 0x11aa08: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa04) {
            ctx->pc = 0x11AA64u;
            goto label_11aa64;
        }
    }
    ctx->pc = 0x11AA0Cu;
    // 0x11aa0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11aa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa10: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11AA10u;
    SET_GPR_U32(ctx, 31, 0x11AA18u);
    ctx->pc = 0x11AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA10u;
    // 0x11aa14: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11AA10u, 0x11AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA18u;
label_11aa18:
    // 0x11aa18: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11AA18u;
    {
        const bool branch_taken_0x11aa18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11aa18) {
            ctx->pc = 0x11AA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AA18u;
            // 0x11aa1c: 0x8e2f0338  lw          $t7, 0x338($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA3Cu;
            goto label_11aa3c;
        }
    }
    ctx->pc = 0x11AA20u;
    // 0x11aa20: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x11aa20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x11aa24: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AA24u;
    {
        const bool branch_taken_0x11aa24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11aa24) {
            ctx->pc = 0x11AA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AA24u;
            // 0x11aa28: 0x8e2f0338  lw          $t7, 0x338($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA3Cu;
            goto label_11aa3c;
        }
    }
    ctx->pc = 0x11AA2Cu;
    // 0x11aa2c: 0x8e2f0044  lw          $t7, 0x44($s1)
    ctx->pc = 0x11aa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x11aa30: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x11AA30u;
    {
        const bool branch_taken_0x11aa30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA30u;
        // 0x11aa34: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa30) {
            ctx->pc = 0x11AA64u;
            goto label_11aa64;
        }
    }
    ctx->pc = 0x11AA38u;
    // 0x11aa38: 0x8e2f0338  lw          $t7, 0x338($s1)
    ctx->pc = 0x11aa38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
label_11aa3c:
    // 0x11aa3c: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11aa3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11aa40: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AA40u;
    {
        const bool branch_taken_0x11aa40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA40u;
        // 0x11aa44: 0x8e2f0874  lw          $t7, 0x874($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa40) {
            ctx->pc = 0x11AA50u;
            goto label_11aa50;
        }
    }
    ctx->pc = 0x11AA48u;
    // 0x11aa48: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x11aa48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11aa4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11aa4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11aa50:
    // 0x11aa50: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11aa50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11aa54: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AA54u;
    {
        const bool branch_taken_0x11aa54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA54u;
        // 0x11aa58: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa54) {
            ctx->pc = 0x11AA64u;
            goto label_11aa64;
        }
    }
    ctx->pc = 0x11AA5Cu;
    // 0x11aa5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11aa5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa60: 0x24120064  addiu       $s2, $zero, 0x64
    ctx->pc = 0x11aa60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_11aa64:
    // 0x11aa64: 0x274b821  addu        $s7, $s3, $s4
    ctx->pc = 0x11aa64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x11aa68: 0x24846760  addiu       $a0, $a0, 0x6760
    ctx->pc = 0x11aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26464));
    // 0x11aa6c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AA6Cu;
    SET_GPR_U32(ctx, 31, 0x11AA74u);
    ctx->pc = 0x11AA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA6Cu;
    // 0x11aa70: 0x2f28021  addu        $s0, $s7, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AA6Cu, 0x11AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA74u;
label_11aa74:
    // 0x11aa74: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x11aa74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11aa78: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11aa7c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AA7Cu;
    SET_GPR_U32(ctx, 31, 0x11AA84u);
    ctx->pc = 0x11AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA7Cu;
    // 0x11aa80: 0x24846788  addiu       $a0, $a0, 0x6788 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AA7Cu, 0x11AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA84u;
label_11aa84:
    // 0x11aa84: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11aa84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11aa88: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11aa88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa8c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x11aa8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa90: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AA90u;
    SET_GPR_U32(ctx, 31, 0x11AA98u);
    ctx->pc = 0x11AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA90u;
    // 0x11aa94: 0x248467a0  addiu       $a0, $a0, 0x67A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AA90u, 0x11AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA98u;
label_11aa98:
    // 0x11aa98: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11aa9c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x11aa9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aaa0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11aaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aaa4: 0x248467c0  addiu       $a0, $a0, 0x67C0
    ctx->pc = 0x11aaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26560));
    // 0x11aaa8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AAA8u;
    SET_GPR_U32(ctx, 31, 0x11AAB0u);
    ctx->pc = 0x11AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAA8u;
    // 0x11aaac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AAA8u, 0x11AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAB0u;
label_11aab0:
    // 0x11aab0: 0xae330054  sw          $s3, 0x54($s1)
    ctx->pc = 0x11aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 19));
    // 0x11aab4: 0xae340058  sw          $s4, 0x58($s1)
    ctx->pc = 0x11aab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 20));
    // 0x11aab8: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11AAB8u;
    SET_GPR_U32(ctx, 31, 0x11AAC0u);
    ctx->pc = 0x11AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAB8u;
    // 0x11aabc: 0xae32005c  sw          $s2, 0x5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11AAB8u, 0x11AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAC0u;
label_11aac0:
    // 0x11aac0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11aac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11aac4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x11aac4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11aac8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11aac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11aacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11aaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aad0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11aad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11aad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11aad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11aad8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x11aad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11aadc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11aadcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11aae0: 0x25efa144  addiu       $t7, $t7, -0x5EBC
    ctx->pc = 0x11aae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943044));
    // 0x11aae4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11aae8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11aae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11aaec: 0x248467e0  addiu       $a0, $a0, 0x67E0
    ctx->pc = 0x11aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26592));
    // 0x11aaf0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11aaf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11aaf4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11aaf4u;
    { uint32_t bits = FAST_READ32(0x37A144u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11aaf8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11aaf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11aafc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11aafcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11ab00: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x11ab00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x11ab04: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AB04u;
    SET_GPR_U32(ctx, 31, 0x11AB0Cu);
    ctx->pc = 0x11AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB04u;
    // 0x11ab08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AB04u, 0x11AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB0Cu;
label_11ab0c:
    // 0x11ab0c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11AB0Cu;
    SET_GPR_U32(ctx, 31, 0x11AB14u);
    ctx->pc = 0x11AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB0Cu;
    // 0x11ab10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11AB0Cu, 0x11AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB14u;
label_11ab14:
    // 0x11ab14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11AB14u;
    {
        const bool branch_taken_0x11ab14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ab14) {
            ctx->pc = 0x11AB28u;
            goto label_11ab28;
        }
    }
    ctx->pc = 0x11AB1Cu;
    // 0x11ab1c: 0x8e2f1094  lw          $t7, 0x1094($s1)
    ctx->pc = 0x11ab1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4244)));
    // 0x11ab20: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x11ab20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x11ab24: 0x39fe0001  xori        $fp, $t7, 0x1
    ctx->pc = 0x11ab24u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_11ab28:
    // 0x11ab28: 0x53c00011  beql        $fp, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x11AB28u;
    {
        const bool branch_taken_0x11ab28 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ab28) {
            ctx->pc = 0x11AB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AB28u;
            // 0x11ab2c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AB70u;
            goto label_11ab70;
        }
    }
    ctx->pc = 0x11AB30u;
    // 0x11ab30: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ab34: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AB34u;
    SET_GPR_U32(ctx, 31, 0x11AB3Cu);
    ctx->pc = 0x11AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB34u;
    // 0x11ab38: 0x24846810  addiu       $a0, $a0, 0x6810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AB34u, 0x11AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB3Cu;
label_11ab3c:
    // 0x11ab3c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AB3Cu;
    {
        const bool branch_taken_0x11ab3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB3Cu;
        // 0x11ab40: 0x213782a  slt         $t7, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab3c) {
            ctx->pc = 0x11AB4Cu;
            goto label_11ab4c;
        }
    }
    ctx->pc = 0x11AB44u;
    // 0x11ab44: 0x55e0ff0a  bnel        $t7, $zero, . + 4 + (-0xF6 << 2)
    ctx->pc = 0x11AB44u;
    {
        const bool branch_taken_0x11ab44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ab44) {
            ctx->pc = 0x11AB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AB44u;
            // 0x11ab48: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a770;
        }
    }
    ctx->pc = 0x11AB4Cu;
label_11ab4c:
    // 0x11ab4c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AB4Cu;
    {
        const bool branch_taken_0x11ab4c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB4Cu;
        // 0x11ab50: 0x217782a  slt         $t7, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab4c) {
            ctx->pc = 0x11AB5Cu;
            goto label_11ab5c;
        }
    }
    ctx->pc = 0x11AB54u;
    // 0x11ab54: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11AB54u;
    {
        const bool branch_taken_0x11ab54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB54u;
        // 0x11ab58: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab54) {
            ctx->pc = 0x11AB60u;
            goto label_11ab60;
        }
    }
    ctx->pc = 0x11AB5Cu;
label_11ab5c:
    // 0x11ab5c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ab5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11ab60:
    // 0x11ab60: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x11AB60u;
    {
        const bool branch_taken_0x11ab60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB60u;
        // 0x11ab64: 0xae2f0060  sw          $t7, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab60) {
            ctx->pc = 0x11A770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a770;
        }
    }
    ctx->pc = 0x11AB68u;
label_11ab68:
    // 0x11ab68: 0x1000ff01  b           . + 4 + (-0xFF << 2)
    ctx->pc = 0x11AB68u;
    {
        const bool branch_taken_0x11ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB68u;
        // 0x11ab6c: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab68) {
            ctx->pc = 0x11A770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a770;
        }
    }
    ctx->pc = 0x11AB70u;
label_11ab70:
    // 0x11ab70: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11AB70u;
    SET_GPR_U32(ctx, 31, 0x11AB78u);
    ctx->pc = 0x11AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB70u;
    // 0x11ab74: 0x248467f8  addiu       $a0, $a0, 0x67F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11AB70u, 0x11AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB78u;
label_11ab78:
    // 0x11ab78: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AB78u;
    {
        const bool branch_taken_0x11ab78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB78u;
        // 0x11ab7c: 0x212782a  slt         $t7, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab78) {
            ctx->pc = 0x11AB88u;
            goto label_11ab88;
        }
    }
    ctx->pc = 0x11AB80u;
    // 0x11ab80: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11AB80u;
    {
        const bool branch_taken_0x11ab80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB80u;
        // 0x11ab84: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab80) {
            ctx->pc = 0x11AB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab60;
        }
    }
    ctx->pc = 0x11AB88u;
label_11ab88:
    // 0x11ab88: 0x1280fff7  beqz        $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11AB88u;
    {
        const bool branch_taken_0x11ab88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB88u;
        // 0x11ab8c: 0x2547821  addu        $t7, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab88) {
            ctx->pc = 0x11AB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab68;
        }
    }
    ctx->pc = 0x11AB90u;
    // 0x11ab90: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x11ab90u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11ab94: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x11AB94u;
    {
        const bool branch_taken_0x11ab94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB94u;
        // 0x11ab98: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab94) {
            ctx->pc = 0x11AB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab68;
        }
    }
    ctx->pc = 0x11AB9Cu;
    // 0x11ab9c: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    ctx->pc = 0x11AB9Cu;
    {
        const bool branch_taken_0x11ab9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB9Cu;
        // 0x11aba0: 0xae2f0060  sw          $t7, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab9c) {
            ctx->pc = 0x11A770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a770;
        }
    }
    ctx->pc = 0x11ABA4u;
    // 0x11aba4: 0x0  nop
    ctx->pc = 0x11aba4u;
    // NOP
label_11aba8:
    // 0x11aba8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11aba8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abac: 0x922805bc  lbu         $t0, 0x5BC($s1)
    ctx->pc = 0x11abacu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1468)));
    // 0x11abb0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11abb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11abb4: 0x11000051  beqz        $t0, . + 4 + (0x51 << 2)
    ctx->pc = 0x11ABB4u;
    {
        const bool branch_taken_0x11abb4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ABB4u;
        // 0x11abb8: 0xae2f1094  sw          $t7, 0x1094($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11abb4) {
            ctx->pc = 0x11ACFCu;
            goto label_11acfc;
        }
    }
    ctx->pc = 0x11ABBCu;
    // 0x11abbc: 0x8e2e05a8  lw          $t6, 0x5A8($s1)
    ctx->pc = 0x11abbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1448)));
    // 0x11abc0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11abc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abc4: 0x8e2f0ae4  lw          $t7, 0xAE4($s1)
    ctx->pc = 0x11abc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2788)));
    // 0x11abc8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x11abc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11abcc: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x11abccu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11abd0: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11ABD0u;
    {
        const bool branch_taken_0x11abd0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ABD0u;
        // 0x11abd4: 0x8e261098  lw          $a2, 0x1098($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11abd0) {
            ctx->pc = 0x11ABE8u;
            goto label_11abe8;
        }
    }
    ctx->pc = 0x11ABD8u;
    // 0x11abd8: 0xe702a  slt         $t6, $zero, $t6
    ctx->pc = 0x11abd8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11abdc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11abdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11abe0: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x11abe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abe4: 0x1ee480a  movz        $t1, $t7, $t6
    ctx->pc = 0x11abe4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
label_11abe8:
    // 0x11abe8: 0x240c001b  addiu       $t4, $zero, 0x1B
    ctx->pc = 0x11abe8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11abec: 0x2d0a0001  sltiu       $t2, $t0, 0x1
    ctx->pc = 0x11abecu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11abf0: 0xcc6018  mult        $t4, $a2, $t4
    ctx->pc = 0x11abf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11abf4: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11abf4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11abf8: 0x14d5818  mult        $t3, $t2, $t5
    ctx->pc = 0x11abf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x11abfc: 0x970c0  sll         $t6, $t1, 3
    ctx->pc = 0x11abfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11ac00: 0x163840  sll         $a3, $s6, 1
    ctx->pc = 0x11ac00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x11ac04: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x11ac04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x11ac08: 0xf67821  addu        $t7, $a3, $s6
    ctx->pc = 0x11ac08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    // 0x11ac0c: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x11ac0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11ac10: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11ac10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11ac14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11ac14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ac18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ac1c: 0xa680b  movn        $t5, $zero, $t2
    ctx->pc = 0x11ac1cu;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x11ac20: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11ac20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11ac24: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11ac24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11ac28: 0x1715821  addu        $t3, $t3, $s1
    ctx->pc = 0x11ac28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x11ac2c: 0x8dae05a8  lw          $t6, 0x5A8($t5)
    ctx->pc = 0x11ac2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1448)));
    // 0x11ac30: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11ac30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11ac34: 0x8d6c05a8  lw          $t4, 0x5A8($t3)
    ctx->pc = 0x11ac34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1448)));
    // 0x11ac38: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x11ac38u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x11ac3c: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AC3Cu;
    {
        const bool branch_taken_0x11ac3c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC3Cu;
        // 0x11ac40: 0x91f30a76  lbu         $s3, 0xA76($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2678)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac3c) {
            ctx->pc = 0x11AC54u;
            goto label_11ac54;
        }
    }
    ctx->pc = 0x11AC44u;
    // 0x11ac44: 0xc702a  slt         $t6, $zero, $t4
    ctx->pc = 0x11ac44u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11ac48: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x11ac48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ac4c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ac4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ac50: 0x1ee480a  movz        $t1, $t7, $t6
    ctx->pc = 0x11ac50u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
label_11ac54:
    // 0x11ac54: 0x240c001b  addiu       $t4, $zero, 0x1B
    ctx->pc = 0x11ac54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11ac58: 0x2d0a0001  sltiu       $t2, $t0, 0x1
    ctx->pc = 0x11ac58u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11ac5c: 0xcc6018  mult        $t4, $a2, $t4
    ctx->pc = 0x11ac5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11ac60: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11ac60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11ac64: 0x14d5818  mult        $t3, $t2, $t5
    ctx->pc = 0x11ac64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x11ac68: 0x970c0  sll         $t6, $t1, 3
    ctx->pc = 0x11ac68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11ac6c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x11ac6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x11ac70: 0xf67821  addu        $t7, $a3, $s6
    ctx->pc = 0x11ac70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    // 0x11ac74: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x11ac74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11ac78: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11ac78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11ac7c: 0xa680b  movn        $t5, $zero, $t2
    ctx->pc = 0x11ac7cu;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x11ac80: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ac80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ac84: 0x1715821  addu        $t3, $t3, $s1
    ctx->pc = 0x11ac84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x11ac88: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11ac88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11ac8c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11ac8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11ac90: 0x8d6c05a8  lw          $t4, 0x5A8($t3)
    ctx->pc = 0x11ac90u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1448)));
    // 0x11ac94: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11ac94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11ac98: 0x8dae05a8  lw          $t6, 0x5A8($t5)
    ctx->pc = 0x11ac98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1448)));
    // 0x11ac9c: 0x91f40a75  lbu         $s4, 0xA75($t7)
    ctx->pc = 0x11ac9cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2677)));
    // 0x11aca0: 0x18e5023  subu        $t2, $t4, $t6
    ctx->pc = 0x11aca0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x11aca4: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x11ACA4u;
    {
        const bool branch_taken_0x11aca4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACA4u;
        // 0x11aca8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aca4) {
            ctx->pc = 0x11ACBCu;
            goto label_11acbc;
        }
    }
    ctx->pc = 0x11ACACu;
    // 0x11acac: 0xa702a  slt         $t6, $zero, $t2
    ctx->pc = 0x11acacu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x11acb0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x11acb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11acb4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11acb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11acb8: 0x1ee580a  movz        $t3, $t7, $t6
    ctx->pc = 0x11acb8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
label_11acbc:
    // 0x11acbc: 0x240d001b  addiu       $t5, $zero, 0x1B
    ctx->pc = 0x11acbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11acc0: 0x8e2c04e0  lw          $t4, 0x4E0($s1)
    ctx->pc = 0x11acc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1248)));
    // 0x11acc4: 0xcd6818  mult        $t5, $a2, $t5
    ctx->pc = 0x11acc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11acc8: 0xb70c0  sll         $t6, $t3, 3
    ctx->pc = 0x11acc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x11accc: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x11acccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x11acd0: 0xf67821  addu        $t7, $a3, $s6
    ctx->pc = 0x11acd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    // 0x11acd4: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x11acd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11acd8: 0x8e2b0a1c  lw          $t3, 0xA1C($s1)
    ctx->pc = 0x11acd8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2588)));
    // 0x11acdc: 0x26c9821  addu        $s3, $s3, $t4
    ctx->pc = 0x11acdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x11ace0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11ace0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11ace4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ace4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ace8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11ace8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11acec: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11acecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11acf0: 0x91f20a74  lbu         $s2, 0xA74($t7)
    ctx->pc = 0x11acf0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2676)));
    // 0x11acf4: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x11ACF4u;
    {
        const bool branch_taken_0x11acf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACF4u;
        // 0x11acf8: 0x24b9021  addu        $s2, $s2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11acf4) {
            ctx->pc = 0x11A9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a9dc;
        }
    }
    ctx->pc = 0x11ACFCu;
label_11acfc:
    // 0x11acfc: 0x8e2e0ae4  lw          $t6, 0xAE4($s1)
    ctx->pc = 0x11acfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2788)));
    // 0x11ad00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11ad00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ad04: 0x8e2f05a8  lw          $t7, 0x5A8($s1)
    ctx->pc = 0x11ad04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1448)));
    // 0x11ad08: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x11ad08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11ad0c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x11ad0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11ad10: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AD10u;
    {
        const bool branch_taken_0x11ad10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD10u;
        // 0x11ad14: 0x8e261098  lw          $a2, 0x1098($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad10) {
            ctx->pc = 0x11AD28u;
            goto label_11ad28;
        }
    }
    ctx->pc = 0x11AD18u;
    // 0x11ad18: 0xe702a  slt         $t6, $zero, $t6
    ctx->pc = 0x11ad18u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11ad1c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ad1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ad20: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x11ad20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ad24: 0x1ee480a  movz        $t1, $t7, $t6
    ctx->pc = 0x11ad24u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
label_11ad28:
    // 0x11ad28: 0x240c001b  addiu       $t4, $zero, 0x1B
    ctx->pc = 0x11ad28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11ad2c: 0x2d0a0001  sltiu       $t2, $t0, 0x1
    ctx->pc = 0x11ad2cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11ad30: 0xcc6018  mult        $t4, $a2, $t4
    ctx->pc = 0x11ad30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11ad34: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11ad34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11ad38: 0x14d5818  mult        $t3, $t2, $t5
    ctx->pc = 0x11ad38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x11ad3c: 0x970c0  sll         $t6, $t1, 3
    ctx->pc = 0x11ad3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11ad40: 0x153840  sll         $a3, $s5, 1
    ctx->pc = 0x11ad40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x11ad44: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x11ad44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x11ad48: 0xf57821  addu        $t7, $a3, $s5
    ctx->pc = 0x11ad48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x11ad4c: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x11ad4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x11ad50: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11ad50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11ad54: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11ad54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ad58: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ad58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ad5c: 0xa680b  movn        $t5, $zero, $t2
    ctx->pc = 0x11ad5cu;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x11ad60: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11ad60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11ad64: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11ad64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11ad68: 0x1715821  addu        $t3, $t3, $s1
    ctx->pc = 0x11ad68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x11ad6c: 0x8dae05a8  lw          $t6, 0x5A8($t5)
    ctx->pc = 0x11ad6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1448)));
    // 0x11ad70: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11ad70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11ad74: 0x8d6c05a8  lw          $t4, 0x5A8($t3)
    ctx->pc = 0x11ad74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1448)));
    // 0x11ad78: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x11ad78u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x11ad7c: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AD7Cu;
    {
        const bool branch_taken_0x11ad7c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD7Cu;
        // 0x11ad80: 0x91f30a76  lbu         $s3, 0xA76($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2678)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad7c) {
            ctx->pc = 0x11AD94u;
            goto label_11ad94;
        }
    }
    ctx->pc = 0x11AD84u;
    // 0x11ad84: 0xc702a  slt         $t6, $zero, $t4
    ctx->pc = 0x11ad84u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11ad88: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x11ad88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ad8c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ad8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ad90: 0x1ee480a  movz        $t1, $t7, $t6
    ctx->pc = 0x11ad90u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
label_11ad94:
    // 0x11ad94: 0x240c001b  addiu       $t4, $zero, 0x1B
    ctx->pc = 0x11ad94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11ad98: 0x2d0a0001  sltiu       $t2, $t0, 0x1
    ctx->pc = 0x11ad98u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11ad9c: 0xcc6018  mult        $t4, $a2, $t4
    ctx->pc = 0x11ad9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11ada0: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11ada0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11ada4: 0x14d5818  mult        $t3, $t2, $t5
    ctx->pc = 0x11ada4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x11ada8: 0x970c0  sll         $t6, $t1, 3
    ctx->pc = 0x11ada8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11adac: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x11adacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x11adb0: 0xf57821  addu        $t7, $a3, $s5
    ctx->pc = 0x11adb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x11adb4: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x11adb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x11adb8: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11adb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11adbc: 0xa680b  movn        $t5, $zero, $t2
    ctx->pc = 0x11adbcu;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x11adc0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11adc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11adc4: 0x1715821  addu        $t3, $t3, $s1
    ctx->pc = 0x11adc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x11adc8: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x11adc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x11adcc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11adccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11add0: 0x8d6c05a8  lw          $t4, 0x5A8($t3)
    ctx->pc = 0x11add0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1448)));
    // 0x11add4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11add4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11add8: 0x8dae05a8  lw          $t6, 0x5A8($t5)
    ctx->pc = 0x11add8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1448)));
    // 0x11addc: 0x91f40a75  lbu         $s4, 0xA75($t7)
    ctx->pc = 0x11addcu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2677)));
    // 0x11ade0: 0x18e5023  subu        $t2, $t4, $t6
    ctx->pc = 0x11ade0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x11ade4: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x11ADE4u;
    {
        const bool branch_taken_0x11ade4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADE4u;
        // 0x11ade8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ade4) {
            ctx->pc = 0x11ADFCu;
            goto label_11adfc;
        }
    }
    ctx->pc = 0x11ADECu;
    // 0x11adec: 0xa702a  slt         $t6, $zero, $t2
    ctx->pc = 0x11adecu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x11adf0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x11adf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11adf4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11adf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11adf8: 0x1ee580a  movz        $t3, $t7, $t6
    ctx->pc = 0x11adf8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
label_11adfc:
    // 0x11adfc: 0x240d001b  addiu       $t5, $zero, 0x1B
    ctx->pc = 0x11adfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11ae00: 0x8e2c0a1c  lw          $t4, 0xA1C($s1)
    ctx->pc = 0x11ae00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2588)));
    // 0x11ae04: 0xcd6818  mult        $t5, $a2, $t5
    ctx->pc = 0x11ae04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11ae08: 0xb70c0  sll         $t6, $t3, 3
    ctx->pc = 0x11ae08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x11ae0c: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x11ae0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x11ae10: 0xf57821  addu        $t7, $a3, $s5
    ctx->pc = 0x11ae10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x11ae14: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x11ae14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x11ae18: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x11ae18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ae1c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x11ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x11ae20: 0x26c6021  addu        $t4, $s3, $t4
    ctx->pc = 0x11ae20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x11ae24: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11ae24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11ae28: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ae28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ae2c: 0x8e2b04e0  lw          $t3, 0x4E0($s1)
    ctx->pc = 0x11ae2cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1248)));
    // 0x11ae30: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11ae30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11ae34: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11ae34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x11ae38: 0x91f20a74  lbu         $s2, 0xA74($t7)
    ctx->pc = 0x11ae38u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2676)));
    // 0x11ae3c: 0x24b9821  addu        $s3, $s2, $t3
    ctx->pc = 0x11ae3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x11ae40: 0x1000fee6  b           . + 4 + (-0x11A << 2)
    ctx->pc = 0x11AE40u;
    {
        const bool branch_taken_0x11ae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE40u;
        // 0x11ae44: 0x180902d  daddu       $s2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae40) {
            ctx->pc = 0x11A9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a9dc;
        }
    }
    ctx->pc = 0x11AE48u;
}
