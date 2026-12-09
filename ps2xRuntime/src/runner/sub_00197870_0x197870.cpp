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

// Function: sub_00197870
// Address: 0x197870 - 0x197948
void sub_00197870_0x197870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197870_0x197870");
#endif

    switch (ctx->pc) {
        case 0x197870u: goto label_197870;
        case 0x197874u: goto label_197874;
        case 0x197878u: goto label_197878;
        case 0x19787cu: goto label_19787c;
        case 0x197880u: goto label_197880;
        case 0x197884u: goto label_197884;
        case 0x197888u: goto label_197888;
        case 0x19788cu: goto label_19788c;
        case 0x197890u: goto label_197890;
        case 0x197894u: goto label_197894;
        case 0x197898u: goto label_197898;
        case 0x19789cu: goto label_19789c;
        case 0x1978a0u: goto label_1978a0;
        case 0x1978a4u: goto label_1978a4;
        case 0x1978a8u: goto label_1978a8;
        case 0x1978acu: goto label_1978ac;
        case 0x1978b0u: goto label_1978b0;
        case 0x1978b4u: goto label_1978b4;
        case 0x1978b8u: goto label_1978b8;
        case 0x1978bcu: goto label_1978bc;
        case 0x1978c0u: goto label_1978c0;
        case 0x1978c4u: goto label_1978c4;
        case 0x1978c8u: goto label_1978c8;
        case 0x1978ccu: goto label_1978cc;
        case 0x1978d0u: goto label_1978d0;
        case 0x1978d4u: goto label_1978d4;
        case 0x1978d8u: goto label_1978d8;
        case 0x1978dcu: goto label_1978dc;
        case 0x1978e0u: goto label_1978e0;
        case 0x1978e4u: goto label_1978e4;
        case 0x1978e8u: goto label_1978e8;
        case 0x1978ecu: goto label_1978ec;
        case 0x1978f0u: goto label_1978f0;
        case 0x1978f4u: goto label_1978f4;
        case 0x1978f8u: goto label_1978f8;
        case 0x1978fcu: goto label_1978fc;
        case 0x197900u: goto label_197900;
        case 0x197904u: goto label_197904;
        case 0x197908u: goto label_197908;
        case 0x19790cu: goto label_19790c;
        case 0x197910u: goto label_197910;
        case 0x197914u: goto label_197914;
        case 0x197918u: goto label_197918;
        case 0x19791cu: goto label_19791c;
        case 0x197920u: goto label_197920;
        case 0x197924u: goto label_197924;
        case 0x197928u: goto label_197928;
        case 0x19792cu: goto label_19792c;
        case 0x197930u: goto label_197930;
        case 0x197934u: goto label_197934;
        case 0x197938u: goto label_197938;
        case 0x19793cu: goto label_19793c;
        case 0x197940u: goto label_197940;
        case 0x197944u: goto label_197944;
        default: break;
    }

    ctx->pc = 0x197870u;

label_197870:
    // 0x197870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_197874:
    // 0x197874: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_197878:
    // 0x197878: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19787c:
    // 0x19787c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_197880:
    // 0x197880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197884:
    // 0x197884: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x197884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_197888:
    // 0x197888: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x197888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19788c:
    // 0x19788c: 0x8de20078  lw          $v0, 0x78($t7)
    ctx->pc = 0x19788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
label_197890:
    // 0x197890: 0x40f809  jalr        $v0
label_197894:
    if (ctx->pc == 0x197894u) {
        ctx->pc = 0x197894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197890u;
        // 0x197894: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197898u;
        goto label_197898;
    }
    ctx->pc = 0x197890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197898u);
        ctx->pc = 0x197894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197890u;
        // 0x197894: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197890u, 0x197898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197898u;
label_197898:
    // 0x197898: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197898u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_19789c:
    // 0x19789c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1978a0:
    // 0x1978a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1978a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1978a4:
    // 0x1978a4: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1978a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1978a8:
    // 0x1978a8: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
label_1978ac:
    if (ctx->pc == 0x1978ACu) {
        ctx->pc = 0x1978ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978A8u;
        // 0x1978ac: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978B0u;
        goto label_1978b0;
    }
    ctx->pc = 0x1978A8u;
    {
        const bool branch_taken_0x1978a8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1978ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978A8u;
        // 0x1978ac: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1978a8) {
            ctx->pc = 0x19790Cu;
            goto label_19790c;
        }
    }
    ctx->pc = 0x1978B0u;
label_1978b0:
    // 0x1978b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1978b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1978b4:
    // 0x1978b4: 0x8de20080  lw          $v0, 0x80($t7)
    ctx->pc = 0x1978b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
label_1978b8:
    // 0x1978b8: 0x40f809  jalr        $v0
label_1978bc:
    if (ctx->pc == 0x1978BCu) {
        ctx->pc = 0x1978C0u;
        goto label_1978c0;
    }
    ctx->pc = 0x1978B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1978C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978B8u, 0x1978C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1978C0u;
label_1978c0:
    // 0x1978c0: 0x26041300  addiu       $a0, $s0, 0x1300
    ctx->pc = 0x1978c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4864));
label_1978c4:
    // 0x1978c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1978c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1978c8:
    // 0x1978c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1978c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1978cc:
    // 0x1978cc: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
label_1978d0:
    if (ctx->pc == 0x1978D0u) {
        ctx->pc = 0x1978D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978CCu;
        // 0x1978d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978D4u;
        goto label_1978d4;
    }
    ctx->pc = 0x1978CCu;
    {
        const bool branch_taken_0x1978cc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1978D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978CCu;
        // 0x1978d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1978cc) {
            ctx->pc = 0x197924u;
            goto label_197924;
        }
    }
    ctx->pc = 0x1978D4u;
label_1978d4:
    // 0x1978d4: 0xc06d9fa  jal         func_1B67E8
label_1978d8:
    if (ctx->pc == 0x1978D8u) {
        ctx->pc = 0x1978DCu;
        goto label_1978dc;
    }
    ctx->pc = 0x1978D4u;
    SET_GPR_U32(ctx, 31, 0x1978DCu);
    ctx->pc = 0x1B67E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67E8u, 0x1978D4u, 0x1978DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978DCu;
label_1978dc:
    // 0x1978dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1978dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1978e0:
    // 0x1978e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1978e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1978e4:
    // 0x1978e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1978e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1978e8:
    // 0x1978e8: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1978e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1978ec:
    // 0x1978ec: 0x1c0f809  jalr        $t6
label_1978f0:
    if (ctx->pc == 0x1978F0u) {
        ctx->pc = 0x1978F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978ECu;
        // 0x1978f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978F4u;
        goto label_1978f4;
    }
    ctx->pc = 0x1978ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1978F4u);
        ctx->pc = 0x1978F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978ECu;
        // 0x1978f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978ECu, 0x1978F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1978F4u;
label_1978f4:
    // 0x1978f4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1978f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1978f8:
    // 0x1978f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1978f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1978fc:
    // 0x1978fc: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1978fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_197900:
    // 0x197900: 0x40f809  jalr        $v0
label_197904:
    if (ctx->pc == 0x197904u) {
        ctx->pc = 0x197908u;
        goto label_197908;
    }
    ctx->pc = 0x197900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197908u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197900u, 0x197908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197908u;
label_197908:
    // 0x197908: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x197908u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19790c:
    // 0x19790c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19790cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_197910:
    // 0x197910: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_197914:
    // 0x197914: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_197918:
    // 0x197918: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x197918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19791c:
    // 0x19791c: 0x3e00008  jr          $ra
label_197920:
    if (ctx->pc == 0x197920u) {
        ctx->pc = 0x197920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19791Cu;
        // 0x197920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197924u;
        goto label_197924;
    }
    ctx->pc = 0x19791Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19791Cu;
        // 0x197920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19791Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197924u;
label_197924:
    // 0x197924: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x197924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197928:
    // 0x197928: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x197928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_19792c:
    // 0x19792c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19792cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_197930:
    // 0x197930: 0x8dcd0030  lw          $t5, 0x30($t6)
    ctx->pc = 0x197930u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_197934:
    // 0x197934: 0x1a0f809  jalr        $t5
label_197938:
    if (ctx->pc == 0x197938u) {
        ctx->pc = 0x197938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197934u;
        // 0x197938: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19793Cu;
        goto label_19793c;
    }
    ctx->pc = 0x197934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x19793Cu);
        ctx->pc = 0x197938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197934u;
        // 0x197938: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197934u, 0x19793Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19793Cu;
label_19793c:
    // 0x19793c: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_197940:
    if (ctx->pc == 0x197940u) {
        ctx->pc = 0x197940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19793Cu;
        // 0x197940: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197944u;
        goto label_197944;
    }
    ctx->pc = 0x19793Cu;
    {
        const bool branch_taken_0x19793c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19793Cu;
        // 0x197940: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19793c) {
            ctx->pc = 0x19790Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19790c;
        }
    }
    ctx->pc = 0x197944u;
label_197944:
    // 0x197944: 0x0  nop
    ctx->pc = 0x197944u;
    // NOP
    ctx->pc = 0x197948u;
}
