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

// Function: sub_00200820
// Address: 0x200820 - 0x200948
void sub_00200820_0x200820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200820_0x200820");
#endif

    switch (ctx->pc) {
        case 0x200820u: goto label_200820;
        case 0x200824u: goto label_200824;
        case 0x200828u: goto label_200828;
        case 0x20082cu: goto label_20082c;
        case 0x200830u: goto label_200830;
        case 0x200834u: goto label_200834;
        case 0x200838u: goto label_200838;
        case 0x20083cu: goto label_20083c;
        case 0x200840u: goto label_200840;
        case 0x200844u: goto label_200844;
        case 0x200848u: goto label_200848;
        case 0x20084cu: goto label_20084c;
        case 0x200850u: goto label_200850;
        case 0x200854u: goto label_200854;
        case 0x200858u: goto label_200858;
        case 0x20085cu: goto label_20085c;
        case 0x200860u: goto label_200860;
        case 0x200864u: goto label_200864;
        case 0x200868u: goto label_200868;
        case 0x20086cu: goto label_20086c;
        case 0x200870u: goto label_200870;
        case 0x200874u: goto label_200874;
        case 0x200878u: goto label_200878;
        case 0x20087cu: goto label_20087c;
        case 0x200880u: goto label_200880;
        case 0x200884u: goto label_200884;
        case 0x200888u: goto label_200888;
        case 0x20088cu: goto label_20088c;
        case 0x200890u: goto label_200890;
        case 0x200894u: goto label_200894;
        case 0x200898u: goto label_200898;
        case 0x20089cu: goto label_20089c;
        case 0x2008a0u: goto label_2008a0;
        case 0x2008a4u: goto label_2008a4;
        case 0x2008a8u: goto label_2008a8;
        case 0x2008acu: goto label_2008ac;
        case 0x2008b0u: goto label_2008b0;
        case 0x2008b4u: goto label_2008b4;
        case 0x2008b8u: goto label_2008b8;
        case 0x2008bcu: goto label_2008bc;
        case 0x2008c0u: goto label_2008c0;
        case 0x2008c4u: goto label_2008c4;
        case 0x2008c8u: goto label_2008c8;
        case 0x2008ccu: goto label_2008cc;
        case 0x2008d0u: goto label_2008d0;
        case 0x2008d4u: goto label_2008d4;
        case 0x2008d8u: goto label_2008d8;
        case 0x2008dcu: goto label_2008dc;
        case 0x2008e0u: goto label_2008e0;
        case 0x2008e4u: goto label_2008e4;
        case 0x2008e8u: goto label_2008e8;
        case 0x2008ecu: goto label_2008ec;
        case 0x2008f0u: goto label_2008f0;
        case 0x2008f4u: goto label_2008f4;
        case 0x2008f8u: goto label_2008f8;
        case 0x2008fcu: goto label_2008fc;
        case 0x200900u: goto label_200900;
        case 0x200904u: goto label_200904;
        case 0x200908u: goto label_200908;
        case 0x20090cu: goto label_20090c;
        case 0x200910u: goto label_200910;
        case 0x200914u: goto label_200914;
        case 0x200918u: goto label_200918;
        case 0x20091cu: goto label_20091c;
        case 0x200920u: goto label_200920;
        case 0x200924u: goto label_200924;
        case 0x200928u: goto label_200928;
        case 0x20092cu: goto label_20092c;
        case 0x200930u: goto label_200930;
        case 0x200934u: goto label_200934;
        case 0x200938u: goto label_200938;
        case 0x20093cu: goto label_20093c;
        case 0x200940u: goto label_200940;
        case 0x200944u: goto label_200944;
        default: break;
    }

    ctx->pc = 0x200820u;

label_200820:
    // 0x200820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200824:
    // 0x200824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200828:
    // 0x200828: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_20082c:
    // 0x20082c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x20082cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200830:
    // 0x200830: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x200830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_200834:
    // 0x200834: 0x80801d0  j           func_200740
label_200838:
    if (ctx->pc == 0x200838u) {
        ctx->pc = 0x200838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200834u;
        // 0x200838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20083Cu;
        goto label_20083c;
    }
    ctx->pc = 0x200834u;
    ctx->pc = 0x200838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200834u;
    // 0x200838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200740u;
    sub_00200740_0x200740(rdram, ctx, runtime); return;
    ctx->pc = 0x20083Cu;
label_20083c:
    // 0x20083c: 0x0  nop
    ctx->pc = 0x20083cu;
    // NOP
label_200840:
    // 0x200840: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200844:
    // 0x200844: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200844u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200848:
    // 0x200848: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x200848u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20084c:
    // 0x20084c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x20084cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_200850:
    // 0x200850: 0x3e00008  jr          $ra
label_200854:
    if (ctx->pc == 0x200854u) {
        ctx->pc = 0x200854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200850u;
        // 0x200854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200858u;
        goto label_200858;
    }
    ctx->pc = 0x200850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200850u;
        // 0x200854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200858u;
label_200858:
    // 0x200858: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x200858u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_20085c:
    // 0x20085c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x20085cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_200860:
    // 0x200860: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x200860u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_200864:
    // 0x200864: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_200868:
    if (ctx->pc == 0x200868u) {
        ctx->pc = 0x200868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200864u;
        // 0x200868: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20086Cu;
        goto label_20086c;
    }
    ctx->pc = 0x200864u;
    {
        const bool branch_taken_0x200864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x200864) {
            ctx->pc = 0x200868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200864u;
            // 0x200868: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200888u;
            goto label_200888;
        }
    }
    ctx->pc = 0x20086Cu;
label_20086c:
    // 0x20086c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20086cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200870:
    // 0x200870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200874:
    // 0x200874: 0xc07f7b2  jal         func_1FDEC8
label_200878:
    if (ctx->pc == 0x200878u) {
        ctx->pc = 0x200878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200874u;
        // 0x200878: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20087Cu;
        goto label_20087c;
    }
    ctx->pc = 0x200874u;
    SET_GPR_U32(ctx, 31, 0x20087Cu);
    ctx->pc = 0x200878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200874u;
    // 0x200878: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x200874u, 0x20087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20087Cu;
label_20087c:
    // 0x20087c: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_200880:
    if (ctx->pc == 0x200880u) {
        ctx->pc = 0x200880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20087Cu;
        // 0x200880: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200884u;
        goto label_200884;
    }
    ctx->pc = 0x20087Cu;
    {
        const bool branch_taken_0x20087c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x200880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20087Cu;
        // 0x200880: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20087c) {
            ctx->pc = 0x200870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200870;
        }
    }
    ctx->pc = 0x200884u;
label_200884:
    // 0x200884: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x200884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_200888:
    // 0x200888: 0x2a4f000f  slti        $t7, $s2, 0xF
    ctx->pc = 0x200888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
label_20088c:
    // 0x20088c: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
label_200890:
    if (ctx->pc == 0x200890u) {
        ctx->pc = 0x200890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20088Cu;
        // 0x200890: 0x8e2e004c  lw          $t6, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200894u;
        goto label_200894;
    }
    ctx->pc = 0x20088Cu;
    {
        const bool branch_taken_0x20088c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x20088c) {
            ctx->pc = 0x200890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20088Cu;
            // 0x200890: 0x8e2e004c  lw          $t6, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200858;
        }
    }
    ctx->pc = 0x200894u;
label_200894:
    // 0x200894: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x200894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_200898:
    // 0x200898: 0xc07f7b2  jal         func_1FDEC8
label_20089c:
    if (ctx->pc == 0x20089Cu) {
        ctx->pc = 0x20089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200898u;
        // 0x20089c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008A0u;
        goto label_2008a0;
    }
    ctx->pc = 0x200898u;
    SET_GPR_U32(ctx, 31, 0x2008A0u);
    ctx->pc = 0x20089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200898u;
    // 0x20089c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x200898u, 0x2008A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2008A0u;
label_2008a0:
    // 0x2008a0: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_2008a4:
    if (ctx->pc == 0x2008A4u) {
        ctx->pc = 0x2008A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008A0u;
        // 0x2008a4: 0x8e250148  lw          $a1, 0x148($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008A8u;
        goto label_2008a8;
    }
    ctx->pc = 0x2008A0u;
    {
        const bool branch_taken_0x2008a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2008A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008A0u;
        // 0x2008a4: 0x8e250148  lw          $a1, 0x148($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008a0) {
            ctx->pc = 0x2007BCu;
            return;
        }
    }
    ctx->pc = 0x2008A8u;
label_2008a8:
    // 0x2008a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2008a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2008ac:
    // 0x2008ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2008acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_2008b0:
    // 0x2008b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2008b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2008b4:
    // 0x2008b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2008b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2008b8:
    // 0x2008b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2008b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2008bc:
    // 0x2008bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2008bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2008c0:
    // 0x2008c0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_2008c4:
    if (ctx->pc == 0x2008C4u) {
        ctx->pc = 0x2008C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008C0u;
        // 0x2008c4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008C8u;
        goto label_2008c8;
    }
    ctx->pc = 0x2008C0u;
    {
        const bool branch_taken_0x2008c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2008C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008C0u;
        // 0x2008c4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008c0) {
            ctx->pc = 0x2008D0u;
            goto label_2008d0;
        }
    }
    ctx->pc = 0x2008C8u;
label_2008c8:
    // 0x2008c8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2008c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2008cc:
    // 0x2008cc: 0x8df34058  lw          $s3, 0x4058($t7)
    ctx->pc = 0x2008ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_2008d0:
    // 0x2008d0: 0x8e720148  lw          $s2, 0x148($s3)
    ctx->pc = 0x2008d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 328)));
label_2008d4:
    // 0x2008d4: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
label_2008d8:
    if (ctx->pc == 0x2008D8u) {
        ctx->pc = 0x2008D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008D4u;
        // 0x2008d8: 0x8e6f003c  lw          $t7, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008DCu;
        goto label_2008dc;
    }
    ctx->pc = 0x2008D4u;
    {
        const bool branch_taken_0x2008d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2008d4) {
            ctx->pc = 0x2008D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2008D4u;
            // 0x2008d8: 0x8e6f003c  lw          $t7, 0x3C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200918u;
            goto label_200918;
        }
    }
    ctx->pc = 0x2008DCu;
label_2008dc:
    // 0x2008dc: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x2008dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2008e0:
    // 0x2008e0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2008e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2008e4:
    // 0x2008e4: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
label_2008e8:
    if (ctx->pc == 0x2008E8u) {
        ctx->pc = 0x2008E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008E4u;
        // 0x2008e8: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008ECu;
        goto label_2008ec;
    }
    ctx->pc = 0x2008E4u;
    {
        const bool branch_taken_0x2008e4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x2008E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008E4u;
        // 0x2008e8: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008e4) {
            ctx->pc = 0x200908u;
            goto label_200908;
        }
    }
    ctx->pc = 0x2008ECu;
label_2008ec:
    // 0x2008ec: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x2008ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_2008f0:
    // 0x2008f0: 0x25f00008  addiu       $s0, $t7, 0x8
    ctx->pc = 0x2008f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_2008f4:
    // 0x2008f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2008f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2008f8:
    // 0x2008f8: 0x1e0f809  jalr        $t7
label_2008fc:
    if (ctx->pc == 0x2008FCu) {
        ctx->pc = 0x2008FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008F8u;
        // 0x2008fc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200900u;
        goto label_200900;
    }
    ctx->pc = 0x2008F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x200900u);
        ctx->pc = 0x2008FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008F8u;
        // 0x2008fc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2008F8u, 0x200900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200900u;
label_200900:
    // 0x200900: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
label_200904:
    if (ctx->pc == 0x200904u) {
        ctx->pc = 0x200904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200900u;
        // 0x200904: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200908u;
        goto label_200908;
    }
    ctx->pc = 0x200900u;
    {
        const bool branch_taken_0x200900 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x200904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200900u;
        // 0x200904: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200900) {
            ctx->pc = 0x2008F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2008f4;
        }
    }
    ctx->pc = 0x200908u;
label_200908:
    // 0x200908: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x200908u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_20090c:
    // 0x20090c: 0x5640fff4  bnel        $s2, $zero, . + 4 + (-0xC << 2)
label_200910:
    if (ctx->pc == 0x200910u) {
        ctx->pc = 0x200910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20090Cu;
        // 0x200910: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200914u;
        goto label_200914;
    }
    ctx->pc = 0x20090Cu;
    {
        const bool branch_taken_0x20090c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x20090c) {
            ctx->pc = 0x200910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20090Cu;
            // 0x200910: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2008E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2008e0;
        }
    }
    ctx->pc = 0x200914u;
label_200914:
    // 0x200914: 0x8e6f003c  lw          $t7, 0x3C($s3)
    ctx->pc = 0x200914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_200918:
    // 0x200918: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_20091c:
    if (ctx->pc == 0x20091Cu) {
        ctx->pc = 0x20091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200918u;
        // 0x20091c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200920u;
        goto label_200920;
    }
    ctx->pc = 0x200918u;
    {
        const bool branch_taken_0x200918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200918u;
        // 0x20091c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200918) {
            ctx->pc = 0x20092Cu;
            goto label_20092c;
        }
    }
    ctx->pc = 0x200920u;
label_200920:
    // 0x200920: 0x1e0f809  jalr        $t7
label_200924:
    if (ctx->pc == 0x200924u) {
        ctx->pc = 0x200924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200920u;
        // 0x200924: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200928u;
        goto label_200928;
    }
    ctx->pc = 0x200920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x200928u);
        ctx->pc = 0x200924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200920u;
        // 0x200924: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200920u, 0x200928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200928u;
label_200928:
    // 0x200928: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20092c:
    // 0x20092c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x20092cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200930:
    // 0x200930: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x200930u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200934:
    // 0x200934: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x200934u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_200938:
    // 0x200938: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x200938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_20093c:
    // 0x20093c: 0x3e00008  jr          $ra
label_200940:
    if (ctx->pc == 0x200940u) {
        ctx->pc = 0x200940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20093Cu;
        // 0x200940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200944u;
        goto label_200944;
    }
    ctx->pc = 0x20093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20093Cu;
        // 0x200940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200944u;
label_200944:
    // 0x200944: 0x0  nop
    ctx->pc = 0x200944u;
    // NOP
    ctx->pc = 0x200948u;
}
