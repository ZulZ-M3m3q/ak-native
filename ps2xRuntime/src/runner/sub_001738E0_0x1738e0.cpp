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

// Function: sub_001738E0
// Address: 0x1738e0 - 0x173c08
void sub_001738E0_0x1738e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001738E0_0x1738e0");
#endif

    switch (ctx->pc) {
        case 0x1738f0u: goto label_1738f0;
        case 0x173904u: goto label_173904;
        case 0x173918u: goto label_173918;
        case 0x173928u: goto label_173928;
        case 0x173940u: goto label_173940;
        case 0x173968u: goto label_173968;
        case 0x17397cu: goto label_17397c;
        case 0x173990u: goto label_173990;
        case 0x1739a0u: goto label_1739a0;
        case 0x1739b4u: goto label_1739b4;
        case 0x1739c8u: goto label_1739c8;
        case 0x1739d8u: goto label_1739d8;
        case 0x1739f0u: goto label_1739f0;
        case 0x173a24u: goto label_173a24;
        case 0x173a48u: goto label_173a48;
        case 0x173a70u: goto label_173a70;
        case 0x173a88u: goto label_173a88;
        case 0x173aa4u: goto label_173aa4;
        case 0x173ad0u: goto label_173ad0;
        case 0x173ae0u: goto label_173ae0;
        case 0x173af8u: goto label_173af8;
        case 0x173b14u: goto label_173b14;
        case 0x173b38u: goto label_173b38;
        case 0x173b6cu: goto label_173b6c;
        case 0x173b90u: goto label_173b90;
        case 0x173bbcu: goto label_173bbc;
        default: break;
    }

    ctx->pc = 0x1738e0u;

    // 0x1738e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1738e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1738e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1738e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1738e8: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1738E8u;
    SET_GPR_U32(ctx, 31, 0x1738F0u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1738E8u, 0x1738F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1738F0u;
label_1738f0:
    // 0x1738f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1738f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1738F4u;
    {
        const bool branch_taken_0x1738f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1738F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738F4u;
        // 0x1738f8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738f4) {
            ctx->pc = 0x173908u;
            goto label_173908;
        }
    }
    ctx->pc = 0x1738FCu;
    // 0x1738fc: 0xc05b994  jal         func_16E650
    ctx->pc = 0x1738FCu;
    SET_GPR_U32(ctx, 31, 0x173904u);
    ctx->pc = 0x16E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E650u, 0x1738FCu, 0x173904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173904u;
label_173904:
    // 0x173904: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x173904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173908:
    // 0x173908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17390c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17390cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173910: 0x3e00008  jr          $ra
    ctx->pc = 0x173910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173910u;
        // 0x173914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173918u;
label_173918:
    // 0x173918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17391c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17391cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173920: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173920u;
    SET_GPR_U32(ctx, 31, 0x173928u);
    ctx->pc = 0x173924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173920u;
    // 0x173924: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173920u, 0x173928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173928u;
label_173928:
    // 0x173928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17392c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x17392cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x173930u;
    {
        const bool branch_taken_0x173930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173930u;
        // 0x173934: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173930) {
            ctx->pc = 0x173944u;
            goto label_173944;
        }
    }
    ctx->pc = 0x173938u;
    // 0x173938: 0xc05b99c  jal         func_16E670
    ctx->pc = 0x173938u;
    SET_GPR_U32(ctx, 31, 0x173940u);
    ctx->pc = 0x16E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E670u, 0x173938u, 0x173940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173940u;
label_173940:
    // 0x173940: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x173940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173944:
    // 0x173944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173948: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x173948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17394c: 0x3e00008  jr          $ra
    ctx->pc = 0x17394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17394Cu;
        // 0x173950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17394Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173954u;
    // 0x173954: 0x0  nop
    ctx->pc = 0x173954u;
    // NOP
    // 0x173958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17395c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173960: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173960u;
    SET_GPR_U32(ctx, 31, 0x173968u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173960u, 0x173968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173968u;
label_173968:
    // 0x173968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17396c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17396Cu;
    {
        const bool branch_taken_0x17396c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17396Cu;
        // 0x173970: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17396c) {
            ctx->pc = 0x173980u;
            goto label_173980;
        }
    }
    ctx->pc = 0x173974u;
    // 0x173974: 0xc05b9ac  jal         func_16E6B0
    ctx->pc = 0x173974u;
    SET_GPR_U32(ctx, 31, 0x17397Cu);
    ctx->pc = 0x16E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E6B0u, 0x173974u, 0x17397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17397Cu;
label_17397c:
    // 0x17397c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17397cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173980:
    // 0x173980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173984: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x173984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173988: 0x3e00008  jr          $ra
    ctx->pc = 0x173988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173988u;
        // 0x17398c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173990u;
label_173990:
    // 0x173990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173998: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173998u;
    SET_GPR_U32(ctx, 31, 0x1739A0u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173998u, 0x1739A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739A0u;
label_1739a0:
    // 0x1739a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1739a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1739A4u;
    {
        const bool branch_taken_0x1739a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739A4u;
        // 0x1739a8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1739a4) {
            ctx->pc = 0x1739B8u;
            goto label_1739b8;
        }
    }
    ctx->pc = 0x1739ACu;
    // 0x1739ac: 0xc05b9bc  jal         func_16E6F0
    ctx->pc = 0x1739ACu;
    SET_GPR_U32(ctx, 31, 0x1739B4u);
    ctx->pc = 0x16E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E6F0u, 0x1739ACu, 0x1739B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739B4u;
label_1739b4:
    // 0x1739b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1739b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1739b8:
    // 0x1739b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1739b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1739bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1739bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1739C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1739C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739C0u;
        // 0x1739c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1739C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1739C8u;
label_1739c8:
    // 0x1739c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1739c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1739cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1739ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1739d0: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1739D0u;
    SET_GPR_U32(ctx, 31, 0x1739D8u);
    ctx->pc = 0x1739D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739D0u;
    // 0x1739d4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1739D0u, 0x1739D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739D8u;
label_1739d8:
    // 0x1739d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1739d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1739dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1739E0u;
    {
        const bool branch_taken_0x1739e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1739E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739E0u;
        // 0x1739e4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1739e0) {
            ctx->pc = 0x1739F4u;
            goto label_1739f4;
        }
    }
    ctx->pc = 0x1739E8u;
    // 0x1739e8: 0xc05b9cc  jal         func_16E730
    ctx->pc = 0x1739E8u;
    SET_GPR_U32(ctx, 31, 0x1739F0u);
    ctx->pc = 0x16E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E730u, 0x1739E8u, 0x1739F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739F0u;
label_1739f0:
    // 0x1739f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1739f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1739f4:
    // 0x1739f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1739f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1739f8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1739f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1739FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739FCu;
        // 0x173a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1739FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173A04u;
    // 0x173a04: 0x0  nop
    ctx->pc = 0x173a04u;
    // NOP
    // 0x173a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173a0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173a10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173a14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173a18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x173a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a1c: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173A1Cu;
    SET_GPR_U32(ctx, 31, 0x173A24u);
    ctx->pc = 0x173A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173A1Cu;
    // 0x173a20: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173A1Cu, 0x173A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173A24u;
label_173a24:
    // 0x173a24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x173a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173A2Cu;
    {
        const bool branch_taken_0x173a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A2Cu;
        // 0x173a30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a2c) {
            ctx->pc = 0x173A48u;
            goto label_173a48;
        }
    }
    ctx->pc = 0x173A34u;
    // 0x173a34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173a34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173a38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173a38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173a3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173a40: 0x805b8c6  j           func_16E318
    ctx->pc = 0x173A40u;
    ctx->pc = 0x173A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173A40u;
    // 0x173a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E318u;
    sub_0016E318_0x16e318(rdram, ctx, runtime); return;
    ctx->pc = 0x173A48u;
label_173a48:
    // 0x173a48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173a4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173a4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173a54: 0x3e00008  jr          $ra
    ctx->pc = 0x173A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A54u;
        // 0x173a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173A5Cu;
    // 0x173a5c: 0x0  nop
    ctx->pc = 0x173a5cu;
    // NOP
    // 0x173a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173a68: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173A68u;
    SET_GPR_U32(ctx, 31, 0x173A70u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173A68u, 0x173A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173A70u;
label_173a70:
    // 0x173a70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x173A70u;
    {
        const bool branch_taken_0x173a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A70u;
        // 0x173a74: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a70) {
            ctx->pc = 0x173A7Cu;
            goto label_173a7c;
        }
    }
    ctx->pc = 0x173A78u;
    // 0x173a78: 0xc44000c0  lwc1        $f0, 0xC0($v0)
    ctx->pc = 0x173a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_173a7c:
    // 0x173a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173a80: 0x3e00008  jr          $ra
    ctx->pc = 0x173A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A80u;
        // 0x173a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173A88u;
label_173a88:
    // 0x173a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173a8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173a90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173a98: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x173a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a9c: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173A9Cu;
    SET_GPR_U32(ctx, 31, 0x173AA4u);
    ctx->pc = 0x173AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173A9Cu;
    // 0x173aa0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173A9Cu, 0x173AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173AA4u;
label_173aa4:
    // 0x173aa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173AA4u;
    {
        const bool branch_taken_0x173aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AA4u;
        // 0x173aa8: 0x244f0040  addiu       $t7, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173aa4) {
            ctx->pc = 0x173ABCu;
            goto label_173abc;
        }
    }
    ctx->pc = 0x173AACu;
    // 0x173aac: 0xc5e00010  lwc1        $f0, 0x10($t7)
    ctx->pc = 0x173aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173ab0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x173ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x173ab4: 0xc5e10024  lwc1        $f1, 0x24($t7)
    ctx->pc = 0x173ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173ab8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x173ab8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_173abc:
    // 0x173abc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173abcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173ac0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173ac0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x173AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AC8u;
        // 0x173acc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173AD0u;
label_173ad0:
    // 0x173ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173ad8: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173AD8u;
    SET_GPR_U32(ctx, 31, 0x173AE0u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173AD8u, 0x173AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173AE0u;
label_173ae0:
    // 0x173ae0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x173AE0u;
    {
        const bool branch_taken_0x173ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AE0u;
        // 0x173ae4: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ae0) {
            ctx->pc = 0x173AECu;
            goto label_173aec;
        }
    }
    ctx->pc = 0x173AE8u;
    // 0x173ae8: 0xc44000ac  lwc1        $f0, 0xAC($v0)
    ctx->pc = 0x173ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_173aec:
    // 0x173aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173af0: 0x3e00008  jr          $ra
    ctx->pc = 0x173AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AF0u;
        // 0x173af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173AF8u;
label_173af8:
    // 0x173af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173afc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173b00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173b08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x173b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b0c: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173B0Cu;
    SET_GPR_U32(ctx, 31, 0x173B14u);
    ctx->pc = 0x173B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B0Cu;
    // 0x173b10: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173B0Cu, 0x173B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B14u;
label_173b14:
    // 0x173b14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x173b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173B1Cu;
    {
        const bool branch_taken_0x173b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B1Cu;
        // 0x173b20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b1c) {
            ctx->pc = 0x173B38u;
            goto label_173b38;
        }
    }
    ctx->pc = 0x173B24u;
    // 0x173b24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173b24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173b28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173b30: 0x805b8e0  j           func_16E380
    ctx->pc = 0x173B30u;
    ctx->pc = 0x173B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B30u;
    // 0x173b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E380u;
    sub_0016E380_0x16e380(rdram, ctx, runtime); return;
    ctx->pc = 0x173B38u;
label_173b38:
    // 0x173b38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173b38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173b3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173b40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173b44: 0x3e00008  jr          $ra
    ctx->pc = 0x173B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B44u;
        // 0x173b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173B4Cu;
    // 0x173b4c: 0x0  nop
    ctx->pc = 0x173b4cu;
    // NOP
    // 0x173b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173b58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173b5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173b60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x173b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b64: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173B64u;
    SET_GPR_U32(ctx, 31, 0x173B6Cu);
    ctx->pc = 0x173B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B64u;
    // 0x173b68: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173B64u, 0x173B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B6Cu;
label_173b6c:
    // 0x173b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x173b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173b74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173B74u;
    {
        const bool branch_taken_0x173b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B74u;
        // 0x173b78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b74) {
            ctx->pc = 0x173B90u;
            goto label_173b90;
        }
    }
    ctx->pc = 0x173B7Cu;
    // 0x173b7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173b7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b80: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173b80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173b84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173b88: 0x805b906  j           func_16E418
    ctx->pc = 0x173B88u;
    ctx->pc = 0x173B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B88u;
    // 0x173b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E418u;
    sub_0016E418_0x16e418(rdram, ctx, runtime); return;
    ctx->pc = 0x173B90u;
label_173b90:
    // 0x173b90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173b90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173b94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173b98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x173B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B9Cu;
        // 0x173ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173BA4u;
    // 0x173ba4: 0x0  nop
    ctx->pc = 0x173ba4u;
    // NOP
    // 0x173ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173bac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173bb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173bb4: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173BB4u;
    SET_GPR_U32(ctx, 31, 0x173BBCu);
    ctx->pc = 0x173BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173BB4u;
    // 0x173bb8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173BB4u, 0x173BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173BBCu;
label_173bbc:
    // 0x173bbc: 0x244d0160  addiu       $t5, $v0, 0x160
    ctx->pc = 0x173bbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x173bc0: 0x244e0110  addiu       $t6, $v0, 0x110
    ctx->pc = 0x173bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x173bc4: 0x244f0150  addiu       $t7, $v0, 0x150
    ctx->pc = 0x173bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x173bc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x173BC8u;
    {
        const bool branch_taken_0x173bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BC8u;
        // 0x173bcc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173bc8) {
            ctx->pc = 0x173BF0u;
            goto label_173bf0;
        }
    }
    ctx->pc = 0x173BD0u;
    // 0x173bd0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x173bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x173bd4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x173bd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173bd8: 0xae0d0008  sw          $t5, 0x8($s0)
    ctx->pc = 0x173bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 13));
    // 0x173bdc: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x173bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x173be0: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x173be0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
    // 0x173be4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x173be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x173be8: 0x8dce0064  lw          $t6, 0x64($t6)
    ctx->pc = 0x173be8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
    // 0x173bec: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x173becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_173bf0:
    // 0x173bf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173bf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173bf4: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x173bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173bf8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x173BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BFCu;
        // 0x173c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C04u;
    // 0x173c04: 0x0  nop
    ctx->pc = 0x173c04u;
    // NOP
    ctx->pc = 0x173c08u;
}
