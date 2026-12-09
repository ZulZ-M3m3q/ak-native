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

// Function: sub_0016B810
// Address: 0x16b810 - 0x16b978
void sub_0016B810_0x16b810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B810_0x16b810");
#endif

    switch (ctx->pc) {
        case 0x16b810u: goto label_16b810;
        case 0x16b814u: goto label_16b814;
        case 0x16b818u: goto label_16b818;
        case 0x16b81cu: goto label_16b81c;
        case 0x16b820u: goto label_16b820;
        case 0x16b824u: goto label_16b824;
        case 0x16b828u: goto label_16b828;
        case 0x16b82cu: goto label_16b82c;
        case 0x16b830u: goto label_16b830;
        case 0x16b834u: goto label_16b834;
        case 0x16b838u: goto label_16b838;
        case 0x16b83cu: goto label_16b83c;
        case 0x16b840u: goto label_16b840;
        case 0x16b844u: goto label_16b844;
        case 0x16b848u: goto label_16b848;
        case 0x16b84cu: goto label_16b84c;
        case 0x16b850u: goto label_16b850;
        case 0x16b854u: goto label_16b854;
        case 0x16b858u: goto label_16b858;
        case 0x16b85cu: goto label_16b85c;
        case 0x16b860u: goto label_16b860;
        case 0x16b864u: goto label_16b864;
        case 0x16b868u: goto label_16b868;
        case 0x16b86cu: goto label_16b86c;
        case 0x16b870u: goto label_16b870;
        case 0x16b874u: goto label_16b874;
        case 0x16b878u: goto label_16b878;
        case 0x16b87cu: goto label_16b87c;
        case 0x16b880u: goto label_16b880;
        case 0x16b884u: goto label_16b884;
        case 0x16b888u: goto label_16b888;
        case 0x16b88cu: goto label_16b88c;
        case 0x16b890u: goto label_16b890;
        case 0x16b894u: goto label_16b894;
        case 0x16b898u: goto label_16b898;
        case 0x16b89cu: goto label_16b89c;
        case 0x16b8a0u: goto label_16b8a0;
        case 0x16b8a4u: goto label_16b8a4;
        case 0x16b8a8u: goto label_16b8a8;
        case 0x16b8acu: goto label_16b8ac;
        case 0x16b8b0u: goto label_16b8b0;
        case 0x16b8b4u: goto label_16b8b4;
        case 0x16b8b8u: goto label_16b8b8;
        case 0x16b8bcu: goto label_16b8bc;
        case 0x16b8c0u: goto label_16b8c0;
        case 0x16b8c4u: goto label_16b8c4;
        case 0x16b8c8u: goto label_16b8c8;
        case 0x16b8ccu: goto label_16b8cc;
        case 0x16b8d0u: goto label_16b8d0;
        case 0x16b8d4u: goto label_16b8d4;
        case 0x16b8d8u: goto label_16b8d8;
        case 0x16b8dcu: goto label_16b8dc;
        case 0x16b8e0u: goto label_16b8e0;
        case 0x16b8e4u: goto label_16b8e4;
        case 0x16b8e8u: goto label_16b8e8;
        case 0x16b8ecu: goto label_16b8ec;
        case 0x16b8f0u: goto label_16b8f0;
        case 0x16b8f4u: goto label_16b8f4;
        case 0x16b8f8u: goto label_16b8f8;
        case 0x16b8fcu: goto label_16b8fc;
        case 0x16b900u: goto label_16b900;
        case 0x16b904u: goto label_16b904;
        case 0x16b908u: goto label_16b908;
        case 0x16b90cu: goto label_16b90c;
        case 0x16b910u: goto label_16b910;
        case 0x16b914u: goto label_16b914;
        case 0x16b918u: goto label_16b918;
        case 0x16b91cu: goto label_16b91c;
        case 0x16b920u: goto label_16b920;
        case 0x16b924u: goto label_16b924;
        case 0x16b928u: goto label_16b928;
        case 0x16b92cu: goto label_16b92c;
        case 0x16b930u: goto label_16b930;
        case 0x16b934u: goto label_16b934;
        case 0x16b938u: goto label_16b938;
        case 0x16b93cu: goto label_16b93c;
        case 0x16b940u: goto label_16b940;
        case 0x16b944u: goto label_16b944;
        case 0x16b948u: goto label_16b948;
        case 0x16b94cu: goto label_16b94c;
        case 0x16b950u: goto label_16b950;
        case 0x16b954u: goto label_16b954;
        case 0x16b958u: goto label_16b958;
        case 0x16b95cu: goto label_16b95c;
        case 0x16b960u: goto label_16b960;
        case 0x16b964u: goto label_16b964;
        case 0x16b968u: goto label_16b968;
        case 0x16b96cu: goto label_16b96c;
        case 0x16b970u: goto label_16b970;
        case 0x16b974u: goto label_16b974;
        default: break;
    }

    ctx->pc = 0x16b810u;

label_16b810:
    // 0x16b810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16b814:
    // 0x16b814: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b818:
    // 0x16b818: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16b818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16b81c:
    // 0x16b81c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x16b81cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_16b820:
    // 0x16b820: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
label_16b824:
    if (ctx->pc == 0x16B824u) {
        ctx->pc = 0x16B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B820u;
        // 0x16b824: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B828u;
        goto label_16b828;
    }
    ctx->pc = 0x16B820u;
    {
        const bool branch_taken_0x16b820 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B820u;
        // 0x16b824: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b820) {
            ctx->pc = 0x16B88Cu;
            goto label_16b88c;
        }
    }
    ctx->pc = 0x16B828u;
label_16b828:
    // 0x16b828: 0x908f0002  lbu         $t7, 0x2($a0)
    ctx->pc = 0x16b828u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_16b82c:
    // 0x16b82c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_16b830:
    if (ctx->pc == 0x16B830u) {
        ctx->pc = 0x16B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B82Cu;
        // 0x16b830: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B834u;
        goto label_16b834;
    }
    ctx->pc = 0x16B82Cu;
    {
        const bool branch_taken_0x16b82c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B82Cu;
        // 0x16b830: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b82c) {
            ctx->pc = 0x16B88Cu;
            goto label_16b88c;
        }
    }
    ctx->pc = 0x16B834u;
label_16b834:
    // 0x16b834: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16b834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16b838:
    // 0x16b838: 0x51cf0045  beql        $t6, $t7, . + 4 + (0x45 << 2)
label_16b83c:
    if (ctx->pc == 0x16B83Cu) {
        ctx->pc = 0x16B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B838u;
        // 0x16b83c: 0x80ac0004  lb          $t4, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B840u;
        goto label_16b840;
    }
    ctx->pc = 0x16B838u;
    {
        const bool branch_taken_0x16b838 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x16b838) {
            ctx->pc = 0x16B83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B838u;
            // 0x16b83c: 0x80ac0004  lb          $t4, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B950u;
            goto label_16b950;
        }
    }
    ctx->pc = 0x16B840u;
label_16b840:
    // 0x16b840: 0x29cf0006  slti        $t7, $t6, 0x6
    ctx->pc = 0x16b840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)6) ? 1 : 0);
label_16b844:
    // 0x16b844: 0x11e00032  beqz        $t7, . + 4 + (0x32 << 2)
label_16b848:
    if (ctx->pc == 0x16B848u) {
        ctx->pc = 0x16B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B844u;
        // 0x16b848: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B84Cu;
        goto label_16b84c;
    }
    ctx->pc = 0x16B844u;
    {
        const bool branch_taken_0x16b844 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B844u;
        // 0x16b848: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b844) {
            ctx->pc = 0x16B910u;
            goto label_16b910;
        }
    }
    ctx->pc = 0x16B84Cu;
label_16b84c:
    // 0x16b84c: 0x51cf002b  beql        $t6, $t7, . + 4 + (0x2B << 2)
label_16b850:
    if (ctx->pc == 0x16B850u) {
        ctx->pc = 0x16B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B84Cu;
        // 0x16b850: 0xc4a00004  lwc1        $f0, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B854u;
        goto label_16b854;
    }
    ctx->pc = 0x16B84Cu;
    {
        const bool branch_taken_0x16b84c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x16b84c) {
            ctx->pc = 0x16B850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B84Cu;
            // 0x16b850: 0xc4a00004  lwc1        $f0, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B8FCu;
            goto label_16b8fc;
        }
    }
    ctx->pc = 0x16B854u;
label_16b854:
    // 0x16b854: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x16b854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_16b858:
    // 0x16b858: 0x11cf001c  beq         $t6, $t7, . + 4 + (0x1C << 2)
label_16b85c:
    if (ctx->pc == 0x16B85Cu) {
        ctx->pc = 0x16B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B858u;
        // 0x16b85c: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B860u;
        goto label_16b860;
    }
    ctx->pc = 0x16B858u;
    {
        const bool branch_taken_0x16b858 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B858u;
        // 0x16b85c: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b858) {
            ctx->pc = 0x16B8CCu;
            goto label_16b8cc;
        }
    }
    ctx->pc = 0x16B860u;
label_16b860:
    // 0x16b860: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
label_16b864:
    if (ctx->pc == 0x16B864u) {
        ctx->pc = 0x16B868u;
        goto label_16b868;
    }
    ctx->pc = 0x16B860u;
    {
        const bool branch_taken_0x16b860 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x16b860) {
            ctx->pc = 0x16B89Cu;
            goto label_16b89c;
        }
    }
    ctx->pc = 0x16B868u;
label_16b868:
    // 0x16b868: 0x8e0400fc  lw          $a0, 0xFC($s0)
    ctx->pc = 0x16b868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_16b86c:
    // 0x16b86c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_16b870:
    if (ctx->pc == 0x16B870u) {
        ctx->pc = 0x16B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B86Cu;
        // 0x16b870: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B874u;
        goto label_16b874;
    }
    ctx->pc = 0x16B86Cu;
    {
        const bool branch_taken_0x16b86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b86c) {
            ctx->pc = 0x16B870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B86Cu;
            // 0x16b870: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B890u;
            goto label_16b890;
        }
    }
    ctx->pc = 0x16B874u;
label_16b874:
    // 0x16b874: 0x8e0e0100  lw          $t6, 0x100($s0)
    ctx->pc = 0x16b874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_16b878:
    // 0x16b878: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x16b878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_16b87c:
    // 0x16b87c: 0x15ee0004  bne         $t7, $t6, . + 4 + (0x4 << 2)
label_16b880:
    if (ctx->pc == 0x16B880u) {
        ctx->pc = 0x16B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B87Cu;
        // 0x16b880: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B884u;
        goto label_16b884;
    }
    ctx->pc = 0x16B87Cu;
    {
        const bool branch_taken_0x16b87c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x16B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B87Cu;
        // 0x16b880: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b87c) {
            ctx->pc = 0x16B890u;
            goto label_16b890;
        }
    }
    ctx->pc = 0x16B884u;
label_16b884:
    // 0x16b884: 0xc05bbf8  jal         func_16EFE0
label_16b888:
    if (ctx->pc == 0x16B888u) {
        ctx->pc = 0x16B88Cu;
        goto label_16b88c;
    }
    ctx->pc = 0x16B884u;
    SET_GPR_U32(ctx, 31, 0x16B88Cu);
    ctx->pc = 0x16EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EFE0u, 0x16B884u, 0x16B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B88Cu;
label_16b88c:
    // 0x16b88c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b88cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b890:
    // 0x16b890: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b894:
    // 0x16b894: 0x3e00008  jr          $ra
label_16b898:
    if (ctx->pc == 0x16B898u) {
        ctx->pc = 0x16B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B894u;
        // 0x16b898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B89Cu;
        goto label_16b89c;
    }
    ctx->pc = 0x16B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B894u;
        // 0x16b898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B89Cu;
label_16b89c:
    // 0x16b89c: 0xc05b526  jal         func_16D498
label_16b8a0:
    if (ctx->pc == 0x16B8A0u) {
        ctx->pc = 0x16B8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B89Cu;
        // 0x16b8a0: 0x8e0400f4  lw          $a0, 0xF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B8A4u;
        goto label_16b8a4;
    }
    ctx->pc = 0x16B89Cu;
    SET_GPR_U32(ctx, 31, 0x16B8A4u);
    ctx->pc = 0x16B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B89Cu;
    // 0x16b8a0: 0x8e0400f4  lw          $a0, 0xF4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D498u, 0x16B89Cu, 0x16B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8A4u;
label_16b8a4:
    // 0x16b8a4: 0x8e0400dc  lw          $a0, 0xDC($s0)
    ctx->pc = 0x16b8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16b8a8:
    // 0x16b8a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16b8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b8ac:
    // 0x16b8ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x16b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_16b8b0:
    // 0x16b8b0: 0x40f809  jalr        $v0
label_16b8b4:
    if (ctx->pc == 0x16B8B4u) {
        ctx->pc = 0x16B8B8u;
        goto label_16b8b8;
    }
    ctx->pc = 0x16B8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16B8B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B8B0u, 0x16B8B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B8B8u;
label_16b8b8:
    // 0x16b8b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b8b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b8bc:
    // 0x16b8bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16b8c0:
    // 0x16b8c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b8c4:
    // 0x16b8c4: 0x805c1e2  j           func_170788
label_16b8c8:
    if (ctx->pc == 0x16B8C8u) {
        ctx->pc = 0x16B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8C4u;
        // 0x16b8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B8CCu;
        goto label_16b8cc;
    }
    ctx->pc = 0x16B8C4u;
    ctx->pc = 0x16B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8C4u;
    // 0x16b8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170788u, 0x16B8C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B8CCu;
label_16b8cc:
    // 0x16b8cc: 0xc05b526  jal         func_16D498
label_16b8d0:
    if (ctx->pc == 0x16B8D0u) {
        ctx->pc = 0x16B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8CCu;
        // 0x16b8d0: 0x8e0400f4  lw          $a0, 0xF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B8D4u;
        goto label_16b8d4;
    }
    ctx->pc = 0x16B8CCu;
    SET_GPR_U32(ctx, 31, 0x16B8D4u);
    ctx->pc = 0x16B8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8CCu;
    // 0x16b8d0: 0x8e0400f4  lw          $a0, 0xF4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D498u, 0x16B8CCu, 0x16B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8D4u;
label_16b8d4:
    // 0x16b8d4: 0x8e0400dc  lw          $a0, 0xDC($s0)
    ctx->pc = 0x16b8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16b8d8:
    // 0x16b8d8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16b8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b8dc:
    // 0x16b8dc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x16b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_16b8e0:
    // 0x16b8e0: 0x40f809  jalr        $v0
label_16b8e4:
    if (ctx->pc == 0x16B8E4u) {
        ctx->pc = 0x16B8E8u;
        goto label_16b8e8;
    }
    ctx->pc = 0x16B8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16B8E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B8E0u, 0x16B8E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B8E8u;
label_16b8e8:
    // 0x16b8e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b8e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b8ec:
    // 0x16b8ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16b8f0:
    // 0x16b8f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b8f4:
    // 0x16b8f4: 0x805c1f0  j           func_1707C0
label_16b8f8:
    if (ctx->pc == 0x16B8F8u) {
        ctx->pc = 0x16B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8F4u;
        // 0x16b8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B8FCu;
        goto label_16b8fc;
    }
    ctx->pc = 0x16B8F4u;
    ctx->pc = 0x16B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8F4u;
    // 0x16b8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1707C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1707C0u, 0x16B8F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B8FCu;
label_16b8fc:
    // 0x16b8fc: 0xe4800124  swc1        $f0, 0x124($a0)
    ctx->pc = 0x16b8fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 292), bits); }
label_16b900:
    // 0x16b900: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x16b900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16b904:
    // 0x16b904: 0xe4810128  swc1        $f1, 0x128($a0)
    ctx->pc = 0x16b904u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 296), bits); }
label_16b908:
    // 0x16b908: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_16b90c:
    if (ctx->pc == 0x16B90Cu) {
        ctx->pc = 0x16B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B908u;
        // 0x16b90c: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B910u;
        goto label_16b910;
    }
    ctx->pc = 0x16B908u;
    {
        const bool branch_taken_0x16b908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B908u;
        // 0x16b90c: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b908) {
            ctx->pc = 0x16B854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b854;
        }
    }
    ctx->pc = 0x16B910u;
label_16b910:
    // 0x16b910: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x16b910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16b914:
    // 0x16b914: 0x15cfffd0  bne         $t6, $t7, . + 4 + (-0x30 << 2)
label_16b918:
    if (ctx->pc == 0x16B918u) {
        ctx->pc = 0x16B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B914u;
        // 0x16b918: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B91Cu;
        goto label_16b91c;
    }
    ctx->pc = 0x16B914u;
    {
        const bool branch_taken_0x16b914 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B914u;
        // 0x16b918: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b914) {
            ctx->pc = 0x16B858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b858;
        }
    }
    ctx->pc = 0x16B91Cu;
label_16b91c:
    // 0x16b91c: 0x80ac0004  lb          $t4, 0x4($a1)
    ctx->pc = 0x16b91cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_16b920:
    // 0x16b920: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16b920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16b924:
    // 0x16b924: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x16b924u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_16b928:
    // 0x16b928: 0xa08c014c  sb          $t4, 0x14C($a0)
    ctx->pc = 0x16b928u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 332), (uint8_t)GPR_U32(ctx, 12));
label_16b92c:
    // 0x16b92c: 0x318f001f  andi        $t7, $t4, 0x1F
    ctx->pc = 0x16b92cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)31);
label_16b930:
    // 0x16b930: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x16b930u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_16b934:
    // 0x16b934: 0x1ee7004  sllv        $t6, $t6, $t7
    ctx->pc = 0x16b934u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_16b938:
    // 0x16b938: 0x1a46821  addu        $t5, $t5, $a0
    ctx->pc = 0x16b938u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
label_16b93c:
    // 0x16b93c: 0x8daf012c  lw          $t7, 0x12C($t5)
    ctx->pc = 0x16b93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 300)));
label_16b940:
    // 0x16b940: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x16b940u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
label_16b944:
    // 0x16b944: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x16b944u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_16b948:
    // 0x16b948: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_16b94c:
    if (ctx->pc == 0x16B94Cu) {
        ctx->pc = 0x16B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B948u;
        // 0x16b94c: 0xadaf012c  sw          $t7, 0x12C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 300), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B950u;
        goto label_16b950;
    }
    ctx->pc = 0x16B948u;
    {
        const bool branch_taken_0x16b948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B948u;
        // 0x16b94c: 0xadaf012c  sw          $t7, 0x12C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 300), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b948) {
            ctx->pc = 0x16B908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b908;
        }
    }
    ctx->pc = 0x16B950u;
label_16b950:
    // 0x16b950: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16b950u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16b954:
    // 0x16b954: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x16b954u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_16b958:
    // 0x16b958: 0xa08c014c  sb          $t4, 0x14C($a0)
    ctx->pc = 0x16b958u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 332), (uint8_t)GPR_U32(ctx, 12));
label_16b95c:
    // 0x16b95c: 0x318f001f  andi        $t7, $t4, 0x1F
    ctx->pc = 0x16b95cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)31);
label_16b960:
    // 0x16b960: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x16b960u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_16b964:
    // 0x16b964: 0x1ee7004  sllv        $t6, $t6, $t7
    ctx->pc = 0x16b964u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_16b968:
    // 0x16b968: 0x1a46821  addu        $t5, $t5, $a0
    ctx->pc = 0x16b968u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
label_16b96c:
    // 0x16b96c: 0x8daf012c  lw          $t7, 0x12C($t5)
    ctx->pc = 0x16b96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 300)));
label_16b970:
    // 0x16b970: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_16b974:
    if (ctx->pc == 0x16B974u) {
        ctx->pc = 0x16B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B970u;
        // 0x16b974: 0x1ee7825  or          $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B978u;
        goto label_fallthrough_0x16b970;
    }
    ctx->pc = 0x16B970u;
    {
        const bool branch_taken_0x16b970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B970u;
        // 0x16b974: 0x1ee7825  or          $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b970) {
            ctx->pc = 0x16B948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b948;
        }
    }
label_fallthrough_0x16b970:
    ctx->pc = 0x16B978u;
}
